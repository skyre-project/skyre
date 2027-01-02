// name: FormArray::RemoveFirst  // src: GUESS (confidence: medium) (removes first 8-byte entry equal to key; count at +0x10)
#include <windows.h>
#include "skd_ints.h"
#include "types/_nested.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Removes first element equal to *key from a {data,...,count@+0x10} array; returns removed count.
extern "C" int sub_140309a00(clib::BSTArray<void>* formArray /* src: GUESS (high) */, u64* formKey /* src: GUESS (high) */) {
    int initialCount = (*(int*)&formArray->size);  // src: GUESS (high)
    unsigned long long* entry = 0;  // src: GUESS (medium)
    if (initialCount)
        entry = (unsigned long long*)formArray->data;
    int count = (*(int*)&formArray->size);  // src: GUESS (medium)
    while (1) {
        unsigned long long* endEntry;  // src: GUESS (medium)
        if (count) {
            endEntry = (unsigned long long*)formArray->data + count;
        } else {
            count = (*(int*)&formArray->size);
            endEntry = 0;
        }
        if (entry == endEntry)
            break;
        if (*entry == *formKey) {
            unsigned long long* data = (unsigned long long*)formArray->data;  // src: GUESS (medium)
            long long removeIdx = ((char*)entry - (char*)formArray->data) >> 3;  // src: GUESS (medium)
            if (count == 1) {
                if (data) {
                    (*(int*)&formArray->size) = 0;
                    count = 0;
                }
            } else {
                // Shift the tail down over the removed slot.
                BSTArrayBase_MoveItems(&formArray->size, data, removeIdx, (int)removeIdx + 1,
                                       (*(int*)&formArray->size) - (int)removeIdx - 1, 8);
                count = --(*(int*)&formArray->size);
            }
            if (count) {
                entry = (unsigned long long*)formArray->data + (unsigned int)removeIdx;
            } else {
                count = 0;
                entry = 0;
            }
        } else {
            ++entry;
        }
    }
    return initialCount - count;
}
