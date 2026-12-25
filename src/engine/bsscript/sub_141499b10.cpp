// name: CopyQWordElements  // src: GUESS (confidence: low) (copies count 8-byte elements between offset buffers via a memmove-style helper, no owning class visi)
#include "types/Struct_141499b10.h"
#include "skd_ints.h"
#include "types/Struct_141499b90.h"
#include <stddef.h>
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void sub_141499b10(Struct_141499b90* dst /* src: GUESS (medium) */, unsigned int dstIndex /* src: GUESS (low) */, const Struct_141499b10* src /* src: GUESS (medium) */, unsigned int srcIndex /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        u64 srcIdx = srcIndex;  // src: GUESS (medium)
        u64 dstIdx = dstIndex;  // src: GUESS (medium)
        size_t n = (size_t)count << 3;  // src: GUESS (high) byte count, 8 bytes per element
        crt_memcpy_s_0c240(&((unsigned long long*)dst)[dstIdx], n, &((unsigned long long*)src)[srcIdx], n);
        srcIdx += 7;
        dstIdx += 7;
        crt_memcpy_s_0c240(&((unsigned long long*)dst)[dstIdx], n, &((unsigned long long*)src)[srcIdx], n);
    }
}
