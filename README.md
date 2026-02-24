# Police Officer Details System (PODS) 🚔

A robust, console-based management application built in **C** to handle administrative records for police departments. This system utilizes **binary file handling** to persistently store, retrieve, and manage officer data including IDs, names, post, departments, stations and city.

## 🌟 Key Features
- **Add Officer Details**: Automated unique ID generation for every new entry.
- **Show Records**: Formatted tabular display of all current officers.
- **Modify Data**: Selective modification of specific fields (Name, Post, Dept, etc.) without affecting other data.
- **Delete Records**: Secure removal of officer data with backup capability.
- **Recycle Bin & Recovery**: (Planned) Restore previously deleted officer records.
- **Search Module**: Fast lookup for specific officers by their unique ID.

## 🛠️ Tech Stack
- **Language**: C
- **Storage**: Binary File Handling (`.bin` files)
- **Library**: `stdio.h`, `conio.h`, `string.h`, `stdlib.h`

## 🚀 Getting Started

### Prerequisites
To run this project, you need a C compiler installed on your system:
- [MinGW (GCC)](https://www.mingw-w64.org) for Windows
- [Clang/GCC](https://gcc.gnu.org) for Linux/macOS

### Installation & Run
 **Clone the repository:**
   ```bash
   git clone https://github.com
   cd Police-Information-System
