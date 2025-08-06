# Calculating Md5 hash of a file
### What is MD5?
MD5 stands for `Message-Digest Algorithm 5`. It's a cryptographic hash function that takes any input (like a file, string, or password) and produces a fixed 128-bit (16-byte) output usually shown as a 32-character hex string.

### What is MD5 used for?
- File Integrity Check
- Fingerprinting/Uniqueness
- Checksums
- Password Storage (Not recommended anymore)

### How the program works
This program calculates the MD5 hash of a given file using the OpenSSL library in C++. It reads the file in chunks, updates the MD5 state, and finally converts the binary digest into a readable hexadecimal string.
### Input
```
cifar-100-python.tar.gz
```
### Output
```
 eb9058c3a382ffc7106e4002c42a8d85
 ```

 ### How to use the program?
- Open Folder
- Open file (CMakeLists.txt)
Copy this in CMake
```
cmake_minimum_required(VERSION 3.10 FATAL_ERROR)
project (a)
add_executable (a main.cpp)
set_property(TARGET a PROPERTY CXX_STANDARD 17)
```
Open file (main.cpp)
Open Folder (build)

    - New terminal
    - mkdir build
    - cd build
    - cmake ..
    - make
    - ./project name
    - cin

### Enjoy!
