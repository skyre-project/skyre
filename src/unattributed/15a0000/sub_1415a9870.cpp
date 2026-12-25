// name: strcpy_s  // src: EXE (import thunk: jumps to strcpy_s of api-ms-win-crt-string-l1-1-0.dll through the import table)
// sub_1415a9870: CRT IAT thunk for strcpy_s
#include <stddef.h>

extern "C" __declspec(dllimport) int __cdecl strcpy_s(char* dst, size_t sizeInBytes, const char* src);

extern "C" int sub_1415a9870(char* dst, size_t sizeInBytes, const char* src) {
    return strcpy_s(dst, sizeInBytes, src);
}
