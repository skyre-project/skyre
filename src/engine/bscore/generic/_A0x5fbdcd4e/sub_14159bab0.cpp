// name: SafeMemCopy  // src: GUESS (confidence: medium) (bounds-checks count against destination size, copies via sub_14010c240, returns count or 0)
// sub_14159bab0: if (a5 < a3) return 0; else sub_14010c240(a4, a5, a2, a3) and return a3.
#include "types/_A0x5fbdcd4e__Compression.h"
#include <stddef.h>

// Opaque_14159bab0_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159bab0_dst;

// Opaque_14159bab0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159bab0_src;

extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240

extern "C" size_t sub_14159bab0(_A0x5fbdcd4e__Compression* self /* src: GUESS (low) */, const Opaque_14159bab0_src* src /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */, Opaque_14159bab0_dst* dst /* src: GUESS (medium) */, size_t dstSize /* src: GUESS (medium) */) {
    // Refuse the copy when the destination is smaller than the requested count.
    if (dstSize < count)
        return 0;
    crt_memcpy_s_0c240(dst, dstSize, src, count);
    return count;
}
