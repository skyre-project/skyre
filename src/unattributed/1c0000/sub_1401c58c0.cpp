// name: BSTArray_void_ptr::RemoveItem  // src: GUESS (confidence: medium) (linear scan for key pointer, then shifts tail via memmove-like helper and decrements size at +0x10)
// sub_1401c58c0 -- BSTArray<ptr>::erase first occurrence of *key; returns found
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* sz, void* data, int idx, int next, int cnt, int elem);  // 140ce0980
extern "C" bool sub_1401c58c0(clib::BSTArray<void>* array /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */) {
    unsigned count = array->size;  // src: GUESS (medium) size field at +0x10
    long long* countPtr = (long long*)&array->size;  // src: GUESS (medium) pointer to the size field
    int foundIdx = -1;  // src: GUESS (medium) index of the match, -1 if none
    u64 index = 0;  // src: GUESS (high) linear scan counter
    if (count != 0) {
        unsigned nextIndex;  // src: GUESS (high) loop successor
        do {
            // stop scanning once a match has been recorded
            if (foundIdx != -1) goto rem;
            nextIndex = (int)index + 1;
            foundIdx = index;
            if (((long long*)array->data)[index] != *key) foundIdx = -1;
            index = nextIndex;
        } while (nextIndex < count);
        if (foundIdx == -1) return false;
    rem:
        if (count == 1) {
            if ((long long)array->data != 0) *(int*)countPtr = 0;
        } else {
            // shift the tail down over the removed element (ArrayBase::MoveElements)
            BSTArrayBase_MoveItems(countPtr, array->data, foundIdx, foundIdx + 1, (count - foundIdx) - 1, 8);
            *(int*)countPtr -= 1;
        }
    }
    return foundIdx != -1;
}
