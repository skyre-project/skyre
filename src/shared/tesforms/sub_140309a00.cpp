// name: FormArray::RemoveFirst  // src: GUESS (confidence: medium) (removes first 8-byte entry equal to key; count at +0x10)
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140309a00_formArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140309a00_formArray {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140309a00_formArray) == 0x18, "Struct_140309a00_formArray layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Removes first element equal to *key from a {data,...,count@+0x10} array; returns removed count.
extern "C" int sub_140309a00(Struct_140309a00_formArray* formArray /* src: GUESS (high) */, u64* formKey /* src: GUESS (high) */) {
    int initialCount = formArray->count;  // src: GUESS (high)
    unsigned long long* entry = 0;  // src: GUESS (medium)
    if (initialCount)
        entry = (unsigned long long*)formArray->entries;
    int count = formArray->count;  // src: GUESS (medium)
    while (1) {
        unsigned long long* endEntry;  // src: GUESS (medium)
        if (count) {
            endEntry = (unsigned long long*)formArray->entries + count;
        } else {
            count = formArray->count;
            endEntry = 0;
        }
        if (entry == endEntry)
            break;
        if (*entry == *formKey) {
            unsigned long long* data = (unsigned long long*)formArray->entries;  // src: GUESS (medium)
            long long removeIdx = ((char*)entry - (char*)formArray->entries) >> 3;  // src: GUESS (medium)
            if (count == 1) {
                if (data) {
                    formArray->count = 0;
                    count = 0;
                }
            } else {
                // Shift the tail down over the removed slot.
                BSTArrayBase_MoveItems(&formArray->count, data, removeIdx, (int)removeIdx + 1,
                                       formArray->count - (int)removeIdx - 1, 8);
                count = --formArray->count;
            }
            if (count) {
                entry = (unsigned long long*)formArray->entries + (unsigned int)removeIdx;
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
