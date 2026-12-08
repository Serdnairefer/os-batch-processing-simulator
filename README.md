# Operating Systems Batch-Processing Simulator

An interactive desktop simulator built in **C++** and **wxWidgets** that models operating system batch scheduling, real-time process execution, and asynchronous interrupt handling.

## Overview

This application simulates how an operating system manages a queue of batch jobs through distinct execution states (**Pending**, **Running**, **Blocked**, and **Completed**). Users specify the number of processes to generate from an external workload file, observe live per-second execution updates without freezing the graphical interface, trigger runtime interrupts via keyboard shortcuts, and export execution results to a report file.

## Key Features

- **Dynamic Process Generation:** Reads workload entries (student name, mathematical operation, and estimated execution time) from input file based on the user-defined process count.
- **Real-Time State Tracking:** Displays live process transitions across four dedicated `wxTextCtrl` panels:
  - **Pending (New):** Processes queued and awaiting CPU allocation.
  - **Running (Current):** Active process counting down its remaining execution time.
  - **Blocked (Interrupted):** Processes suspended mid-execution and queued for resumption.
  - **Completed:** Finished processes along with their evaluated operation results.
- **Non-Blocking UI Loop:** Uses a 1-second timer loop paired with `wxApp::GetInstance()->Yield()` so the interface remains responsive to user input and redraws smoothly during active simulation ticks.
- **Interactive Keyboard Interrupts:**
  - `I` — **Interrupt:** Moves the currently running process to the _Blocked_ vector (`std::vector`) and advances the next pending job.
  - `E` — **Exterminate (Error Termination):** Aborts the active process immediately due to a simulated runtime error and records its termination status.
  - `P` — **Pause / Resume:** Halts or resumes the real-time execution timer while preserving current queue states.
- **Execution Log Export:** Generates a formatted output text file summarizing all completed and terminated processes at the end of a simulation run.

## Architecture & Data Structures

- **Language & GUI Framework:** C++, wxWidgets (`wxFrame`, `wxTextCtrl`, `wxButton`, `wxDateTime`, keyboard event handlers)
- **Standard Template Library (STL):**
  - `std::queue` — Manages FIFO scheduling for _Pending_ and _Completed_ process queues.
  - `std::vector` — Stores _Blocked_ (interrupted) processes for inspection and re-scheduling.
- **File I/O:** Standard C++ file streams (`std::ifstream` / `std::ofstream`) for randomized workload ingestion and result report generation.

## Screenshots

|              Batch Emulator               |          Results/Statistics          |
| :---------------------------------------: | :----------------------------------: |
| ![Catalog](docs/screenshots/emulator.PNG) | ![Cart](docs/screenshots/output.PNG) |

## Getting Started

### Prerequisites

- A C++17 (or later) compiler (`g++`, `clang++`, or MSVC)
- **wxWidgets** development libraries (v3.0 or v3.2+) installed on your system

### Build & Run (Linux / macOS)

```bash
g++ -std=c++17 testMain.cpp -o batch_simulator `wx-config --cxxflags --libs`
./batch_simulator
```

1. **Clone the repository:**

   ```bash
   git clone [https://github.com/Serdnairefer/os-batch-processing-simulator.git](https://github.com/Serdnairefer/os-batch-processing-simulator.git)
   cd os-batch-processing-simulator

   ```
