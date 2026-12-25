// name: PtrArray16_StoreSlot  // src: GUESS (confidence: medium) (grows array past cap, updates used and non-null count, stores value at slot; generic helper called f)
#include "skd_ints.h"
// sub_1401c96c0 -- store a pointer-sized value at slot `idx` of a 16-bit-indexed pointer array
// (TESDataHandler interior-cell array at +0xD08), growing it when idx >= capacity and keeping the
// non-null count (+0x14) in step. Returns idx.

extern "C" void sub_1401c9750(void* arr, unsigned newCap);  // ResizeSlotArray

namespace {
struct PtrArray16 {
    char pad[8];
    unsigned long long* data;           // +0x08
    unsigned short cap;                 // +0x10
    unsigned short used;                // +0x12
    unsigned short count;               // +0x14
    unsigned short grow;                // +0x16
};
}

extern "C" unsigned sub_1401c96c0(PtrArray16* table /* src: GUESS (medium) */,
                                  unsigned slot /* src: GUESS (medium) */,
                                  u64* value /* src: GUESS (medium) */) {
    // Grow the backing array when the requested slot is past capacity.
    if (slot >= table->cap)
        sub_1401c9750(table, slot + table->grow);  // src: GUESS (low)
    unsigned long long* slots;  // src: GUESS (medium)
    if (slot < table->used) {
        slots = table->data;
        unsigned long long prev = slots[slot];  // src: GUESS (medium)
        // Keep the non-null count in step with null/non-null transitions.
        if (*value) {
            if (!prev)
                ++table->count;
        } else if (prev) {
            --table->count;
        }
    } else {
        table->used = (unsigned short)(slot + 1);
        if (*value)
            ++table->count;
        slots = table->data;
    }
    slots[slot] = *value;
    return slot;  // src: GUESS (low)
}
