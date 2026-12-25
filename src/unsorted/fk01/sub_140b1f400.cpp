// name: TransferTypedSettingValue  // src: GUESS (confidence: medium) (switches on a type byte at +0x22, reads or writes a typed value, clamps via min/max arrays at +0x40/)
// Reads or writes a typed setting value (bool/i8/i16/i32/float) to/from an int slot, with optional clamping and dirty flag update.
#include "types/Struct_140aff450.h"
#include <stdint.h>
struct Opaque_140b1f400_a5;

namespace {
// Struct_140b1f400_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b1f400_a1 {
    unsigned char _pad_0[0x40];
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned char _pad_50[0xC];
    unsigned char unk5C;  // 5C
    unsigned char _pad_5D[0x3];
};
static_assert(sizeof(Struct_140b1f400_a1) == 0x60, "Struct_140b1f400_a1 layout");
}

extern "C" void sub_140b1f400(
    Struct_140b1f400_a1* a1,
    Struct_140aff450* a2,
    int32_t* a3,
    int32_t a4,
    Opaque_140b1f400_a5* a5,
    bool a6,
    bool a7,
    bool a8) {
    int32_t val;
    switch ((uint8_t)a2->unk22) {
    case 1:
        if (a8) {
            *a3 = *reinterpret_cast<uint8_t*>(a5) != 0;
        } else {
            bool newVal = (*a3 != 0);
            uint8_t oldVal = *reinterpret_cast<uint8_t*>(a5);
            *reinterpret_cast<bool*>(a5) = newVal;
            if (a6) {
                if ((oldVal != 0) != newVal)
                    a1->unk5C = 1;
            }
        }
        return;

    case 3:
    case 4:
        if (a8) {
            val = *reinterpret_cast<int8_t*>(a5);
            break;
        }
        *reinterpret_cast<uint8_t*>(a5) = *a3;
        return;

    case 5:
    case 6:
        if (a8) {
            val = *reinterpret_cast<int16_t*>(a5);
            break;
        }
        *reinterpret_cast<uint16_t*>(a5) = *a3;
        return;

    case 7:
    case 8:
        if (a8) {
            val = *reinterpret_cast<int32_t*>(a5);
            break;
        }
        *reinterpret_cast<int32_t*>(a5) = *a3;
        return;

    case 11:
        if (a8) {
            val = *reinterpret_cast<float*>(a5);
            break;
        }
        *reinterpret_cast<float*>(a5) = *a3;
        return;

    default:
        return;
    }

    if (a7) {
        int32_t maxVal = ((int32_t*)a1->unk48)[a4];
        int32_t minVal = ((int32_t*)a1->unk40)[a4];
        if (val < minVal) {
            *a3 = minVal;
            return;
        }
        if (val > maxVal)
            val = maxVal;
    }
    *a3 = val;
}
