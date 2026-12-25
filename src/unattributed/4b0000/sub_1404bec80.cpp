// name: QuickSortUInt16Array  // src: GUESS (confidence: medium) (in-place Hoare-style quicksort over a uint16 array at arr+8, recursing on the left partition; sized )
// sub_1404bec80 -- in-place quicksort of the uint16 array held at arr+8 (size at arr+0x18) between [lo, hi];
// recurses on the left part, loops on the right. a2 is passed through unused.
#include "types/BSGridIdArray.h"

// Opaque_1404bec80_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404bec80_unusedArg;
extern "C" void sub_1404bec80(BSGridIdArray* arr /* src: GUESS (medium) */, Opaque_1404bec80_unusedArg* unusedArg /* src: GUESS (high) */, unsigned first /* src: GUESS (medium) */, unsigned last /* src: GUESS (medium) */) {
    if (!(first < last)) return;
    unsigned pivotIndex = first;  // src: GUESS (medium)
    do {
        unsigned short* values = (unsigned short*)arr->data;  // src: GUESS (medium)
        unsigned left = pivotIndex;  // src: GUESS (medium)
        unsigned right = last;  // src: GUESS (medium)
        if (pivotIndex < last) {
            for (;;) {
                values = (unsigned short*)arr->data;
                unsigned short pivotValue = values[pivotIndex];  // src: GUESS (medium)
                bool stop = false;  // src: GUESS (medium)
                while (values[right] > pivotValue) {
                    --right;
                    if (left >= right) {
                        stop = true;
                        break;
                    }
                }
                if (stop) break;
                unsigned short swapTmp;  // src: GUESS (medium)
                for (;;) {
                    swapTmp = values[left];
                    if (swapTmp > pivotValue) break;
                    ++left;
                    if (left >= right) {
                        stop = true;
                        break;
                    }
                }
                if (stop) break;
                values[left] = values[right];
                values[right] = swapTmp;
            }
        }
        unsigned short pivotSwap = values[pivotIndex];  // src: GUESS (medium)
        values[pivotIndex] = values[right];
        values[right] = pivotSwap;
        if (right) sub_1404bec80(arr, unusedArg, pivotIndex, right - 1);
        if (right >= arr->count - 1) break;
        pivotIndex = right + 1;
    } while (pivotIndex < last);
}
