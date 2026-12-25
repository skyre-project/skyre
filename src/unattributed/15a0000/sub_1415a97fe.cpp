// name: strrchr  // src: EXE (import thunk: jumps to strrchr of VCRUNTIME140.dll through the import table)
// sub_1415a97fe: CRT import thunk, jmp [__imp_strrchr]
#include "types/Struct_1401f2c80.h"
extern "C" __declspec(dllimport) char* strrchr(const char*, int);

extern "C" Struct_1401f2c80* sub_1415a97fe(const char* str /* src: GUESS (high) */, int ch /* src: GUESS (high) */) {
    return (Struct_1401f2c80*)strrchr(str, ch);
}
