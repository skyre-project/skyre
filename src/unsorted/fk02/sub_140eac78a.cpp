// name: #101  // src: EXE (import thunk: jumps to #101 of WS2_32.dll through the import table)
// sub_140eac78a: import thunk for WSAAsyncSelect
#include <stdint.h>
#include "skd_ints.h"

// Opaque_140eac78a_hWnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eac78a_hWnd;

extern "C" __declspec(dllimport) int WSAAsyncSelect(uintptr_t s, void* hWnd, unsigned int wMsg, int lEvent);

extern "C" int sub_140eac78a(u64 s, Opaque_140eac78a_hWnd* hWnd, unsigned int wMsg, int lEvent) {
    return WSAAsyncSelect(s, hWnd, wMsg, lEvent);
}
