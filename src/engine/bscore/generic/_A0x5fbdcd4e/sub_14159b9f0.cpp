// name: SafeMemCopy  // src: GUESS (confidence: medium) (bounds-checks dstSize against count, delegates copy to sub_14010c240, returns count or 0)
// sub_14159b9f0: bounded copy helper; returns a3 after calling sub_14010c240 when a5 >= a3, else 0.
#include "types/_A0x5fbdcd4e__Compression.h"

// Opaque_14159b9f0_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159b9f0_dst;

// Opaque_14159b9f0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159b9f0_src;
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240

extern "C" size_t sub_14159b9f0(_A0x5fbdcd4e__Compression* self /* src: GUESS (low) */, const Opaque_14159b9f0_src* src /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */, Opaque_14159b9f0_dst* dst /* src: GUESS (medium) */, size_t dstSize /* src: GUESS (medium) */) {
    if (dstSize < count)
        return 0;
    crt_memcpy_s_0c240(dst, dstSize, src, count);
    return count;
}
