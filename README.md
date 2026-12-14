# GPU Monitor Pro

A C++-based GPU monitoring project using NVIDIA Management Library (NVML).

GPU Monitor Pro is a learning-focused project designed to retrieve NVIDIA GPU information directly through the NVML API. The current version dynamically loads the NVIDIA Management Library and detects the installed GPU.

## 🚀 Current Features

- Detects NVIDIA GPUs.
- Retrieves the number of available GPUs.
- Retrieves the GPU device handle.
- Displays the GPU name.
- Dynamically loads the NVIDIA NVML DLL.
- Handles DLL loading and NVML initialization errors.
- Releases resources after execution.

## 🛠️ Technologies Used

- **Language:** C++
- **GPU API:** NVIDIA Management Library (NVML)
- **Compiler:** GCC / MinGW-w64
- **Platform:** Windows
- **Development Environment:** MSYS2 UCRT64 and Visual Studio Code

## 💻 Hardware

Developed and tested on:

- **GPU:** NVIDIA GeForce RTX 3050 Laptop GPU
- **Operating System:** Windows 11

## 📁 Project Structure

```text
GPU-Monitor-Pro/
│
├── include/
│   └── nvml.h
│
├── src/
│   └── main.cpp
│
├── gpu_monitor.exe
│
└── README.md
```

## ⚙️ Requirements

Before building the project, make sure you have:

1. Windows operating system.
2. NVIDIA GPU and compatible NVIDIA drivers.
3. NVIDIA NVML DLL (`nvml.dll`).
4. NVIDIA NVML header (`nvml.h`).
5. C++ compiler such as GCC.

## 🔧 Build Instructions

Open your terminal inside the project directory.

### 1. Compile

```bash
g++ -std=c++17 -Iinclude src/main.cpp -o gpu_monitor.exe
```

### 2. Run

```bash
./gpu_monitor.exe
```

## 📸 Current Output

Example output from the development machine:

```text
_______GPU MONITOR PRO_______
_____________________________
GPU Detected 1
GPU Name:NVIDIA GeForce RTX 3050 Laptop GPU
```

## 🧠 What I Learned

During the first development stage, I explored:

- C++ function pointers.
- Dynamic DLL loading using `LoadLibraryA()`.
- Function retrieval using `GetProcAddress()`.
- Windows API basics.
- NVML initialization and shutdown.
- Pointers and memory addresses.
- GPU device handles.
- Character arrays and buffers.
- Error handling and resource management.

## 🗺️ Development Roadmap

- [x] Load NVIDIA NVML DLL.
- [x] Initialize NVML.
- [x] Detect NVIDIA GPU.
- [x] Retrieve GPU device handle.
- [x] Display GPU name.
- [ ] Monitor GPU temperature.
- [ ] Monitor GPU utilization.
- [ ] Monitor VRAM usage.
- [ ] Monitor GPU power consumption.
- [ ] Add live terminal monitoring.
- [ ] Add real-time graphs.
- [ ] Develop a graphical user interface.

## 🎯 Project Goal

The goal is to develop a real-time GPU monitoring application in C++ that provides useful GPU performance information through NVIDIA NVML.

This project is being developed step by step to strengthen my understanding of C++, system programming, Windows APIs, and GPU monitoring.

## 👨‍💻 Author

Developed as a personal C++ learning and engineering project.

**Project:** GPU Monitor Pro

**Status:** Early Development — Day 1 Completed# GPU_MONITOR_PRO_C-
