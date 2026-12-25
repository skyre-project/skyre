// name: memset  // src: EXE (import thunk: jumps to memset of VCRUNTIME140.dll through the import table)
// sub_1415a97f8: CRT memset import thunk
#include <stddef.h>
#include "global_names.h"  // global names
struct Opaque_1415a97f8_dest;

extern "C" void* (*DAT_1417c8a28)(void*, int, size_t);

// Forwards to the CRT memset through the import pointer.
extern "C" void* sub_1415a97f8(Opaque_1415a97f8_dest* dest /* src: GUESS (high) */, int Val, size_t Size) {
    return import_memset(dest, Val, Size);
}
