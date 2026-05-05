# Linux 和 Windows 的 C++ 环境配置总结

## 1. 文档目标

这份文档用于总结：

- Linux 上如何配置 C++ 开发环境
- Windows 上如何配置 C++ 开发环境
- 每个平台需要安装哪些部分
- 最推荐的配置方案是什么
- 如何验证环境是否已经配置成功
- 如何编译运行一个简单的 `.cpp` 测试项目

这份文档默认你只是想：

- 学习 C++
- 编译运行控制台程序
- 跑简单的小项目
- 后续逐步接触 `CMake`

## 2. 不同平台都需要哪些核心部分

无论是 Linux、Windows 还是 macOS，C++ 开发环境本质上都需要这些组件：

1. C++ 编译器
   - 常见是 `g++` 或 `clang++`
   - Windows 下还可能是 `MSVC`
2. C++ 标准库
   - 会跟随编译器工具链一起安装
3. 构建工具
   - 例如 `make`、`ninja`、MSBuild
4. 项目配置工具
   - 推荐 `CMake`
5. 调试工具
   - Linux 常见 `gdb`
   - Windows 常见 Visual Studio 调试器或 `gdb`
6. 编辑器或 IDE
   - VS Code、CLion、Visual Studio 等

## 3. Linux 环境怎么配

## 3.1 Linux 推荐安装哪些部分

Linux 上建议安装：

1. `g++`
2. `make`
3. `gdb`
4. `cmake`
5. `clang`（可选）
6. 一个编辑器，例如 VS Code

如果你只是学习和跑测试项目，`g++ + make + cmake` 就已经够用了。

## 3.2 Linux 最推荐的方案

最通用、最省事的方案是：

1. 使用系统包管理器安装开发工具
2. 编译器优先用 `g++`
3. 小项目使用 `CMake`
4. 编辑器使用 VS Code

这样兼容性最好，也最容易找到教程。

## 3.3 Ubuntu / Debian 配置方法

先更新软件源：

```bash
sudo apt update
```

安装基础开发环境：

```bash
sudo apt install build-essential gdb cmake
```

可选安装 Clang：

```bash
sudo apt install clang
```

这里面主要包括：

- `build-essential`
  - 通常包含 `g++`、`gcc`、`make` 等基础开发工具
- `gdb`
  - 调试器
- `cmake`
  - 项目构建配置工具
- `clang`
  - 可选的另一套编译器

检查：

```bash
g++ --version
make --version
cmake --version
gdb --version
```

## 3.4 Fedora 配置方法

安装开发工具组：

```bash
sudo dnf groupinstall "Development Tools"
```

再安装常用组件：

```bash
sudo dnf install cmake gdb clang
```

检查：

```bash
g++ --version
make --version
cmake --version
gdb --version
```

## 3.5 Arch Linux 配置方法

安装基础开发环境：

```bash
sudo pacman -S base-devel cmake gdb clang
```

检查：

```bash
g++ --version
make --version
cmake --version
gdb --version
```

## 3.6 Linux 上如何编译运行单个 `.cpp`

假设有一个文件 `main.cpp`：

```cpp
#include <iostream>

int main() {
    std::cout << "Hello, Linux C++!" << std::endl;
    return 0;
}
```

编译：

```bash
g++ -std=c++17 main.cpp -o main
```

运行：

```bash
./main
```

如果你想改用 Clang，也可以：

```bash
clang++ -std=c++17 main.cpp -o main
./main
```

## 3.7 Linux 上如何编译运行 CMake 项目

在项目根目录执行：

```bash
cmake -S . -B build
cmake --build build
./build/YourProgram
```

说明：

- 第一句：生成构建文件
- 第二句：编译项目
- 第三句：运行可执行程序

## 3.8 Linux 常见问题

### 问题 1：`g++: command not found`

原因：

- 没安装 `g++`

解决：

Ubuntu / Debian：

```bash
sudo apt install build-essential
```

### 问题 2：`cmake: command not found`

原因：

- 没安装 `cmake`

解决：

```bash
sudo apt install cmake
```

或对应发行版包管理器安装。

### 问题 3：权限不够

表现：

- 运行命令时报权限错误

解决：

- 安装时加 `sudo`
- 运行自己的程序通常不需要 `sudo`

### 问题 4：链接错误

表现：

- 编译能过，但链接时报 `undefined reference`

原因：

- 漏掉了某个 `.cpp` 文件
- `CMakeLists.txt` 没有把所有源文件加进去
- 用到了第三方库但没有正确链接

## 4. Windows 环境怎么配

## 4.1 Windows 推荐安装哪些部分

Windows 上常见有 3 条路线：

1. Visual Studio / MSVC 路线
2. MSYS2 + MinGW-w64 路线
3. WSL 路线

如果你只是想在 Windows 上原生开发 C++，最推荐前两种：

- 初学者、图形化体验优先：Visual Studio
- 更接近 Linux 命令行体验：MSYS2

如果你以后更偏工程化、竞赛、跨平台或后端开发，也可以考虑 WSL。

## 4.2 Windows 最推荐的方案

### 方案 A：Visual Studio Community

适合：

- 初学者
- 想要图形化界面
- 想要调试体验更完整
- 想使用微软官方 C++ 工具链

建议安装内容：

- Visual Studio Community
- 工作负载选择 `Desktop development with C++`

这通常会带上：

- `MSVC` 编译器
- Windows SDK
- CMake 支持
- 调试器
- MSBuild

### 方案 B：MSYS2 + MinGW-w64

适合：

- 喜欢命令行
- 想使用 `g++`
- 想要更接近 Linux 的开发体验
- 想在 VS Code 里配轻量工作流

### 方案 C：WSL

适合：

- 想在 Windows 上获得接近原生 Linux 的开发体验
- 你以后主要看 Linux 教程
- 你希望命令、包管理方式、项目环境都更接近服务器

不过如果你只是入门跑 `.cpp` 小项目，不一定一开始就必须用 WSL。

## 4.3 Windows 方案 A：Visual Studio 配置方法

### 第一步：安装 Visual Studio Community

安装时勾选：

- `Desktop development with C++`

建议同时包含：

- MSVC 编译工具
- Windows SDK
- CMake tools

### 第二步：验证工具

打开：

- Developer Command Prompt for Visual Studio

执行：

```bat
cl
cmake --version
```

如果 `cl` 可以正常输出版本信息，就说明 MSVC 已经就绪。

### 第三步：编译单个 `.cpp`

假设当前目录有 `main.cpp`：

```cpp
#include <iostream>

int main() {
    std::cout << "Hello, Windows MSVC!" << std::endl;
    return 0;
}
```

在 Developer Command Prompt 中执行：

```bat
cl /EHsc main.cpp
main.exe
```

说明：

- `cl`：MSVC 编译器
- `/EHsc`：常见的 C++ 异常处理选项

### 第四步：构建 CMake 项目

```bat
cmake -S . -B build
cmake --build build --config Release
.\build\Release\YourProgram.exe
```

注意：

- 在 Visual Studio / MSVC 环境下，很多时候输出目录会带 `Release` 或 `Debug`
- 所以运行路径通常不是 `build/YourProgram`，而是 `build/Release/YourProgram.exe`

## 4.4 Windows 方案 B：MSYS2 + MinGW-w64 配置方法

### 第一步：安装 MSYS2

安装完成后，使用 `MSYS2 UCRT64` 或 `MSYS2 MINGW64` 终端。

通常更建议优先使用：

- `UCRT64`

### 第二步：更新包管理器和系统包

```bash
pacman -Syu
```

根据提示关闭终端后，再重新打开，然后继续执行一次：

```bash
pacman -Syu
```

### 第三步：安装 C++ 工具链

如果使用 `UCRT64`，安装：

```bash
pacman -S mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-cmake mingw-w64-ucrt-x86_64-ninja mingw-w64-ucrt-x86_64-gdb
```

检查：

```bash
g++ --version
cmake --version
ninja --version
gdb --version
```

### 第四步：编译运行单个 `.cpp`

```bash
g++ -std=c++17 main.cpp -o main.exe
./main.exe
```

### 第五步：构建 CMake 项目

```bash
cmake -S . -B build -G Ninja
cmake --build build
./build/YourProgram.exe
```

## 4.5 Windows 方案 C：WSL 配置方法

WSL 本质上就是在 Windows 里跑一个 Linux 环境。

如果你启用了 WSL，并装的是 Ubuntu，那么配置方式几乎和 Linux 一样：

```bash
sudo apt update
sudo apt install build-essential gdb cmake
```

然后正常使用：

```bash
g++ -std=c++17 main.cpp -o main
./main
```

如果你以后主要开发 Linux 程序、服务器程序、跨平台 C++ 项目，WSL 会很方便。

## 4.6 Windows 常见问题

### 问题 1：`cl` 找不到

原因：

- 没安装 Visual Studio 的 C++ 工作负载
- 或者你不是在 Developer Command Prompt 里执行命令

解决：

- 安装 `Desktop development with C++`
- 用 Developer Command Prompt 打开终端

### 问题 2：`g++` 找不到

原因：

- 没安装 MinGW-w64 工具链
- 或者没有在正确的 MSYS2 终端里运行

解决：

- 确认已经安装对应的 `gcc` 包
- 确认是在 `UCRT64` 或 `MINGW64` 终端中运行

### 问题 3：CMake 生成成功但程序找不到

原因：

- 在 MSVC 环境下，可执行文件经常在 `Debug` 或 `Release` 子目录里

解决：

- 检查 `build/Debug/`
- 检查 `build/Release/`

### 问题 4：工具链混用

这是 Windows 上最常见的坑之一。

例如：

- 用 MSVC 生成工程
- 却想用 MinGW 的 `g++` 来编译
- 或者混用不同终端的 `cmake`

建议：

- 一次只选一套工具链
- Visual Studio 就全程用 MSVC
- MSYS2 就全程用 MinGW-w64
- 不要随便混着用

## 5. 我给你的实际建议

如果以后你要在 Linux 上配环境，我建议：

1. 优先装 `g++`
2. 同时装 `make`、`gdb`、`cmake`
3. 小项目直接用 `g++`
4. 稍微正式一点就用 `CMake`

如果以后你要在 Windows 上配环境，我建议：

1. 初学者优先选 Visual Studio
2. 想走命令行风格就选 MSYS2
3. 不要一开始就混用多套工具链
4. 写小项目时优先学会 `CMake`

## 6. 最简配置结论

### Linux 最简配置

安装：

```bash
sudo apt update
sudo apt install build-essential gdb cmake
```

编译运行：

```bash
g++ -std=c++17 main.cpp -o main
./main
```

### Windows 最简配置

最推荐初学方案：

- 安装 Visual Studio Community
- 勾选 `Desktop development with C++`

编译运行：

```bat
cl /EHsc main.cpp
main.exe
```

### Windows 命令行风格方案

安装：

- MSYS2
- MinGW-w64 GCC
- CMake
- Ninja

编译运行：

```bash
g++ -std=c++17 main.cpp -o main.exe
./main.exe
```

## 7. 一句话总结

如果你只想快速把 C++ 跑起来：

- Linux：装 `build-essential + cmake`
- Windows：装 Visual Studio 的 C++ 工作负载

如果你想要更统一、跨平台的小项目工作流：

- 三个平台都尽量使用 `CMake`
- Linux / macOS 常用 `g++` 或 `clang++`
- Windows 常用 `MSVC` 或 `MinGW-w64`

