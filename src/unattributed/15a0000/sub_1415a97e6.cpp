// name: strstr  // src: EXE (import thunk: jumps to strstr of VCRUNTIME140.dll through the import table)
// sub_1415a97e6: strstr thunk (jmp [IAT 0x1417c8a40])
#include "global_names.h"  // global names
extern "C" char*(__cdecl* DAT_1417c8a40)(const char*, const char*);

extern "C" char* __cdecl sub_1415a97e6(const char* Str, const char* SubStr) {
    return import_strstr(Str, SubStr);
}
