// name: BSResource_AtomicSwapSharedBlock  // src: GUESS (confidence: medium) (CAS loop on self+0x18 with *src, add-ref new block, release old, mfence)
// sub_140ec6750 -- atomically replace the shared block pointer at this+0x18 with *src (ref-counted
// swap): CAS until the sampled old value is stable, add-ref the new value, release the old one.
#include "archive_stream_block_ref.h"
#include "skd_ints.h"

namespace {
// Struct_140ec6750_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec6750_self {
    unsigned char _pad_0[0x18];
    void* sampled;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec6750_self) == 0x20, "Struct_140ec6750_self layout");
}

extern "C" void sub_140ec6750(Struct_140ec6750_self* self /* src: GUESS (medium) */, s64* src /* src: GUESS (medium) */) {
    int* accounted = 0;  // src: GUESS (medium) (last CAS result already ref-counted)
    int* sampled;  // src: GUESS (medium) (value at self+0x18 before the CAS)
    do {
        sampled = (int*)self->sampled;
        int* casResult = (int*)_InterlockedCompareExchange64((volatile long long*)&self->sampled, *src, (long long)sampled);  // src: GUESS (medium) (CAS result)
        if (casResult != accounted) {
            int* toRelease = accounted;  // src: GUESS (medium) (previous accounted block)
            AddRef(casResult);
            accounted = casResult;
            ReleaseBlk(toRelease);
        }
    } while (accounted != sampled);
    int* newBlk = (int*)(*src);  // src: GUESS (medium) (new block from *src)
    if (sampled != newBlk) {
        AddRef(newBlk);
        ReleaseBlk(sampled);
    }
    _mm_mfence();
    ReleaseBlk(accounted);
}
