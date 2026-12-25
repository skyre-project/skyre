// name: BSTArray_EraseIterator  // src: GUESS (confidence: medium) (computes element index from iterator, releases refptr with interlocked decrement, memmove-shifts tai)
// sub_140203d70 -- BSTArray<refptr>::erase(iterator): release element, shift, return next iterator in *out
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* sz, void* data, int idx, int next, int cnt, int elem);  // 140ce0980
extern "C" long long* sub_140203d70(clib::BSTArray<void>* arr /* src: GUESS (medium) */, s64* out /* src: GUESS (medium) */, s64* it /* src: GUESS (medium) */) {
    unsigned long long idx = (unsigned long long)(*it - (long long)arr->data) >> 3;  // src: GUESS (medium) element index from iterator
    unsigned moveFlag = (int)((long long*)arr)[2] - (int)idx != 1;  // src: GUESS (medium) 0 only when erasing the last element
    long long byteOffset = (idx & 0xffffffffULL) * 8;  // src: GUESS (high) byte offset of element
    long long* element = *(long long**)(byteOffset + (long long)arr->data);  // src: GUESS (medium) element refptr target
    if (element != 0) {
        // drop one reference; release the object when it reaches zero
        if (_InterlockedExchangeAdd((volatile long*)(element + 1), -1) == 1) ((void (*)(void*))(*(const NiRefObject_vtbl**)element)->DeleteThis)(element);
    }
    BSTArrayBase_MoveItems(&arr->size, arr->data, idx, (int)((long long*)arr)[2] - moveFlag, moveFlag, 8);
    int* sz = (int*)&arr->size;  // src: GUESS (medium) pointer to the count field [retyped sz -> int*: GUESS (confidence: low), read off the code]
    *sz -= 1;
    if (*sz == 0)
        (*out) = 0;
    else
        (*out) = (long long)arr->data + byteOffset;
    return out;
}
