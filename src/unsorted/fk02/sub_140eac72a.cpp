// name: connect  // src: EXE (import thunk: jumps to ordinal 4 of WS2_32.dll, connect, through the import table)
// IAT thunk for connect (sub_140eac72a)
#include <stdint.h>
#include "skd_ints.h"

extern "C" __declspec(dllimport) int connect(uintptr_t s, const void* name, int namelen);

extern "C" int sub_140eac72a(u64 s, const void* name, int namelen) {
    return connect(s, name, namelen);
}
