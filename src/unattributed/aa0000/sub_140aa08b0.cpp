// name: IsUnblockedByFlagArray  // src: GUESS (confidence: low) (scans flag array at self+0x28 for bit masks 3, 1 and 2, writes 1 to outFlag only if none match)
// sub_140aa08b0: scans a1's flag array (count at *(a1)+0x30); writes *a2 = 1 if no blocking flags match, else 0; returns a2.
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140aa08b0_self_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140aa08b0_self::unk00; class not known)
struct Struct_140aa08b0_self_unk00 {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_140aa08b0_self_unk00) == 0x34, "Struct_140aa08b0_self_unk00 layout");
}

namespace {
// Struct_140aa08b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa08b0_self {
    Struct_140aa08b0_self_unk00* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned char unk38;                // 38
    unsigned char unk39;                // 39
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_140aa08b0_self) == 0x40, "Struct_140aa08b0_self layout");
}
extern "C" unsigned char* sub_140aa08b0(Struct_140aa08b0_self* self /* src: GUESS (medium) */, unsigned char* outFlag /* src: GUESS (high) */) {
    // Blocked if an entry has both bits (mask 3), or bit 1 with self+0x39 set, or bit 2 with self+0x38 set.
    s64 index2 = 0;  // src: GUESS (low)
    long long count = self->unk00->unk30;  // src: GUESS (medium)
    if ((int)count > 0) {
        unsigned int* flags = (unsigned int*)self->unk28;  // src: GUESS (medium)
        s64 index0 = 0;  // src: GUESS (low)
        while ((flags[index0] & 3) != 3) {
            if (++index0 >= count)
                goto LABEL_5;
        }
        goto LABEL_16;
    }
LABEL_5:
    if (self->unk39 && (int)count > 0) {
        unsigned char* bytes1 = (unsigned char*)self->unk28;  // src: GUESS (medium)
        s64 index1 = 0;  // src: GUESS (low)
        while ((*bytes1 & 1) == 0) {
            ++index1;
            bytes1 += 4;
            if (index1 >= count)
                goto LABEL_10;
        }
    LABEL_16:
        *outFlag = 0;
        return outFlag;  // src: GUESS (low)
    }
LABEL_10:
    if (self->unk38 && (int)count > 0) {
        unsigned char* bytes2 = (unsigned char*)self->unk28;  // src: GUESS (medium)
        while ((*bytes2 & 2) == 0) {
            ++index2;
            bytes2 += 4;
            if (index2 >= count)
                goto LABEL_15;
        }
        *outFlag = 0;
        return outFlag;  // src: GUESS (low)
    } else {
    LABEL_15:
        *outFlag = 1;
        return outFlag;  // src: GUESS (low)
    }
}
