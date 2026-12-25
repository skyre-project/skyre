// name: TransferTypedValue  // src: GUESS (confidence: low) (switches on a type tag, copies a3 to or from a typed field by direction flag a8, clamps against per-)
// sub_140b1f750: converts between a boolean int (*a3) and a typed field (*a5) based on type tag at *(uint8_t*)(a2 + 0x22)
#include "types/Struct_140aff450.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140b1f750_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1f750_a1 {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    void* unk48;                        // 48
    unsigned char _pad_50[0xC];
    unsigned char unk5C;  // 5C
    unsigned char _pad_5D[0x3];
};
static_assert(sizeof(Struct_140b1f750_a1) == 0x60, "Struct_140b1f750_a1 layout");
}

extern "C" void sub_140b1f750(
    Struct_140b1f750_a1* a1,
    Struct_140aff450* a2,
    int* a3,
    int a4,
    void* a5,
    bool a6,
    bool a7,
    bool a8) {
    bool v;
    switch ((uint8_t)a2->unk22) {
    case 1:
        if (a8) {
            *a3 = *(uint8_t*)a5 != 0;
        } else {
            bool nb = *a3 != 0;
            uint8_t old = *(uint8_t*)a5;
            *(bool*)a5 = nb;
            if (a6 && (old != 0) != (nb != 0))
                a1->unk5C = 1;
        }
        return;
    case 3:
    case 4:
        if (!a8) {
            *(bool*)a5 = *a3 != 0;
            return;
        }
        v = *(uint8_t*)a5 != 0;
        break;
    case 5:
    case 6:
        if (!a8) {
            *(uint16_t*)a5 = *a3 != 0;
            return;
        }
        v = *(uint16_t*)a5 != 0;
        break;
    case 7:
    case 8:
        if (!a8) {
            *(uint32_t*)a5 = *a3 != 0;
            return;
        }
        v = *(uint32_t*)a5 != 0;
        break;
    case 11:
        if (!a8) {
            *(float*)a5 = *a3 != 0;
            return;
        }
        v = *(float*)a5 != 0.0f;
        break;
    default:
        return;
    }

    if (a7) {
        s64 idx = a4;
        bool hi = ((int*)a1->unk48)[idx] != 0;
        bool lo = ((int*)a1->unk40)[idx] != 0;
        if ((uint8_t)v < (uint8_t)lo) {
            v = lo;
        } else {
            uint8_t c = v;
            if ((uint8_t)v > (uint8_t)hi)
                c = hi;
            v = c;
        }
    }
    *a3 = (uint8_t)v;
}
