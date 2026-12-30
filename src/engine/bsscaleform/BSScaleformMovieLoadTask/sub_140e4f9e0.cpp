// name: BSTArray::Resize  // src: GUESS (confidence: medium) (array header is data/size/capacity; destroys tail elements when shrinking, grows storage, zeroes new)
// Resize a 0x38-byte-element array: destroy tail or grow/shrink storage and zero new slots.
#include "types/Struct_140d90780.h"
#include "skd_ints.h"
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void GArrayDataBase_Reserve_4f940(void*, const void*, unsigned long long);  // 140e4f940

extern "C" void sub_140e4f9e0(Struct_140d90780* array /* src: GUESS (medium) */, u64 newCount /* src: GUESS (medium) */) {
    unsigned long long oldCount = array->imageDescCount;  // src: GUESS (medium)
    Struct_140d90780* arr = array;  // src: GUESS (medium)
    u64 added;  // src: GUESS (medium)
    if (newCount >= oldCount) {
        // Growing past capacity reallocates; otherwise fall through to the size update.
        if (newCount >= (unsigned long long)array->imageDescCapacity) {
            goto grow;
        }
    } else {
        u64 removed = oldCount - newCount;  // src: GUESS (medium)
        if (oldCount != newCount) {
            // Destroy the trailing elements being dropped.
            long long* elem = (long long*)((char*)array->imageDescs + 0x38 * oldCount - 0x10);  // src: GUESS (medium)
            do {
                if (*elem)
                    GRefCountNTSImpl_Release((void*)*elem);
                elem = (long long*)((char*)elem - 0x38);
                --removed;
            } while (removed);
        }
        // Shrink storage only when well under capacity (less than half used).
        if (newCount < ((unsigned long long)arr->imageDescCapacity) >> 1) {
        grow:
            GArrayDataBase_Reserve_4f940(arr, arr, newCount + (newCount >> 2) * 0 + ((newCount >= oldCount) ? (newCount >> 2) : newCount));
        }
    }
    arr->imageDescCount = newCount;
    if (newCount > oldCount) {
        added = newCount - oldCount;
        if (added) {
            // Zero the pointer field of each newly added element.
            char* slot = (char*)arr->imageDescs + 0x38 * oldCount + 0x28;  // src: GUESS (medium)
            do {
                *(long long*)slot = 0;
                slot += 0x38;
                --added;
            } while (added);
        }
    }
}
