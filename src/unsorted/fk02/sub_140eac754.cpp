// name: recv  // src: EXE (import thunk: jumps to ordinal 16 of WS2_32.dll, recv, through the import table)
// sub_140eac754: IAT thunk for Winsock recv
#include <stdint.h>
#include "skd_ints.h"

extern "C" __declspec(dllimport) int __stdcall recv(uintptr_t s, char* buf, int len, int flags);

extern "C" int __stdcall sub_140eac754(u64 s, char* buf, int len, int flags) {
    return recv(s, buf, len, flags);
}
