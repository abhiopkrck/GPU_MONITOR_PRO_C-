#include <iostream>
#include <Windows.h>
#include "nvml.h"
using namespace std;
using InitFn=nvmlReturn_t(*)();
using ShutdownFn=nvmlReturn_t(*)();
using GetcountFn=nvmlReturn_t(*)(unsigned int*);
using GetHandleFn=nvmlReturn_t(*)(unsigned int,nvmlDevice_t*);
using GetNameFn=nvmlReturn_t(*)(nvmlDevice_t,char*,unsigned int);

int main(){
    HMODULE nvml=LoadLibrary("C:\\Windows\\System32\\nvml.dll");
    if (!nvml)
    {
        cout<<"Failed to Load NVML DLL\n";
        return 1;
    }

    auto init=reinterpret_cast<InitFn>(
        GetProcAddress(nvml,"nvmlInit_v2")
    );

    auto shutdown=reinterpret_cast<ShutdownFn>(
        GetProcAddress(nvml,"nvmlShutdown")
    );

    auto getcount=reinterpret_cast<GetcountFn>(
        GetProcAddress(nvml,"nvmlDeviceGetCount_v2")
    );

    auto getHandle=reinterpret_cast<GetHandleFn>(
        GetProcAddress(nvml,"nvmlDeviceGetHandleByIndex_v2")
    );

    auto getname=reinterpret_cast<GetNameFn>(
        GetProcAddress(nvml,"nvmlDeviceGetName")
    );

    if (!init || !shutdown || !getcount ||!getname || !getHandle)
    {
        cout<<"Failed To Load NVML Function\n";
        FreeLibrary(nvml);
        return 1;
    }

    if (init() !=NVML_SUCCESS)
    {
        cout<<"NVML INITIALIZATION FAILED";
        FreeLibrary(nvml);
        return 1;
    }
    
    unsigned int count=0;
    if (getcount(&count)!=NVML_SUCCESS)
    {
        cout<<"Failed To Detect GPU\n";
        shutdown();
        FreeLibrary(nvml);
        return 1;
    }
    
    cout<<"_______GPU MONITOR PRO_______\n";
    cout<<"_____________________________\n";
    cout<<"GPU Detected "<<count<<"\n";
    if (count>0)
    {
        nvmlDevice_t device;
        if (getHandle(0,&device)==NVML_SUCCESS)
        {
            char name[128];
            if (getname(device,name,sizeof(name))==NVML_SUCCESS)
            {
                cout<<"GPU Name:"<<name<<"\n";
            }
            
        }
        
    }
    
    shutdown();
    FreeLibrary(nvml);
    
    return 0;
}