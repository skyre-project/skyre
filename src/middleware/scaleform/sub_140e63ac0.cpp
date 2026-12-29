// name: GFxMesh::GFxMesh  // src: GUESS (confidence: low) (empty mesh: no pointers and counts, all numbers of styles and caches at -1)
// sub_140e63ac0: initializes a 0x40-byte structure (zeros pointers/counts and sets handle/index fields at +0x4..+0xF to -1)
#include <stdint.h>

namespace {
// Struct_140e63ac0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e63ac0_p_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e63ac0_p_2) == 0x8, "Struct_140e63ac0_p_2 layout");
}

namespace {
// Struct_140e63ac0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e63ac0_p {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x8];
    int unk0C;                          // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140e63ac0_p) == 0x40, "Struct_140e63ac0_p layout");
}

extern "C" void* sub_140e63ac0(Struct_140e63ac0_p* mesh /* src: GUESS (low) */) {
    Struct_140e63ac0_p* p = mesh;
    p->unk18 = 0;
    p->unk20 = 0;
    p->unk28 = 0;
    p->unk30 = 0;
    p->unk38 = 0;
    p->unk00 = 0;
    *(int64_t*)((Struct_140e63ac0_p_2*)p)->unk04 = -1;
    p->unk0C = -1;
    p->unk10 = 0;
    return mesh;
}
