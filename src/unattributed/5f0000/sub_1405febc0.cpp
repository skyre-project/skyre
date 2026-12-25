// name: ReadChunkFromTwoBuffers  // src: GUESS (confidence: low) (drains src1 first, spills remainder from src2, decrements both remaining counters, returns satisfied)
#include "skd_ints.h"
// sub_1405febc0: two-source chunked copy (drain src1 into dst, spill remainder from src2); returns whether the request was satisfied.

// Opaque_1405febc0_spill: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405febc0_spill;

extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec

extern "C" bool sub_1405febc0(char* dst /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */, const void** src1 /* src: GUESS (medium) */, u64* src1Remaining /* src: GUESS (medium) */, const void** src2 /* src: GUESS (medium) */, u64* src2Remaining /* src: GUESS (medium) */) {
    size_t avail1 = *src1Remaining;  // src: GUESS (medium)
    bool ok;  // src: GUESS (medium)
    if (avail1) {
        const void* src = *src1;
        if (count > avail1) {
            // src1 is short: drain it, then take the rest from src2.
            Opaque_1405febc0_spill* spill = (Opaque_1405febc0_spill*)(dst + avail1);  // src: GUESS (medium)
            size_t spillLen = count - avail1;  // src: GUESS (medium)
            crt_memcpy(dst, src, avail1);
            *(size_t*)src1Remaining -= avail1;
            *src1 = (const char*)*src1 + avail1;
            ok = (size_t)(*src2Remaining) >= spillLen;
            if (ok) {
                crt_memcpy(spill, *src2, spillLen);
                *(size_t*)src2Remaining -= spillLen;
                *src2 = (const char*)*src2 + spillLen;
            }
            return ok;  // src: GUESS (low)
        }
        ok = count <= avail1;
        crt_memcpy(dst, src, count);
        *(size_t*)src1Remaining -= count;
        *src1 = (const char*)*src1 + count;
        return ok;  // src: GUESS (low)
    }
    // src1 is empty: the whole request must come from src2.
    ok = (size_t)(*src2Remaining) >= count;
    if (ok) {
        crt_memcpy(dst, *src2, count);
        *(size_t*)src2Remaining -= count;
        *src2 = (const char*)*src2 + count;
    }
    return ok;  // src: GUESS (low)
}
