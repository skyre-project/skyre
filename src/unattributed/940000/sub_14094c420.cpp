// name: QuickSortRange_HeapArray  // src: GUESS (confidence: medium) (recursive quicksort partition with pivot swaps over pointer array; size read from arr+0x10)
#include "skd_ints.h"
// Same partition as sub_14094c260 for a heap-array layout (data at arr+0, size at arr+0x10).

// Opaque_14094c420_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14094c420_ctx;

namespace {
// Struct_14094c420_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14094c420_arr {
    void* dataI;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14094c420_arr) == 0x18, "Struct_14094c420_arr layout");
}
extern "C" bool TESLoadScreen_IsDefaultLoadScreen(char* a);  // 140341670
extern "C" void sub_14094c420(Struct_14094c420_arr* arr, Opaque_14094c420_ctx* a2, unsigned lo, unsigned hi);

extern "C" void sub_14094c420(Struct_14094c420_arr* arr /* src: GUESS (medium) */, Opaque_14094c420_ctx* ctx /* src: GUESS (low) */,
                              unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    if (lo < hi) {
        unsigned hiBound = hi;  // src: GUESS (medium)
        unsigned first = lo;  // src: GUESS (medium)
        Opaque_14094c420_ctx* ctxCur = ctx;  // src: GUESS (low)
        do {
            char* data = (char*)arr->dataI;  // src: GUESS (medium)
            unsigned i = first;  // src: GUESS (medium)
            unsigned long long pivotPos = first;  // src: GUESS (medium)
            unsigned j = hiBound;  // src: GUESS (medium)
            unsigned long long pivotOff = 8ULL * first;  // src: GUESS (medium)
            unsigned long long pivotByteOff = pivotOff;  // src: GUESS (medium)
            if (first < hiBound) {
                do {
                    for (;;) {
                        u64* pj = &((unsigned long long*)arr->dataI)[j];  // src: GUESS (medium)
                        if (TESLoadScreen_IsDefaultLoadScreen((char*)(*pj)) && !TESLoadScreen_IsDefaultLoadScreen(*(char**)(pivotByteOff + data)))
                            break;
                        if (!TESLoadScreen_IsDefaultLoadScreen((char*)(*pj)))
                            TESLoadScreen_IsDefaultLoadScreen(*(char**)(pivotByteOff + data));
                        unsigned long long offI = 8ULL * pivotPos;  // src: GUESS (medium)
                        for (;;) {
                            char* dataI = (char*)arr->dataI;  // src: GUESS (medium)
                            if (TESLoadScreen_IsDefaultLoadScreen(*(char**)(dataI + offI)) && !TESLoadScreen_IsDefaultLoadScreen(*(char**)(pivotByteOff + data)))
                                break;
                            if (!TESLoadScreen_IsDefaultLoadScreen(*(char**)(dataI + offI)))
                                TESLoadScreen_IsDefaultLoadScreen(*(char**)(pivotByteOff + data));
                            ++i;
                            offI += 8;
                            if (i >= j)
                                goto LABEL_7;
                        }
                        pivotPos = i;
                        unsigned long long tmp = ((unsigned long long*)arr->dataI)[i];  // src: GUESS (medium)
                        u64* pjSlot = &((unsigned long long*)arr->dataI)[j];  // src: GUESS (medium)
                        ((unsigned long long*)arr->dataI)[i] = *pjSlot;
                        *pjSlot = tmp;
                    }
                    --j;
                } while (i < j);
            LABEL_7:
                data = (char*)arr->dataI;
                hiBound = hi;
                pivotOff = 8ULL * first;
                ctxCur = ctx;
            }
            unsigned long long tmp2 = *(unsigned long long*)(pivotOff + data);  // src: GUESS (medium)
            u64* slot = (u64*)(data + 8ULL * j);  // src: GUESS (medium)
            *(unsigned long long*)(pivotOff + data) = *slot;
            *slot = tmp2;
            if (j)
                sub_14094c420(arr, ctxCur, first, j - 1);
            if (j >= arr->count - 1)
                break;
            ctxCur = ctx;
            first = j + 1;
        } while (first < hiBound);
    }
}
