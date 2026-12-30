// name: QuickSortPointerArray  // src: GUESS (confidence: medium) (recursive quicksort partition over pointer array at a1+8, size at a1+0x18, predicate on element fiel)
#include "skd_ints.h"
// Recursive quicksort-style partition over the pointer array at array+8 (size at array+0x18);
// sub_140341670 (= pointer->field0x20 == 0) is the predicate. ctx is copied to ctxLocal and passed on to the recursive call.

// Opaque_14094c260_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14094c260_ctx;

namespace {
// Struct_14094c260_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14094c260_array {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14094c260_array) == 0x20, "Struct_14094c260_array layout");
}
extern "C" bool TESLoadScreen_IsDefaultLoadScreen(char* a);  // 140341670
extern "C" void sub_14094c260(Struct_14094c260_array* array /* src: GUESS (medium) */, Opaque_14094c260_ctx* ctx /* src: GUESS (low) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */);

extern "C" void sub_14094c260(Struct_14094c260_array* array /* src: GUESS (low) */, Opaque_14094c260_ctx* ctx /* src: GUESS (low) */, unsigned lo /* src: GUESS (low) */, unsigned hi /* src: GUESS (low) */) {
    if (lo < hi) {
        unsigned loSaved = lo;  // src: GUESS (medium) range start kept across recursion
        unsigned hiLocal = hi;  // src: GUESS (medium) working upper bound
        Opaque_14094c260_ctx* ctxLocal = ctx;  // src: GUESS (low) copy of pass-through argument
        do {
            char* ptrs = (char*)array->entries;  // src: GUESS (medium) pointer array base
            unsigned i = lo;  // src: GUESS (medium) left scan index
            unsigned long long iIdx = lo;  // src: GUESS (medium) left scan index, 64-bit copy
            unsigned j = hiLocal;  // src: GUESS (medium) right scan index
            unsigned long long offLo = 8ULL * lo;  // src: GUESS (medium) byte offset of left slot
            unsigned long long offLoSaved = offLo;  // src: GUESS (low) saved left byte offset
            if (lo < hiLocal) {
                do {
                    for (;;) {
                        u64* pivotSlot = &((unsigned long long*)array->entries)[j];  // src: GUESS (medium) right-side element slot
                        if (TESLoadScreen_IsDefaultLoadScreen((char*)(*pivotSlot)) && !TESLoadScreen_IsDefaultLoadScreen(*(char**)(offLo + ptrs)))
                            break;
                        if (!TESLoadScreen_IsDefaultLoadScreen((char*)(*pivotSlot)))
                            TESLoadScreen_IsDefaultLoadScreen(*(char**)(offLo + ptrs));
                        unsigned long long offScan = 8ULL * iIdx;  // src: GUESS (medium) byte offset of scan slot
                        for (;;) {
                            char* scanBase = (char*)array->entries;  // src: GUESS (medium) reloaded array base
                            if (TESLoadScreen_IsDefaultLoadScreen(*(char**)(scanBase + offScan)) && !TESLoadScreen_IsDefaultLoadScreen(*(char**)(offLoSaved + ptrs)))
                                break;
                            bool advanceLeft = TESLoadScreen_IsDefaultLoadScreen(*(char**)(scanBase + offScan));  // src: GUESS (low) predicate result
                            offLo = offLoSaved;
                            if (!advanceLeft)
                                TESLoadScreen_IsDefaultLoadScreen(*(char**)(offLoSaved + ptrs));
                            ++i;
                            offScan += 8;
                            if (i >= j)
                                goto LABEL_7;
                        }
                        unsigned long long arrBase = (unsigned long long)array->entries;  // src: GUESS (medium) array base for swap
                        offLo = offLoSaved;
                        iIdx = i;
                        unsigned long long swapTmp = ((unsigned long long*)arrBase)[i];  // src: GUESS (medium) swap temporary
                        ((unsigned long long*)arrBase)[i] = ((unsigned long long*)arrBase)[j];
                        ((unsigned long long*)arrBase)[j] = swapTmp;
                    }
                    --j;
                } while (i < j);
            LABEL_7:
                ptrs = (char*)array->entries;
                lo = loSaved;
                hiLocal = hi;
                ctxLocal = ctx;
            }
            unsigned long long pivotVal = *(unsigned long long*)(offLo + ptrs);  // src: GUESS (medium) value at left slot
            u64* pivotDst = &((u64*)ptrs)[j];  // src: GUESS (medium) slot at partition index
            *(unsigned long long*)(offLo + ptrs) = *pivotDst;
            *pivotDst = pivotVal;
            if (j)
                sub_14094c260(array, ctxLocal, lo, j - 1);  // src: GUESS (low)
            if (j >= array->count - 1)
                break;
            ctxLocal = ctx;
            lo = j + 1;
            loSaved = lo;
        } while (lo < hiLocal);
    }
}
