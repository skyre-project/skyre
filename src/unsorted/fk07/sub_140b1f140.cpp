// name: ReadWriteSByteProperty  // src: GUESS (confidence: low) (switch on type byte at a2+0x22 selects typed storage; a8 chooses read or write direction; optional m)
// sub_140b1f140: reads or writes a signed 8-bit property value across typed storage slots with optional clamping
#include "types/Struct_140aff450.h"
#include <stdint.h>

namespace {
// Struct_140b1f140_unk48_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b1f140_unk48_el {
    signed char unk00;                  // 00
    unsigned char _pad_1[0x3];          // 01
};
}

namespace {
// Struct_140b1f140_unk40_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b1f140_unk40_el {
    signed char unk00;                  // 00
    unsigned char _pad_1[0x3];          // 01
};
}

namespace {
// Struct_140b1f140_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1f140_a1 {
    unsigned char _pad_0[0x40];
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned char _pad_50[0xC];
    unsigned char unk5C;  // 5C
    unsigned char _pad_5D[0x3];
};
static_assert(sizeof(Struct_140b1f140_a1) == 0x60, "Struct_140b1f140_a1 layout");
}

extern "C" void sub_140b1f140(
    Struct_140b1f140_a1* owner /* src: GUESS (low) */,
    Struct_140aff450* property /* src: GUESS (low) */,
    int32_t* valuePtr /* src: GUESS (low) */,
    int32_t index /* src: GUESS (low) */,
    void* storage /* src: GUESS (low) */,
    bool markDirty /* src: GUESS (low) */,
    bool clamp /* src: GUESS (low) */,
    bool isLoad /* src: GUESS (low) */) {
    int8_t val;

    switch ((uint8_t)property->unk22) {
    case 1:
        if (isLoad) {
            *valuePtr = *(uint8_t*)storage != 0;
        } else {
            uint8_t newVal = *(uint8_t*)valuePtr != 0;
            uint8_t oldVal = *(uint8_t*)storage;
            *(uint8_t*)storage = newVal;
            if (markDirty && (oldVal != 0) != (newVal != 0)) {
                owner->unk5C = 1;
            }
        }
        return;

    case 3:
    case 4:
        if (isLoad) {
            val = *(int8_t*)storage;
            break;
        }
        *(int8_t*)storage = *(int8_t*)valuePtr;
        return;

    case 5:
    case 6:
        if (isLoad) {
            val = *(int16_t*)storage;
            break;
        }
        *(int16_t*)storage = *(int8_t*)valuePtr;
        return;

    case 7:
    case 8:
        if (isLoad) {
            val = *(int32_t*)storage;
            break;
        }
        *(int32_t*)storage = *(int8_t*)valuePtr;
        return;

    case 11:
        if (isLoad) {
            val = (int8_t)(int32_t)*(float*)storage;
            break;
        }
        *(float*)storage = *(int8_t*)valuePtr;
        return;

    default:
        return;
    }

    if (clamp) {
        int64_t idx = index;
        int8_t maxVal = *(int8_t*)&((Struct_140b1f140_unk48_el*)owner->unk48)[idx].unk00;
        int8_t minVal = *(int8_t*)&((Struct_140b1f140_unk40_el*)owner->unk40)[idx].unk00;
        if (val < minVal) {
            val = minVal;
        } else if (val > maxVal) {
            val = maxVal;
        }
    }
    *valuePtr = val;
}
