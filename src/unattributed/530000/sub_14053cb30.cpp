// name: HeapSort  // src: GUESS (confidence: medium) (builds heap via sift-down from n/2-1, then repeatedly swaps root with last and sifts down)
#include "types/Struct_14053c7c0.h"
#include "skd_ints.h"

// Opaque_14053cb30_cmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053cb30_cmp;

// Opaque_14053cb30_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053cb30_tmp;
extern "C" void SiftDownHeap(Struct_14053c7c0* self /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, void* cmp /* src: GUESS (medium) */);

// heap sort driver over {void** data @0; unsigned count @0x10}, sift-down via sub_14053c7c0
extern "C" void sub_14053cb30(Struct_14053c7c0* heap /* src: GUESS (high) */, Opaque_14053cb30_cmp* cmp /* src: GUESS (medium) */) {
    unsigned n = heap->count;  // src: GUESS (high)
    if (n > 1) {
        int i = (int)(n >> 1) - 1;  // src: GUESS (high) (index of last parent node)
        if (i >= 0) {
            do {
                SiftDownHeap(heap, i, heap->count, cmp);
            } while (--i >= 0);
        }
        int last = (int)heap->count - 1;  // src: GUESS (high) (last valid index)
        if (last > 0) {
            s64 swapIdx = last;  // src: GUESS (medium) (tracks last, used as swap index)
            do {
                void** data = (void**)heap->entries;  // src: GUESS (high)
                Opaque_14053cb30_tmp* tmp = (Opaque_14053cb30_tmp*)data[0];  // src: GUESS (high)
                data[0] = data[swapIdx];
                data[swapIdx] = tmp;
                SiftDownHeap(heap, 0, last--, cmp);
                --swapIdx;
            } while (last > 0);
        }
    }
}
