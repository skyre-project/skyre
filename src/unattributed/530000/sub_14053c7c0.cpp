// name: SiftDownHeap  // src: GUESS (confidence: medium) (sift-down loop picks smaller child via comparator, moves hole down, returns array base)
// sub_14053c7c0: heap sift-down of element a2 within a[0..a3) using comparator a4; returns array base.
#include "types/Struct_14053c7c0.h"
#include "skd_ints.h"
extern "C" long long sub_14053c7c0(Struct_14053c7c0* heap /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, int (*cmp)(long long, long long) /* src: GUESS (medium) */) {
    unsigned int hole = start;  // src: GUESS (medium)
    long long value = ((long long*)heap->entries)[start];  // src: GUESS (medium)
    unsigned int child = 2 * hole + 1;  // src: GUESS (medium)
    s64 saved = value;  // src: GUESS (medium)
    if (child < count) {
        do {
            unsigned int sibling = child + 1;  // src: GUESS (medium)
            // pick the smaller of the two children
            if (sibling < count && cmp((long long)heap->entries + 8LL * child, (long long)heap->entries + 8LL * sibling) < 0)
                child = sibling;
            s64 childOff = 8LL * child;  // src: GUESS (medium)
            if (cmp((long long)heap->entries + childOff, (long long)&saved) < 0)
                break;
            unsigned int oldHole = hole;  // src: GUESS (medium)
            hole = child;
            child = 2 * child + 1;
            ((long long*)heap->entries)[oldHole] = *(long long*)((long long)heap->entries + childOff);
        } while (child < count);
        value = saved;
    }
    long long base = (long long)heap->entries;  // src: GUESS (medium)
    ((long long*)heap->entries)[hole] = value;
    return base;  // src: GUESS (low)
}
