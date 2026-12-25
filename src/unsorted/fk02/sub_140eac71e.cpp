// name: bind  // src: EXE (import thunk: jumps to ordinal 2 of WS2_32.dll, bind, through the import table)
// sub_140eac71e: IAT thunk for bind
#include <stdint.h>
#include "skd_ints.h"

extern "C" __declspec(dllimport) int bind(uintptr_t s, const void* name, int namelen);

extern "C" int sub_140eac71e(u64 s, const void* name, int namelen) {
    return bind(s, name, namelen);
}
