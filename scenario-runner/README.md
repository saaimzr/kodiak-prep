# Scenario Runner

A lightweight C++ simulation and validation project designed to develop
production software engineering skills through incremental implementation,
testing, debugging, and performance optimization.

## Current Functionality

- Basic vehicle distance calculation
- Reusable static vehicle library
- Separate application and test executables
- Automated testing through CTest
- CMake-based builds using Ninja

## Requirements

- C++17-compatible compiler (GCC or Clang)
- CMake 3.16 or newer
- Ninja

## Project Structure

```text
scenario-runner/
├── CMakeLists.txt
├── README.md
├── include/
│   └── vehicle.h
├── src/
│   ├── main.cpp
│   └── vehicle.cpp
├── tests/
│   └── vehicle_test.cpp
└── build/                 # Generated build artifacts
```

## Configure and Build

Run the following commands from the project root.

### Debug

```bash
cmake -S . -B build/debug -G Ninja -DCMAKE_BUILD_TYPE=Debug
cmake --build build/debug
```

### Release

```bash
cmake -S . -B build/release -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build/release
```

## Run

```bash
./build/debug/scenario_runner
```

## Testing

```bash
ctest --test-dir build/debug --output-on-failure
```

The test suite checks vehicle distance calculations across normal,
zero-velocity, zero-duration, and fractional-velocity inputs.

## Development Workflow

After modifying source files, rebuild and run the tests:

```bash
cmake --build build/debug
ctest --test-dir build/debug --output-on-failure
```

Generated build artifacts are excluded from version control.

## Project Status

Under active development. Future functionality will include scenario
configuration, discrete timesteps, deterministic replay, metrics,
parallel execution, and performance profiling.