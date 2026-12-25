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
    Struct_140b1f140_a1* a1,
    Struct_140aff450* a2,
    int32_t* a3,
    int32_t a4,
    void* a5,
    bool a6,
    bool a7,
    bool a8) {
    int8_t val;

    switch ((uint8_t)a2->unk22) {
    case 1:
        if (a8) {
            *a3 = *(uint8_t*)a5 != 0;
        } else {
            uint8_t newVal = *(uint8_t*)a3 != 0;
            uint8_t oldVal = *(uint8_t*)a5;
            *(uint8_t*)a5 = newVal;
            if (a6 && (oldVal != 0) != (newVal != 0)) {
                a1->unk5C = 1;
            }
        }
        return;

    case 3:
    case 4:
        if (a8) {
            val = *(int8_t*)a5;
            break;
        }
        *(int8_t*)a5 = *(int8_t*)a3;
        return;

    case 5:
    case 6:
        if (a8) {
            val = *(int16_t*)a5;
            break;
        }
        *(int16_t*)a5 = *(int8_t*)a3;
        return;

    case 7:
    case 8:
        if (a8) {
            val = *(int32_t*)a5;
            break;
        }
        *(int32_t*)a5 = *(int8_t*)a3;
        return;

    case 11:
        if (a8) {
            val = (int8_t)(int32_t)*(float*)a5;
            break;
        }
        *(float*)a5 = *(int8_t*)a3;
        return;

    default:
        return;
    }

    if (a7) {
        int64_t idx = a4;
        int8_t maxVal = *(int8_t*)&((Struct_140b1f140_unk48_el*)a1->unk48)[idx].unk00;
        int8_t minVal = *(int8_t*)&((Struct_140b1f140_unk40_el*)a1->unk40)[idx].unk00;
        if (val < minVal) {
            val = minVal;
        } else if (val > maxVal) {
            val = maxVal;
        }
    }
    *a3 = val;
}
