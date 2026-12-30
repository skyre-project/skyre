// name: QuickSortPointerArray  // src: GUESS (confidence: medium) (Recursive Hoare-style partition on a pointer array with a comparator callback; the array size is rea)
// sub_14082a320 -- quicksort of the pointer array a1 (data +0, size +0x10) over [lo, hi] with the comparator *cmp
// (int (*)(T** a, T** pivot)); pivot = the first slot; the left part recurses, the right part loops. An unwritten trap
// stub until 2026-11-12 (melee fight, attacknpc.txt).

namespace {
// Struct_14082a320_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082a320_arr {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082a320_arr) == 0x14, "Struct_14082a320_arr layout");
}

// Opaque_14082a320_pivot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14082a320_pivot;

// Opaque_14082a320_pivotVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14082a320_pivotVal;

// Opaque_14082a320_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14082a320_tmp;
typedef int (*Cmp)(void** a, void** b);

extern "C" void sub_14082a320(void*** arr /* src: GUESS (medium) */, Cmp* cmp /* src: GUESS (medium) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    if (lo >= hi)
        return;
    do {
        unsigned scanL = lo;  // src: GUESS (medium) left scan index
        unsigned scanR = hi;  // src: GUESS (medium) right scan index
        Opaque_14082a320_pivot* pivot = (Opaque_14082a320_pivot*)(*arr + lo);  // src: GUESS (medium) pivot slot address
        if (lo < hi) {
            for (;;) {
                if ((*cmp)(*arr + scanR, (void**)pivot) > 0) {
                    --scanR;
                    if (scanL < scanR)
                        continue;
                    break;
                }
                bool swapped = false;  // src: GUESS (medium) set when a swap happened
                for (;;) {
                    if ((*cmp)(*arr + scanL, (void**)pivot) > 0) {
                        Opaque_14082a320_tmp* tmp = (Opaque_14082a320_tmp*)(*arr)[scanL];  // src: GUESS (medium) swap temp
                        (*arr)[scanL] = (*arr)[scanR];
                        (*arr)[scanR] = tmp;
                        swapped = true;
                        break;
                    }
                    if (++scanL >= scanR)
                        break;
                }
                if (!swapped)
                    break;
            }
        }
        void** data = *arr;  // src: GUESS (high) array base
        Opaque_14082a320_pivotVal* pivotVal = (Opaque_14082a320_pivotVal*)data[lo];  // src: GUESS (medium) pivot value
        data[lo] = data[scanR];
        data[scanR] = pivotVal;
        if (scanR)
            sub_14082a320(arr, cmp, lo, scanR - 1);
        if (scanR >= ((Struct_14082a320_arr*)arr)->count - 1)
            return;
        lo = scanR + 1;
    } while (lo < hi);
}
