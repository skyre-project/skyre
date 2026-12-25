// name: ReadWriteTypedPropertyValue  // src: GUESS (confidence: low) (switches on a type byte at a2+0x22, transfers to or from a3 with optional min/max clamp from a1 arra)
// sub_140b1f2a0: reads or writes a typed property value between a3 and a5 with optional clamping
#include "types/Struct_140aff450.h"
#include <stdint.h>

namespace {
// Struct_140b1f2a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1f2a0_a1 {
    unsigned char _pad_0[0x40];
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned char _pad_50[0xC];
    unsigned char unk5C;  // 5C
    unsigned char _pad_5D[0x3];
};
static_assert(sizeof(Struct_140b1f2a0_a1) == 0x60, "Struct_140b1f2a0_a1 layout");
}

extern "C" void sub_140b1f2a0(
    Struct_140b1f2a0_a1* a1,
    Struct_140aff450* a2,
    void* a3,
    int a4,
    void* a5,
    bool a6,
    bool a7,
    bool a8) {
    int16_t val;

    switch ((uint8_t)a2->unk22) {
    case 1:
        if (a8) {
            *(int32_t*)a3 = (*(uint8_t*)a5 != 0);
        } else {
            bool newVal = (*(int16_t*)a3 != 0);
            uint8_t oldVal = *(uint8_t*)a5;
            *(bool*)a5 = newVal;
            if (a6 && (oldVal != 0) != newVal) {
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
        *(uint8_t*)a5 = *(uint8_t*)a3;
        return;

    case 5:
    case 6:
        if (a8) {
            val = *(int16_t*)a5;
            break;
        }
        *(uint16_t*)a5 = *(uint16_t*)a3;
        return;

    case 7:
    case 8:
        if (a8) {
            val = *(int32_t*)a5;
            break;
        }
        *(int32_t*)a5 = *(int16_t*)a3;
        return;

    case 11:
        if (a8) {
            val = (int16_t)(int32_t)*(float*)a5;
            break;
        }
        *(float*)a5 = *(int16_t*)a3;
        return;

    default:
        return;
    }

    if (a7) {
        intptr_t idx = a4;
        int16_t maxVal = *(int16_t*)((uintptr_t)a1->unk48 + idx * 4);
        int16_t minVal = *(int16_t*)((uintptr_t)a1->unk40 + idx * 4);
        if (val < minVal) {
            val = minVal;
        } else if (val > maxVal) {
            val = maxVal;
        }
    }
    *(int32_t*)a3 = val;
}
