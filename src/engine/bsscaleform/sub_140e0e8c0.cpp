// name: BSScaleform_AppendArrayElement  // src: GUESS (confidence: medium) (increments count, grows capacity by 1.25x, stores item at end, returns data pointer)
// Appends a pointer to the array at this+0x3a0+24*idx (count/capacity growable array), returns the data pointer.
#include "types/Struct_140d4f8d0.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140e0e8c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0e8c0_self {
    unsigned char _pad_0[0x390];
    int arrayIndex;  // 390  src: GUESS (low)
};
static_assert(sizeof(Struct_140e0e8c0_self) == 0x394, "Struct_140e0e8c0_self layout");
}

extern "C" void GArrayDataBase_unsigned_char_Reserve_2d810(void*, void*, unsigned long long);  // 140d2d810

namespace {
struct Slot {
    void** data;
    unsigned __int64 count;
    unsigned __int64 cap;
};
}

extern "C" void* sub_140e0e8c0(Struct_140e0e8c0_self* self /* src: GUESS (medium) */, Struct_140d4f8d0* item /* src: GUESS (medium) */) {
    int arrayIdx = self->arrayIndex;  // src: GUESS (medium) index of the array in this object
    long long slotOffset = arrayIdx + 2 * ((long long)arrayIdx + 0x3a);  // src: GUESS (medium) 24-byte stride in qwords
    Slot* slot = (Slot*)(&((unsigned long long*)self)[slotOffset]);  // src: GUESS (medium) growable array header
    unsigned __int64 count = slot->count;  // src: GUESS (high) read as current element count
    unsigned __int64 capacity = slot->cap;  // src: GUESS (high) read as current capacity
    u64 newCount = count + 1;  // src: GUESS (high) count after append
    unsigned __int64 newCap;  // src: GUESS (medium) requested capacity when growing
    if (newCount >= count) {
        if (newCount >= capacity) {
            newCap = newCount + (newCount >> 2);
            goto grow;
        }
    } else if (newCount < (capacity >> 1)) {
        newCap = newCount;
        goto grow;
    }
    goto store;
grow:
    GArrayDataBase_unsigned_char_Reserve_2d810(slot, slot, newCap);
store:
    void** data = slot->data;  // src: GUESS (medium) element storage
    slot->count = newCount;
    data[newCount - 1] = item;
    return data;
}
