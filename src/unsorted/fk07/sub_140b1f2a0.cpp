// name: hkbVariableBindingSetUtils::updateBindingInt16  // src: COMMUNITY (CrashLogger; the code agrees: transfers int16 binding value with type conversion and clamp)
// sub_140b1f2a0: reads or writes a typed property value between a3 and a5 with optional clamping
#include "types/Struct_140aff450.h"
#include <stdint.h>

namespace {
// Struct_140b1f2a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1f2a0_a1 {
    unsigned char _pad_0[0x40];
    unsigned long long minValues;           // 40  src: GUESS (medium)
    unsigned long long maxValues;           // 48  src: GUESS (medium)
    unsigned char _pad_50[0xC];
    unsigned char isDirty;  // 5C  src: GUESS (medium)
    unsigned char _pad_5D[0x3];
};
static_assert(sizeof(Struct_140b1f2a0_a1) == 0x60, "Struct_140b1f2a0_a1 layout");
}

extern "C" void sub_140b1f2a0(
    Struct_140b1f2a0_a1* owner /* src: GUESS (low) */,
    Struct_140aff450* property /* src: GUESS (low) */,
    void* valuePtr /* src: GUESS (low) */,
    int index /* src: GUESS (low) */,
    void* storage /* src: GUESS (low) */,
    bool markDirty /* src: GUESS (low) */,
    bool clamp /* src: GUESS (low) */,
    bool isLoad /* src: GUESS (low) */) {
    int16_t val;

    switch ((uint8_t)property->memberType) {
    case 1:
        if (isLoad) {
            *(int32_t*)valuePtr = (*(uint8_t*)storage != 0);
        } else {
            bool newVal = (*(int16_t*)valuePtr != 0);
            uint8_t oldVal = *(uint8_t*)storage;
            *(bool*)storage = newVal;
            if (markDirty && (oldVal != 0) != newVal) {
                owner->isDirty = 1;
            }
        }
        return;

    case 3:
    case 4:
        if (isLoad) {
            val = *(int8_t*)storage;
            break;
        }
        *(uint8_t*)storage = *(uint8_t*)valuePtr;
        return;

    case 5:
    case 6:
        if (isLoad) {
            val = *(int16_t*)storage;
            break;
        }
        *(uint16_t*)storage = *(uint16_t*)valuePtr;
        return;

    case 7:
    case 8:
        if (isLoad) {
            val = *(int32_t*)storage;
            break;
        }
        *(int32_t*)storage = *(int16_t*)valuePtr;
        return;

    case 11:
        if (isLoad) {
            val = (int16_t)(int32_t)*(float*)storage;
            break;
        }
        *(float*)storage = *(int16_t*)valuePtr;
        return;

    default:
        return;
    }

    if (clamp) {
        intptr_t idx = index;
        int16_t maxVal = *(int16_t*)((uintptr_t)owner->maxValues + idx * 4);
        int16_t minVal = *(int16_t*)((uintptr_t)owner->minValues + idx * 4);
        if (val < minVal) {
            val = minVal;
        } else if (val > maxVal) {
            val = maxVal;
        }
    }
    *(int32_t*)valuePtr = val;
}
