// name: strncpy_s  // src: EXE (import thunk: jumps to strncpy_s of api-ms-win-crt-string-l1-1-0.dll through the import table)
// sub_1415a9882: CRT import thunk for strncpy_s
#include <stddef.h>
#include <string.h>

extern "C" int sub_1415a9882(char* Destination, size_t SizeInBytes, const char* Source, size_t MaxCount) {
    return strncpy_s(Destination, SizeInBytes, Source, MaxCount);
}
