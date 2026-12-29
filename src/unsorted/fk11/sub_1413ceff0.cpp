// name: bnet::Entitlements::CombinedItem::CombinedItem  // src: GUESS (confidence: medium) (empties the members of the 0x760 record whose destructor is CombinedItem's)
// sub_1413ceff0: initializes sub-structures and pointer/flag fields on a 0x660-byte object
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1413ceff0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413ceff0_a1_2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x68];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x58];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unkD8[0xF8];          // D8  src: SHAPE (embedded object: address only)
    unsigned char unk1D0[0x68];         // 1D0  src: SHAPE (embedded object: address only)
    unsigned char unk238[0x68];         // 238  src: SHAPE (embedded object: address only)
    unsigned char unk2A0[0x68];         // 2A0  src: SHAPE (embedded object: address only)
    unsigned char unk308[0x58];         // 308  src: SHAPE (embedded object: address only)
    unsigned char unk360[0x1F8];        // 360  src: SHAPE (embedded object: address only)
    unsigned char unk558[0x50];         // 558  src: SHAPE (embedded object: address only)
    unsigned char unk5A8[0x50];         // 5A8  src: SHAPE (embedded object: address only)
    unsigned char unk5F8[0x8];          // 5F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413ceff0_a1_2) == 0x600, "Struct_1413ceff0_a1_2 layout");
}

namespace {
// Struct_1413ceff0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ceff0_a1 {
    unsigned char _pad_0[0x3D8];
    unsigned long long unk3D8;          // 3D8
    unsigned char unk3E0;               // 3E0
    unsigned char _pad_3E1[0x107];
    unsigned long long unk4E8;          // 4E8
    unsigned long long unk4F0;          // 4F0
    unsigned long long unk4F8;          // 4F8
    unsigned long long unk500;          // 500
    unsigned char _pad_508[0xE8];
    unsigned long long unk5F0;  // 5F0
    unsigned char _pad_5F8[0x48];
    unsigned long long unk640;  // 640
    unsigned char _pad_648[0x8];
    unsigned long long unk650;          // 650
    unsigned char unk658;               // 658
    unsigned char _pad_659[0x7];
};
static_assert(sizeof(Struct_1413ceff0_a1) == 0x660, "Struct_1413ceff0_a1 layout");
}

namespace {
__forceinline void init_sub(char* base) {
    *(uint64_t*)(base + 0x00) = 0;
    *(uint64_t*)(base + 0x08) = 0;
    *(uint64_t*)(base + 0x10) = 0;
    *(uint64_t*)(base + 0x18) = 0;
    *(uint8_t*)(base + 0x20) = 0;
    _ReadWriteBarrier();
    uint64_t v = *(uint64_t*)(base + 0x00);
    _ReadWriteBarrier();
    *(uint64_t*)(base + 0x08) = v;
    _ReadWriteBarrier();
}
}  // namespace

extern "C" void* sub_1413ceff0(Struct_1413ceff0_a1* a1) {
    init_sub((char*)((Struct_1413ceff0_a1_2*)a1)->unk18);
    init_sub((char*)((Struct_1413ceff0_a1_2*)a1)->unk80);
    init_sub((char*)((Struct_1413ceff0_a1_2*)a1)->unkD8);
    init_sub((char*)((Struct_1413ceff0_a1_2*)a1)->unk1D0);
    init_sub((char*)((Struct_1413ceff0_a1_2*)a1)->unk238);
    init_sub((char*)((Struct_1413ceff0_a1_2*)a1)->unk2A0);
    init_sub((char*)((Struct_1413ceff0_a1_2*)a1)->unk308);
    init_sub((char*)((Struct_1413ceff0_a1_2*)a1)->unk360);

    a1->unk3D8 = 0;
    a1->unk3E0 = 0;
    _ReadWriteBarrier();

    a1->unk4E8 = 0;
    a1->unk4F0 = 0;
    a1->unk4F8 = 0;
    a1->unk500 = 0;
    _ReadWriteBarrier();

    init_sub((char*)((Struct_1413ceff0_a1_2*)a1)->unk558);
    init_sub((char*)((Struct_1413ceff0_a1_2*)a1)->unk5A8);

    a1->unk5F0 = 0;
    _ReadWriteBarrier();
    init_sub((char*)((Struct_1413ceff0_a1_2*)a1)->unk5F8);

    a1->unk640 = 0;
    a1->unk650 = 0;
    a1->unk658 = 0;
    return a1;
}
