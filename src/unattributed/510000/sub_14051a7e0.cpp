// name: unattributed::ReleaseRef  // src: GUESS (confidence: low) (refcount-style CAS decrement at +0xC, then queued call)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14051a7e0_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051a7e0_g {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14051a7e0_g) == 0x200, "Struct_14051a7e0_g layout");
}

namespace {
// Struct_14051a7e0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051a7e0_b {
    unsigned char _pad_0[0x30];
    unsigned int queueIndex;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_14051a7e0_b) == 0x34, "Struct_14051a7e0_b layout");
}
extern "C" char DAT_1431f4e38[];
extern "C" void BSResource_PushDeferredRelease(void* base /* src: GUESS (low) */, void* node /* src: GUESS (low) */, unsigned int idx /* src: GUESS (low) */);  // 14050f110

extern "C" void sub_14051a7e0(char* self /* src: GUESS (medium) */) {
    if (!self) return;
    Struct_14051a7e0_g* g = (Struct_14051a7e0_g*)*(char**)BSResource_EntryDB_BGSBttDB_DB_pInstance;  // src: GUESS (low)
    volatile long* refState = (volatile long*)(self + 0xc);  // src: GUESS (medium)
    long cur = *refState;  // src: GUESS (medium)
    for (;;) {
        if (cur == 0x30000001) {
            // Sentinel state: try to take the lock bit before proceeding.
            long old = _InterlockedCompareExchange(refState, 0x40000000, 0x30000001);  // src: GUESS (medium)
            if (old == 0x30000001) break;
            cur = old;
        } else {
            // Otherwise decrement the count; retry if another thread raced us.
            long old = _InterlockedCompareExchange(refState, cur - 1, cur);  // src: GUESS (medium)
            if (old == cur) return;
            cur = old;
        }
    }
    Struct_14051a7e0_b* b = (Struct_14051a7e0_b*)&g->releaseQueue;  // src: GUESS (low)
    // Queue the deferred release (BSResource::PushDeferredRelease).
    BSResource_PushDeferredRelease(b, self, b->queueIndex + 1);
}
