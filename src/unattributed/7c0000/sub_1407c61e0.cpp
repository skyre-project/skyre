// name: SiftDownMinHeap  // src: GUESS (confidence: medium) (sift-down over BSTArray-backed heap keyed by float at object+0x44; no class context)
// sub_1407c61e0 - sift-down of a min-heap of object pointers (BSTArray at a1: data +0, size +0x10), ordered by the
// float at object+0x44; starts at index a2 and returns the index the element ends up at. Slot accesses go through
// the checked-iterator pattern (null slot -> errno = EINVAL + invalid-parameter handler).
#include "types/ActorKnowledge.h"
#include "types/PathingRequestHeap.h"
#include "skd_ints.h"

namespace {
// Struct_1407c61e0_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407c61e0_c {
    unsigned char _pad_0[0x44];
    float queuedTime;  // 44  src: GUESS (medium)
};
}

namespace {
// Struct_1407c61e0_c2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407c61e0_c2 {
    unsigned char _pad_0[0x44];
    float queuedTime;  // 44  src: GUESS (medium)
};
}

namespace {
// Struct_1407c61e0_child: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407c61e0_child {
    unsigned char _pad_0[0x44];
    float queuedTime;  // 44  src: GUESS (medium)
};
}

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {
static __forceinline void invalidParam() {
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1407c61e0(PathingRequestHeap* heap /* src: GUESS (high) */, unsigned int startIdx /* src: GUESS (high) */) {
    unsigned int idx = startIdx;  // src: GUESS (medium)
    unsigned int n = heap->count;  // src: GUESS (medium) (BSTArray size)
    // Indices at or past n/2 have no children, so there is nothing to sift.
    if (idx < (n >> 1)) {
        u64* s = (unsigned long long*)(heap->data) + idx;  // src: GUESS (medium)
        unsigned long long v;  // src: GUESS (medium) (element being sifted)
        if (s) {
            v = *s;
        } else {
            v = 0;
            invalidParam();
            n = heap->count;
        }
        unsigned int start = idx;  // src: GUESS (medium)
        if (idx < (n >> 1)) {
            for (;;) {
                unsigned long long* d = (unsigned long long*)heap->data;  // src: GUESS (medium)
                unsigned int c = 2 * idx + 1;  // src: GUESS (high) (left child index)
                if (c < n - 1) {
                    unsigned int rightIndex = c + 1;  // src: GUESS (high) (right child index)
                    if (((Struct_1407c61e0_c*)d[c])->queuedTime > ((Struct_1407c61e0_c2*)d[rightIndex])->queuedTime)
                        c = rightIndex;
                }
                d = (unsigned long long*)heap->data;
                u64* child = d + c;  // src: GUESS (medium)
                if (((Struct_1407c61e0_child*)(*child))->queuedTime > ((ActorKnowledge*)v)->detectionQueuedTimeStamp.timeStamp)
                    break;
                u64* cur = d + idx;  // src: GUESS (medium)
                if (!cur) {
                    invalidParam();
                } else if (!child) {
                    *cur = 0;
                    invalidParam();
                } else {
                    *cur = *child;
                }
                n = heap->count;
                idx = c;
                if (idx >= (n >> 1))
                    break;
            }
            if (idx != start) {
                u64* slot = (unsigned long long*)(heap->data) + idx;  // src: GUESS (medium)
                if (slot)
                    *slot = v;
                else
                    invalidParam();
            }
        }
    }
    return idx;
}
