// Movement__TypeData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Movement__TypeData.h
#include "types/Movement__TypeData.h"
#include "skd_ints.h"

namespace {
// Struct_14071cc20_cursor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14071cc20_cursor {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
}
namespace {
// Struct_14071cc20_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071cc20_self_2 {
    unsigned char _pad_0[0x34];
    unsigned char unk34[0x4];  // 34  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14071cc20_self_2) == 0x38, "Struct_14071cc20_self_2 layout");
}
namespace {
// Struct_14071cc20_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071cc20_other {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
    unsigned char _pad_34[0x8];
    int unk3C;  // 3C
};
static_assert(sizeof(Struct_14071cc20_other) == 0x40, "Struct_14071cc20_other layout");
}
namespace {
// Struct_14071cc20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071cc20_self {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x24];          // 0C  src: SHAPE (embedded object: address only)
    int unk30;                          // 30
    unsigned char _pad_34[0x8];
    int unk3C;  // 3C
};
static_assert(sizeof(Struct_14071cc20_self) == 0x40, "Struct_14071cc20_self layout");
}
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);

// sub_14071cc20  name: Movement::TypeData::operator=  // src: FO4_PDB (??4TypeData@Movement@@QEAAAEAU01@AEBU01@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 5.2 above the next one)
char* Movement__TypeData::sub_14071cc20(void* other__p) {
    SKD_FN(14071cc20);
    Struct_14071cc20_self* self /* src: GUESS (high) */ = (Struct_14071cc20_self*)this;
    Struct_14071cc20_other* other /* src: GUESS (high) */ = (Struct_14071cc20_other*)other__p;
    BSFixedString_assign_b11e0(self, other);
    s64 remaining = 5;  // src: GUESS (low)
    int* cursor = (int*)&self->unk0C;  // src: GUESS (low)
    long long delta = (char*)other - (char*)self;  // src: GUESS (medium)
    do {
        // each iteration copies 8 bytes (two dwords); 5 iterations cover +0x8..+0x2F
        cursor[-1] = ((Struct_14071cc20_cursor*)((char*)cursor + delta))[-1].unk04;
        *cursor = *(int*)((char*)cursor + delta);
        cursor += 2;
        --remaining;
    } while (remaining);
    self->unk30 = other->unk30;
    *(double*)((Struct_14071cc20_self_2*)self)->unk34 = *(double*)((Struct_14071cc20_self_2*)other)->unk34;
    self->unk3C = other->unk3C;
    return (char*)self;
}
