// name: BSTArray_QuickSortByKey16  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// sub_14071a980: quicksort of a BSTArray of 16-byte elements {u32 key, ...} over [lo, hi] (inclusive), ascending by
// key; pivot = element lo.  Recurses on the left part, loops on the right part.  The top level is inlined in
// AIProcess::LoadGame (sub_1406f9370).  cmp is passed through unused.

// Opaque_14071a980_cmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14071a980_cmp;

namespace {
// Struct_14071a980_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071a980_arr {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14071a980_arr) == 0x18, "Struct_14071a980_arr layout");
}

namespace {
// Struct_14071a980_pi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071a980_pi {
    unsigned int sortKey;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_14071a980_pi) == 0x8, "Struct_14071a980_pi layout");
}

extern "C" void MemSwapViaTemp(void* a /* src: GUESS (medium) */, void* b /* src: GUESS (medium) */, void* tmp /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */);  // 140ce0f40

extern "C" void sub_14071a980(Struct_14071a980_arr* arr /* src: GUESS (medium) */, Opaque_14071a980_cmp* cmp /* src: GUESS (medium) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    while (lo < hi) {
        unsigned scanLo = lo;  // src: GUESS (medium)
        unsigned scanHi = hi;  // src: GUESS (medium)
        char* base = (char*)arr->entries;  // src: GUESS (medium)
        unsigned* pivot = (unsigned*)(base + 16ull * lo);  // src: GUESS (medium)
        for (;;) {
            base = (char*)arr->entries;
            unsigned key = *pivot;  // src: GUESS (medium)
            bool swapped = false;  // src: GUESS (medium)
            for (;;) {
                Struct_14071a980_pi* pj = (Struct_14071a980_pi*)(base + 16ull * scanHi);  // src: GUESS (medium)
                if (pj->sortKey <= key) {
                    for (;;) {
                        Struct_14071a980_pi* pi = (Struct_14071a980_pi*)(base + 16ull * scanLo);  // src: GUESS (medium)
                        if (pi->sortKey > key) {
                            unsigned long long swapBuf[2];  // src: GUESS (medium) 16-byte swap temp
                            MemSwapViaTemp(pi, pj, swapBuf, 0x10);
                            swapped = true;
                            break;
                        }
                        if (++scanLo >= scanHi) break;
                    }
                    break;
                }
                if (scanLo >= --scanHi) break;
            }
            if (!swapped) break;
        }
        unsigned long long pivotBuf[2];  // src: GUESS (medium) 16-byte swap temp
        MemSwapViaTemp(base + 16ull * lo, base + 16ull * scanHi, pivotBuf, 0x10);
        if (scanHi) sub_14071a980(arr, cmp, lo, scanHi - 1);
        // array count is stored at +0x10 of the BSTArray header; stop when the right part is the last element
        if (scanHi >= arr->count - 1) return;
        lo = scanHi + 1;
    }
}
