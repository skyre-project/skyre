// name: strncmp  // src: EXE (import thunk: jumps to strncmp of api-ms-win-crt-string-l1-1-0.dll through the import table)
#include <string.h>
// sub_1415a98e2: IAT thunk for strncmp
#include <stddef.h>

extern "C" __declspec(dllimport) int strncmp(const char* Str1, const char* Str2, size_t MaxCount);

extern "C" int sub_1415a98e2(const char* Str1, const char* Str2, size_t MaxCount) {
    return strncmp(Str1, Str2, MaxCount);
}
