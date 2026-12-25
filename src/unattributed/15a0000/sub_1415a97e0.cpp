// name: strchr  // src: EXE (import thunk: jumps to strchr of VCRUNTIME140.dll through the import table)
// sub_1415a97e0: strchr thunk (jmp [IAT 0x1417c8a48])
#include "global_names.h"  // global names
extern "C" char*(__cdecl* DAT_1417c8a48)(const char*, int);

extern "C" char* __cdecl sub_1415a97e0(const char* Str, int Val) {
    return import_strchr(Str, Val);
}
