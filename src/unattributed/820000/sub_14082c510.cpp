// name: NiTObjectArray::RemoveRange  // src: GUESS (confidence: medium) (releases refcounted entries over a range InterlockedExchangeAdd, vtable Release, then compacts the t)
#include "types/Struct_140823470.h"
#include <intrin.h>
#include "types/NiRefObject.h"
// Releases a run of refcounted array entries at array->data[startIdx..startIdx+removeCount) (all if removeCount==count) and compacts the tail.
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14082c510(Struct_140823470* array /* src: GUESS (medium) */, unsigned int startIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    unsigned int count = array->unk10;  // src: GUESS (medium) (array size field at +0x10)
    if (removeCount == count) {
        // Clearing the whole array: release every entry, then reset the size.
        volatile long** entries = (volatile long**)array->unk00;  // src: GUESS (medium)
        if (array->unk00) {
            if (count) {
                unsigned long long remaining = count;  // src: GUESS (medium)
                do {
                    volatile long* ref = *entries;  // src: GUESS (medium)
                    if (ref) {
                        // Refcount lives at +8; the last reference runs the vtable Release slot.
                        if (_InterlockedExchangeAdd(ref + 2, -1) == 1)
                            ((NiRefObject*)ref)->DeleteThis();
                    }
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            array->unk10 = 0;
        }
    } else {
        // Partial removal: release the range, then shift the tail down.
        volatile long** dataBase = (volatile long**)array->unk00;  // src: GUESS (medium)
        volatile long** cursor = (volatile long**)(&((unsigned long long*)array->unk00)[startIdx]);  // src: GUESS (medium)
        if (removeCount) {
            unsigned long long remaining = removeCount;  // src: GUESS (medium)
            do {
                volatile long* ref = *cursor;  // src: GUESS (medium)
                if (ref && _InterlockedExchangeAdd(ref + 2, -1) == 1)
                    ((NiRefObject*)ref)->DeleteThis();
                ++cursor;
                --remaining;
            } while (remaining);
            count = array->unk10;
            dataBase = (volatile long**)array->unk00;
        }
        BSTArrayBase_MoveItems(&array->unk10, dataBase, startIdx, startIdx + removeCount,
                               count - startIdx - removeCount, 8);
        array->unk10 -= removeCount;
    }
}
