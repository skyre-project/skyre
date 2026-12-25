// name: BSTArray<NiPointer<BSLight>,BSTArrayHeapAllocator>::RemoveAt  // src: FO4_PDB (order: between 141511980 and 141514840; same size, bytes alike, no other candidate close; FO4 size 107, here 107)
// sub_141514630: index = (*a3 - *a1) >> 3; sub_141514530(a1, index, 1); *a2 = (a1->+0x10) ? a1->data + index : 0; return a2
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" void BSTArray_RemoveRange_14530(void* arr, unsigned int idx, unsigned int count);  // 141514530

extern "C" long long* sub_141514630(clib::BSTArray<void>* vec /* src: GUESS (medium) */, s64* outPtr /* src: GUESS (medium) */, s64* endPtr /* src: GUESS (medium) */) {
    s64 index = (*endPtr - (long long)vec->data) >> 3;  // src: GUESS (high) [retyped index -> s64: GUESS (confidence: low), read off the code]
    // grow by one slot before computing the element pointer
    BSTArray_RemoveRange_14530(vec, index, 1);
    if (vec->size) {
        *outPtr = (long long)vec->data + 8 * (unsigned)index;
    } else {
        *outPtr = 0;
    }
    return outPtr;  // src: GUESS (low)
}
