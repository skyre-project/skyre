// name: InitContainerObject  // src: GUESS (confidence: low) (zeroes a 0x600-byte object with three container-like sub-blocks, barrier-separated, returns a1)
// sub_141452b10: initializes a 0x600-byte object containing three container sub-objects and trailing pointers
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141452b10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141452b10_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x4F];
    unsigned char unk78;  // 78
    unsigned char _pad_79[0x7];
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
    unsigned char unkC0;                // C0
    unsigned char _pad_C1[0xC7];
    unsigned long long unk188;          // 188
    unsigned long long unk190;          // 190
    unsigned long long unk198;          // 198
    unsigned long long unk1A0;          // 1A0
    unsigned long long unk1A8;          // 1A8
    unsigned long long unk1B0;          // 1B0
    unsigned long long unk1B8;          // 1B8
    unsigned long long unk1C0;          // 1C0
    unsigned long long unk1C8;          // 1C8
    unsigned long long unk1D0;          // 1D0
    unsigned long long unk1D8;          // 1D8
    unsigned char unk1E0;               // 1E0
    unsigned char _pad_1E1[0xC7];
    unsigned long long unk2A8;          // 2A8
    unsigned long long unk2B0;          // 2B0
    unsigned long long unk2B8;          // 2B8
    unsigned long long unk2C0;          // 2C0
    unsigned long long unk2C8;          // 2C8
    unsigned long long unk2D0;          // 2D0
    unsigned long long unk2D8;          // 2D8
    unsigned char _pad_2E0[0x300];
    unsigned long long unk5E0;          // 5E0
    unsigned long long unk5E8;          // 5E8
    unsigned long long unk5F0;          // 5F0
    unsigned long long unk5F8;          // 5F8
};
static_assert(sizeof(Struct_141452b10_a1) == 0x600, "Struct_141452b10_a1 layout");
}

extern "C" void* sub_141452b10(Struct_141452b10_a1* a1) {
    a1->unk00 = 0;
    a1->unk08 = 0;
    a1->unk10 = 0;
    a1->unk18 = 0;
    a1->unk20 = 0;
    a1->unk28 = 0;
    _ReadWriteBarrier();
    a1->unk10 = (volatile uint64_t)a1->unk08;

    a1->unk78 = 0;
    a1->unk80 = 0;
    a1->unk88 = 0;
    a1->unk90 = 0;
    a1->unk98 = 0;
    a1->unkA0 = 0;
    a1->unkA8 = 0;
    a1->unkB0 = 0;
    a1->unkB8 = 0;
    a1->unkC0 = 0;
    _ReadWriteBarrier();
    a1->unkA8 = (volatile uint64_t)a1->unkA0;

    a1->unk188 = 0;
    a1->unk190 = 0;
    a1->unk198 = 0;
    a1->unk1A0 = 0;
    a1->unk1A8 = 0;
    a1->unk1B0 = 0;
    a1->unk1B8 = 0;
    a1->unk1C0 = 0;
    a1->unk1C8 = 0;
    a1->unk1D0 = 0;
    a1->unk1D8 = 0;
    a1->unk1E0 = 0;
    _ReadWriteBarrier();
    a1->unk1C8 = (volatile uint64_t)a1->unk1C0;
    _ReadWriteBarrier();

    a1->unk2A8 = 0;
    a1->unk2B0 = 0;
    a1->unk2B8 = 0;
    a1->unk2C0 = 0;
    a1->unk2C8 = 0;
    a1->unk2D0 = 0;
    a1->unk2D8 = 0;
    _ReadWriteBarrier();

    a1->unk5E0 = 0;
    a1->unk5E8 = 0;
    a1->unk5F0 = 0;
    a1->unk5F8 = 0;

    return a1;
}
