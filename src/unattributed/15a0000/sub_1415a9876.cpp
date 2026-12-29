// name: _stricmp  // src: EXE (import thunk: jumps to _stricmp of api-ms-win-crt-string-l1-1-0.dll through the import table)
// sub_1415a9876: CRT _stricmp import thunk
#include <string.h>

extern "C" int sub_1415a9876(const char* leftStr /* src: GUESS (high) */, const char* rightStr /* src: GUESS (high) */) {
    return _stricmp(leftStr, rightStr);
}
