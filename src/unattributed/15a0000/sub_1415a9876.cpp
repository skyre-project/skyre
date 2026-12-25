// name: _stricmp  // src: EXE (import thunk: jumps to _stricmp of api-ms-win-crt-string-l1-1-0.dll through the import table)
// sub_1415a9876: CRT _stricmp import thunk
#include <string.h>

extern "C" int sub_1415a9876(const char* s1, const char* s2) {
    return _stricmp(s1, s2);
}
