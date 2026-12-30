// name: TransferTypedSettingValue  // src: GUESS (confidence: medium) (switches on a type byte at +0x22, reads or writes a typed value, clamps via min/max arrays at +0x40/)
// Reads or writes a typed setting value (bool/i8/i16/i32/float) to/from an int slot, with optional clamping and dirty flag update.
#include "types/Struct_140aff450.h"
#include <stdint.h>
struct Opaque_140b1f400_a5;

namespace {
// Struct_140b1f400_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b1f400_a1 {
    unsigned char _pad_0[0x40];
    unsigned long long minValues;           // 40  src: GUESS (medium)
    unsigned long long maxValues;           // 48  src: GUESS (medium)
    unsigned char _pad_50[0xC];
    unsigned char isDirty;  // 5C  src: GUESS (medium)
    unsigned char _pad_5D[0x3];
};
static_assert(sizeof(Struct_140b1f400_a1) == 0x60, "Struct_140b1f400_a1 layout");
}

extern "C" void sub_140b1f400(
    Struct_140b1f400_a1* owner /* src: GUESS (low) */,
    Struct_140aff450* descriptor /* src: GUESS (low) */,
    int32_t* valueSlot /* src: GUESS (low) */,
    int32_t index /* src: GUESS (low) */,
    Opaque_140b1f400_a5* storage /* src: GUESS (low) */,
    bool markDirty /* src: GUESS (low) */,
    bool clampToRange /* src: GUESS (low) */,
    bool isRead /* src: GUESS (low) */) {
    int32_t val;
    switch ((uint8_t)descriptor->memberType) {
    case 1:
        if (isRead) {
            *valueSlot = *reinterpret_cast<uint8_t*>(storage) != 0;
        } else {
            bool newVal = (*valueSlot != 0);
            uint8_t oldVal = *reinterpret_cast<uint8_t*>(storage);
            *reinterpret_cast<bool*>(storage) = newVal;
            if (markDirty) {
                if ((oldVal != 0) != newVal)
                    owner->isDirty = 1;
            }
        }
        return;

    case 3:
    case 4:
        if (isRead) {
            val = *reinterpret_cast<int8_t*>(storage);
            break;
        }
        *reinterpret_cast<uint8_t*>(storage) = *valueSlot;
        return;

    case 5:
    case 6:
        if (isRead) {
            val = *reinterpret_cast<int16_t*>(storage);
            break;
        }
        *reinterpret_cast<uint16_t*>(storage) = *valueSlot;
        return;

    case 7:
    case 8:
        if (isRead) {
            val = *reinterpret_cast<int32_t*>(storage);
            break;
        }
        *reinterpret_cast<int32_t*>(storage) = *valueSlot;
        return;

    case 11:
        if (isRead) {
            val = *reinterpret_cast<float*>(storage);
            break;
        }
        *reinterpret_cast<float*>(storage) = *valueSlot;
        return;

    default:
        return;
    }

    if (clampToRange) {
        int32_t maxVal = ((int32_t*)owner->maxValues)[index];
        int32_t minVal = ((int32_t*)owner->minValues)[index];
        if (val < minVal) {
            *valueSlot = minVal;
            return;
        }
        if (val > maxVal)
            val = maxVal;
    }
    *valueSlot = val;
}
