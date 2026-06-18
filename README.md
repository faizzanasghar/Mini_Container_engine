# MiniEngine OS Dashboard: Senior Capstone Project

## 👥 Project Members
- **24F-0052** Muhammad Faizan Asghar.
- **24F-0027** Abu Bakar.
- **24F-0023** Ahmad Hassan.


---

## 🚀 Project Overview
**MiniEngine** is a high-fidelity Operating System simulation platform designed to visualize and interact with core kernel concepts. It features a unique dual-architecture:
1.  **Console Version**: A professional ANSI-colored terminal engine built in C.
2.  **Web Version (Aura Dashboard)**: A premium "Mission Control" center built with Next.js, featuring 3D transitions and real-time dynamic simulation.

This project "cooks" the standard OS curriculum by bridging low-level C logic with high-end modern web aesthetics.

---

## 💎 Key Features & OS Concepts

### 1. Process Matrix (Process Management)
*   **Console**: Interactive process spawning and lifecycle management.
*   **Web**: A modular "Bento" UI for spawning, killing, and **pausing** virtual containers with live PID tracking.

### 2. CPU Cluster (Scheduling)
*   **Algorithms**: Supports **Round Robin (RR)** and **First-Come First-Serve (FCFS)**.
*   **Web Visuals**: Live-animated Gantt Charts that synchronize with the Process Matrix in real-time.

### 3. Concurrency Lab (Synchronization)
*   **Logic**: Visualizes **Mutex Locks** and **Critical Sections**.
*   **Web Visuals**: Animated thread queues showing how processes compete for shared system resources without race conditions.

### 4. IPC Bridge (Inter-Process Communication)
*   **Logic**: Simulates **POSIX Pipes** for data exchange.
*   **Web**: A **Dynamic Multi-User Chat** where User 1 and User 2 can exchange messages across isolated memory segments.

### 5. Safety Controller (Deadlock)
*   **Logic**: Implements **Dijkstra's Banker's Algorithm**.
*   **Web**: A safety-check interface that determines if a resource request leads to a "Safe State" or a "Deadlock Risk."

### 6. Memory Map (Management)
*   **Logic**: Implements **Demand Paging** with **LRU/FIFO** replacement policies.
*   **Web**: A visual RAM heatmap tracking "Page Hits" and "Page Faults" with neon glowing indicators.

### 7. Sandbox Explorer (Isolation)
*   **Logic**: Demonstrates **Filesystem Scoping** (chroot/namespaces).
*   **Web**: A professional file explorer that restricts each container to its own isolated workspace.

---

## 🛠️ Technology Stack
*   **Core Engine**: C (POSIX APIs, Pthreads, Pipes)
*   **Web Dashboard**: Next.js 16, TypeScript, Tailwind CSS, Framer Motion (3D Transitions)
*   **Design**: Aura Farming aesthetics (Glassmorphism, Bento-grid, Neon glows)

---

## 📦 Installation & Setup

### Prerequisites
*   Windows (WSL installed) or Linux environment.
*   Node.js & npm (for the Web version).
*   GCC & Make (for the Console version).

### Running the Console Version
1.  Navigate to the `Console_Version/` directory:
    ```bash
    cd Console_Version
    ```
2.  Compile and run:
    ```bash
    make run
    ```

### Running the Web Version
1.  Navigate to the `Web_Version/` directory:
    ```bash
    cd Web_Version
    ```
2.  Start the development server:
    ```bash
    npm.cmd run dev
    ```
3.  Open **[http://localhost:3000](http://localhost:3000)** in your browser.

---

## 📂 Project Structure
```text
.
├── Console_Version/       # C Source code, Headers, and Makefile
├── Web_Version/           # Next.js Dashboard and React Components
├── Documentation/         # Full Project Reports (PDF/HTML/MD)
└── README.md              # Project Introduction
```

---

## 📜 Conclusion
The **MiniEngine OS Dashboard** represents a culmination of complex systems theory and modern software engineering. It provides an intuitive, high-impact tool for anyone to understand the inner workings of an operating system.
