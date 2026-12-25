// name: memcpy  // src: EXE (import thunk: jumps to memcpy of VCRUNTIME140.dll through the import table)
// sub_1415a97ec: CRT memcpy import thunk
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_1417c8a38)(void*, const void*, size_t);

extern "C" void* sub_1415a97ec(void* dst, const void* src, size_t size) {
    return import_memcpy(dst, src, size);
}
