// name: BSTArray::RemoveItem  // src: GUESS (confidence: medium) (linear search for pointer value, then shifts tail and decrements count at offset 0x10)
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// sub_14062afb0: find *a2 in array a1->data[0..count); if found, erase it (shift tail, --count); returns found.
extern "C" bool sub_14062afb0(clib::BSTArray<void>* array /* src: GUESS (medium) */, s64* value /* src: GUESS (medium) */) {
    unsigned int count = array->size;  // src: GUESS (medium) element count at offset 0x10
    unsigned int* countPtr = &array->size;  // src: GUESS (medium) pointer to the count field
    unsigned int i = 0;  // src: GUESS (medium) search index
    unsigned int foundIdx = 0xFFFFFFFF;  // src: GUESS (medium) 0xFFFFFFFF means not found
    if (count) {
        while (foundIdx == 0xFFFFFFFF) {
            foundIdx = i;
            u64 idx = i++;  // src: GUESS (medium)
            if (((long long*)array->data)[idx] != *value)
                foundIdx = 0xFFFFFFFF;
            if (i >= count) {
                if (foundIdx == 0xFFFFFFFF)
                    return false;
                break;
            }
        }
        long long data = (long long)array->data;  // src: GUESS (medium)
        if (count == 1) {
            if (data)
                *countPtr = 0;
        } else {
            // ArrayBase::MoveElements: close the gap left by the removed element
            BSTArrayBase_MoveItems(countPtr, (char*)data, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
            --*countPtr;
        }
    }
    return foundIdx != 0xFFFFFFFF;
}
