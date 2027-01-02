// name: QuickSortFloatArray  // src: GUESS (confidence: medium) (recursive in-place quicksort over a float BSTArray data @+0, size @+0x10; generic helper, name is a )
// sub_140326aa0: recursive in-place quicksort of a BSTArray<float> {data @+0, size @+0x10} over [lo, hi];
// a2 is carried through the recursion unused.
#include "types/_nested.h"

// Opaque_140326aa0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140326aa0_ctx;

extern "C" void sub_140326aa0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, Opaque_140326aa0_ctx* ctx /* src: GUESS (low) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    if (lo >= hi)
        return;
    do {
        unsigned left = lo;  // src: GUESS (medium)
        unsigned right = hi;  // src: GUESS (medium)
        float* data = (float*)arr->data;  // src: GUESS (medium)
        if (left < right) {
            for (;;) {
                data = (float*)arr->data;
                float pivot = data[lo];  // src: GUESS (medium)
                if (!(pivot >= data[right])) {
                    --right;
                    if (left < right)
                        continue;
                    break;
                }
                bool again = false;  // src: GUESS (medium)
                for (;;) {
                    if (!(pivot >= data[left])) {
                        float tmp = data[left];  // src: GUESS (medium)
                        data[left] = data[right];
                        data[right] = tmp;
                        --right;
                        again = left < right;
                        break;
                    }
                    ++left;
                    if (!(left < right))
                        break;
                }
                if (!again)
                    break;
            }
        }
        float swap = data[lo];  // src: GUESS (medium)
        data[lo] = data[right];
        data[right] = swap;
        if (right)
            sub_140326aa0(arr, ctx, lo, right - 1);
        if (right >= arr->size - 1)
            break;
        lo = right + 1;
    } while (lo < hi);
}
