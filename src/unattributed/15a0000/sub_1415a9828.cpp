// name: memchr  // src: EXE (import thunk: jumps to memchr of VCRUNTIME140.dll through the import table)
// sub_1415a9828: memchr IAT thunk
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_1415a9828_Buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9828_Buf;

extern "C" void* (*DAT_1417c89e8)(const void*, int, size_t);

extern "C" void* sub_1415a9828(const Opaque_1415a9828_Buf* Buf /* src: GUESS (high) */, int Val /* src: GUESS (high) */, size_t MaxCount /* src: GUESS (high) */) {
    return import_memchr(Buf, Val, MaxCount);
}
