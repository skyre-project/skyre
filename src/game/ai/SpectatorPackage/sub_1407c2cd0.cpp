// name: BSTArray<SpectatorThreatInfo,BSTArrayHeapAllocator>::SetSize  // src: LE_MAP (?SetSize@?$BSTArray@VSpectatorThreatInfo@@VBSTArrayHeapAllocator@@@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407c2cd0 -- resize a growable array to n elements (grow via sub_140ce0cd0 / sub_140ce0d50, shrink/extend helpers).
#include "types/_nested.h"
extern "C" void BSTArray_SpectatorThreatInfo_BSTArrayHeapAllocator_Clear(void*, unsigned, unsigned);  // 1407c2c20
extern "C" void BSTArray_ConstructDefaultItems_c2b70(void*, unsigned, unsigned);  // 1407c2b70
extern "C" char BSTArrayHeapAllocator_Allocate(void*, unsigned, int);  // 140ce0cd0
extern "C" char BSTArrayHeapAllocator_Reallocate(void*, unsigned, unsigned, int, int, int);  // 140ce0d50
extern "C" char sub_1407c2cd0(clib::BSTArray<void>* arr /* src: GUESS (low) */, unsigned newCount /* src: GUESS (medium) */) {
    char grown = 1;  // src: GUESS (medium) -- helper success flag, 1 = ok
    if (newCount == 0) {
        if ((long long)arr->data != 0) BSTArray_SpectatorThreatInfo_BSTArrayHeapAllocator_Clear(arr, newCount, arr->size);
    } else {
        unsigned curCount = arr->size;  // src: GUESS (medium)
        if (newCount == curCount) {
            grown = 1;
        } else {
            if (arr->capacity < newCount) {
                if (arr->capacity == 0)
                    grown = BSTArrayHeapAllocator_Allocate(arr, newCount, 0x40);  // src: GUESS (low)
                else
                    grown = BSTArrayHeapAllocator_Reallocate(arr, newCount, curCount, 0, 0, 0x40);  // src: GUESS (low)
                if (grown == 0) return 0;
                curCount = arr->size;
            } else if (newCount < curCount) {
                BSTArray_SpectatorThreatInfo_BSTArrayHeapAllocator_Clear(arr, newCount, curCount - newCount);
                goto store;
            }
            BSTArray_ConstructDefaultItems_c2b70(arr, curCount, newCount - curCount);
        }
    }
store:
    arr->size = newCount;
    return grown;  // src: GUESS (low)
}
