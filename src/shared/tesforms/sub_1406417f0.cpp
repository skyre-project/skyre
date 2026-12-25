// name: BSTArray<EffectItem,BSTArrayHeapAllocator>::SetSize  // src: LE_MAP (?SetSize@?$BSTArray@VEffectItem@@VBSTArrayHeapAllocator@@@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Resize a 0x28-stride element array (data@+0, cap@+8, count@+0x10); returns success flag.
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" void EffectItem_dtor(void* elem);  // 140148380
extern "C" long long BSTArray_EffectItem_BSTArrayHeapAllocator_ConstructDefaultItems(void* arr, unsigned int idx, unsigned int cnt);  // 1406410a0
extern "C" long long sub_1406410e0(void* arr, unsigned int idx, unsigned int cnt);
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_1406417f0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    clib::BSTArray<void>* origArr = arr;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    if (!newCount) {
        void* data = arr->data;  // src: GUESS (medium)
        if (data) {
            unsigned cnt = arr->size;  // src: GUESS (medium)
            if (cnt) {
                u64 k = cnt;  // src: GUESS (low)
                char* elem = (char*)data;  // src: GUESS (low)
                do {
                    EffectItem_dtor(elem);
                    elem += 0x28;
                    --k;
                } while (k);
            }
        }
        goto LABEL_16;
    }
    oldCount = arr->size;
    if (newCount == oldCount) {
        ok = true;
        goto LABEL_16;
    }
    capacity = arr->capacity;
    if (newCount <= capacity) {
        if (newCount < oldCount) {
            sub_1406410e0(arr, newCount, oldCount - newCount);
            goto LABEL_16;
        }
        goto LABEL_15;
    }
    if (capacity)
        ok = BSTArrayHeapAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 0x28);  // src: GUESS (low)
    else
        ok = BSTArrayHeapAllocator_Allocate(arr, newCount, capacity + 0x28);  // src: GUESS (low)
    if (!ok)
        return ok;  // src: GUESS (low)
    oldCount = origArr->size;
    arr = origArr;
LABEL_15:
    BSTArray_EffectItem_BSTArrayHeapAllocator_ConstructDefaultItems(arr, oldCount, newCount - oldCount);
LABEL_16:
    origArr->size = newCount;
    return ok;  // src: GUESS (low)
}
