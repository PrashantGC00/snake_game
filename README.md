# Classic Snake (SDL3)

A simple Snake game written in C using SDL3.

## Requirements

- GCC (MinGW-w64 recommended)
- GNU Make
- SDL3 Development Libraries

## Project Structure

```
.
├── includes/
├── src/
├── Makefile
├── README.md
└── game.exe (generated)
```

## Building

Run:

```sh
make
```

This generates:

```
game.exe
```

## Running

Run the executable:

```sh
game.exe
```

## SDL3 DLL

The executable requires `SDL3.dll` at runtime.

If you see an error such as:

```
The code execution cannot proceed because SDL3.dll was not found.
```

copy `SDL3.dll` from your SDL3 installation into the same directory as `game.exe`.

Example:

```
project/
├── game.exe
├── SDL3.dll
├── src/
├── includes/
└── Makefile
```

Alternatively, add the directory containing `SDL3.dll` to your system `PATH`.

## Controls

- ↑ Move Up
- ↓ Move Down
- ← Move Left
- → Move Right

## Cleaning

Remove the generated executable:

```sh
make clean
```
