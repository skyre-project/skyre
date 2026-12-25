// name: BSTArrayBase::RemoveFirstMatch  // src: GUESS (confidence: medium) (linear scan for *key, erases first hit via shift helper, returns found; caller is form removal)
// sub_1401c5a20 -- BSTArray<ptr>::erase first occurrence of *key; returns found
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* sz, void* data, int idx, int next, int cnt, int elem);  // 140ce0980
extern "C" bool sub_1401c5a20(clib::BSTArray<void>* arr /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */) {
    unsigned count = arr->size;  // src: GUESS (high) -- element count, stored at +0x10
    long long* countSlot = (long long*)&arr->size;  // src: GUESS (medium) -- points at the count field
    int matchIdx = -1;  // src: GUESS (high) -- index of first match, -1 if none
    u64 scanIdx = 0;  // src: GUESS (high) -- scan index
    if (count != 0) {
        unsigned nextIdx;  // src: GUESS (high) -- next scan index
        do {
            if (matchIdx != -1) goto rem;
            nextIdx = (int)scanIdx + 1;
            matchIdx = scanIdx;
            if (((long long*)arr->data)[scanIdx] != *key) matchIdx = -1;
            scanIdx = nextIdx;
        } while (nextIdx < count);
        if (matchIdx == -1) return false;
    rem:
        // remove element at matchIdx; shift the tail down only when it is not the last slot
        if (count == 1) {
            if ((long long)arr->data != 0) *(int*)countSlot = 0;
        } else {
            BSTArrayBase_MoveItems(countSlot, arr->data, matchIdx, matchIdx + 1, (count - matchIdx) - 1, 8);
            *(int*)countSlot -= 1;
        }
    }
    return matchIdx != -1;
}
