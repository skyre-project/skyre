// name: TransferTypedValue  // src: GUESS (confidence: low) (switches on a type tag, copies a3 to or from a typed field by direction flag a8, clamps against per-)
// sub_140b1f750: converts between a boolean int (*a3) and a typed field (*a5) based on type tag at *(uint8_t*)(a2 + 0x22)
#include "types/Struct_140aff450.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140b1f750_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1f750_a1 {
    unsigned char _pad_0[0x40];
    void* minValues;                        // 40  src: GUESS (medium)
    void* maxValues;                        // 48  src: GUESS (medium)
    unsigned char _pad_50[0xC];
    unsigned char isDirty;  // 5C  src: GUESS (medium)
    unsigned char _pad_5D[0x3];
};
static_assert(sizeof(Struct_140b1f750_a1) == 0x60, "Struct_140b1f750_a1 layout");
}

extern "C" void sub_140b1f750(
    Struct_140b1f750_a1* owner /* src: GUESS (low) */,
    Struct_140aff450* descriptor /* src: GUESS (low) */,
    int* valueSlot /* src: GUESS (low) */,
    int index /* src: GUESS (low) */,
    void* storage /* src: GUESS (low) */,
    bool markDirty /* src: GUESS (low) */,
    bool clampToRange /* src: GUESS (low) */,
    bool isRead /* src: GUESS (low) */) {
    bool v;
    switch ((uint8_t)descriptor->memberType) {
    case 1:
        if (isRead) {
            *valueSlot = *(uint8_t*)storage != 0;
        } else {
            bool nb = *valueSlot != 0;
            uint8_t old = *(uint8_t*)storage;
            *(bool*)storage = nb;
            if (markDirty && (old != 0) != (nb != 0))
                owner->isDirty = 1;
        }
        return;
    case 3:
    case 4:
        if (!isRead) {
            *(bool*)storage = *valueSlot != 0;
            return;
        }
        v = *(uint8_t*)storage != 0;
        break;
    case 5:
    case 6:
        if (!isRead) {
            *(uint16_t*)storage = *valueSlot != 0;
            return;
        }
        v = *(uint16_t*)storage != 0;
        break;
    case 7:
    case 8:
        if (!isRead) {
            *(uint32_t*)storage = *valueSlot != 0;
            return;
        }
        v = *(uint32_t*)storage != 0;
        break;
    case 11:
        if (!isRead) {
            *(float*)storage = *valueSlot != 0;
            return;
        }
        v = *(float*)storage != 0.0f;
        break;
    default:
        return;
    }

    if (clampToRange) {
        s64 idx = index;
        bool hi = ((int*)owner->maxValues)[idx] != 0;
        bool lo = ((int*)owner->minValues)[idx] != 0;
        if ((uint8_t)v < (uint8_t)lo) {
            v = lo;
        } else {
            uint8_t c = v;
            if ((uint8_t)v > (uint8_t)hi)
                c = hi;
            v = c;
        }
    }
    *valueSlot = (uint8_t)v;
}
