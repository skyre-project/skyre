// name: hkArray_RemoveRangeAndRelease  // src: GUESS (confidence: medium) (releases each pointer via hkReferencedObject::RemoveReference, zeroes slots, shifts tail with memmov)
// sub_1401c9060: release and zero a run of pointer slots, then erase that range from the array (count at +0x10).
#include "types/_nested.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1401c9060(clib::BSTArray<void>* array /* src: GUESS (high) (array object, size at +0x10) */,
                              unsigned int startIdx /* src: GUESS (medium) (first slot to erase) */,
                              unsigned int count /* src: GUESS (medium) (number of slots to erase) */) {
    try {
        unsigned int size = array->size;  // src: GUESS (medium) (element count)
        if (count == size) {
            // Erasing the whole array: release every slot and reset the count.
            void** slot = (void**)array->data;  // src: GUESS (medium) (element storage pointer)
            if (slot) {
                if (size) {
                    unsigned long long remaining = size;  // src: GUESS (medium) (slots left to release)
                    do {
                        if (*slot) hkReferencedObject_RemoveReference((RefObj*)*slot);
                        *slot++ = 0;
                        --remaining;
                    } while (remaining);
                }
                array->size = 0;
            }
        } else {
            void** data = (void**)array->data;
            void** cursor = data + startIdx;  // src: GUESS (medium) (first slot in erased range)
            if (count) {
                unsigned long long remaining = count;  // src: GUESS (medium) (slots left to release)
                do {
                    if (*cursor) hkReferencedObject_RemoveReference((RefObj*)*cursor);
                    *cursor++ = 0;
                    --remaining;
                } while (remaining);
                data = (void**)array->data;
            }
            // Shift the tail down over the erased range.
            BSTArrayBase_MoveItems(&array->size, data, startIdx, startIdx + count, size - startIdx - count, 8);
            array->size -= count;
        }
    } catch (...) {
        throw;
    }
}
