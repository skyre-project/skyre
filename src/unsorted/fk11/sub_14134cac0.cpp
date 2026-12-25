// name: fk11::fk11  // src: GUESS (confidence: low) (constructor zeroing six embedded container headers and returning self; class name inferred from fold)
// sub_14134cac0: constructor initializing six embedded container sub-objects.
#include <stdint.h>

namespace {
// Struct_14134cac0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14134cac0_self_2 {
    unsigned char unk00[0x58];          // 00  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x60];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x420];         // B8  src: SHAPE (embedded object: address only)
    unsigned char unk4D8[0x88];         // 4D8  src: SHAPE (embedded object: address only)
    unsigned char unk560[0x48];         // 560  src: SHAPE (embedded object: address only)
    unsigned char unk5A8[0x8];          // 5A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14134cac0_self_2) == 0x5B0, "Struct_14134cac0_self_2 layout");
}

namespace {
// Struct_14134cac0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134cac0_self {
    unsigned char _pad_0[0x48];
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned char _pad_58[0x538];
    unsigned long long unk590;          // 590
    unsigned long long unk598;          // 598
    unsigned char unk5A0;               // 5A0
    unsigned char _pad_5A1[0x7];
};
static_assert(sizeof(Struct_14134cac0_self) == 0x5A8, "Struct_14134cac0_self layout");
}

namespace {
__forceinline void InitVec(char* p) {
    *(uint64_t*)(p + 0x00) = 0;
    *(uint64_t*)(p + 0x08) = 0;
    *(uint64_t*)(p + 0x10) = 0;
    *(uint64_t*)(p + 0x18) = 0;
    *(uint8_t*)(p + 0x20) = 0;
    *(uint64_t*)(p + 0x08) = *(volatile uint64_t*)(p + 0x00);
}
}

extern "C" void* sub_14134cac0(Struct_14134cac0_self* self) {
    InitVec((char*)((Struct_14134cac0_self_2*)self)->unk00);
    self->unk48 = 0;
    self->unk50 = 0;
    InitVec((char*)((Struct_14134cac0_self_2*)self)->unk58);
    InitVec((char*)((Struct_14134cac0_self_2*)self)->unkB8);
    InitVec((char*)((Struct_14134cac0_self_2*)self)->unk4D8);
    InitVec((char*)((Struct_14134cac0_self_2*)self)->unk560);
    self->unk590 = 0;
    self->unk598 = 0;
    self->unk5A0 = 0;
    InitVec((char*)((Struct_14134cac0_self_2*)self)->unk5A8);
    return self;
}
