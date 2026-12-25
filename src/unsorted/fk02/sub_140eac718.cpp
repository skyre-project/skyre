// name: accept  // src: EXE (import thunk: jumps to ordinal 1 of WS2_32.dll, accept, through the import table)
// sub_140eac718 — Winsock accept IAT thunk
#include <stdint.h>
#include "skd_ints.h"

// Opaque_140eac718_addr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eac718_addr;

extern "C" __declspec(dllimport) uintptr_t accept(uintptr_t s, void* addr, int* addrlen);

extern "C" uintptr_t sub_140eac718(u64 s, Opaque_140eac718_addr* addr, int* addrlen) {
    return accept(s, addr, addrlen);
}
