// name: BSTArray::RemoveAllMatching  // src: GUESS (confidence: medium) (scans 8-byte elements, erases every match via shift helper, returns removed count)
// Remove all occurrences of *val from array {void* data @+0, unsigned count @+0x10}; returns count removed.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

// Opaque_140309920_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140309920_self;

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" int sub_140309920(clib::BSTArray<void>* arr /* src: GUESS (medium) array base pointer */, u64* val) {
    unsigned int origCount = arr->size;  // src: GUESS (medium) count before removal
    unsigned long long* cursor = 0;  // src: GUESS (medium) scan cursor
    if (origCount)
        cursor = (unsigned long long*)arr->data;
    unsigned int count = arr->size;  // src: GUESS (medium) live element count
    for (;;) {
        unsigned long long* elemEnd;  // src: GUESS (medium) one past last element
        if (count) {
            elemEnd = (unsigned long long*)arr->data + count;
        } else {
            count = arr->size;
            elemEnd = 0;
        }
        if (cursor == elemEnd)
            break;
        if (*cursor == *val) {
            char* data = (char*)arr->data;  // src: GUESS (medium) element storage
            long long matchIndex = ((long long)((char*)cursor - (char*)arr->data)) >> 3;  // src: GUESS (medium) index of match
            if (count == 1) {
                if (data) {
                    arr->size = 0;
                    count = 0;
                }
            } else {
                // shift the tail down over the removed element
                BSTArrayBase_MoveItems(&arr->size, data, matchIndex, (int)matchIndex + 1,
                                       (int)arr->size - (int)matchIndex - 1, 8);
                count = --arr->size;
            }
            if (count) {
                cursor = &((unsigned long long*)arr->data)[(unsigned int)matchIndex];
            } else {
                count = 0;
                cursor = 0;
            }
        } else {
            ++cursor;
        }
    }
    return (int)origCount - (int)count;
}
