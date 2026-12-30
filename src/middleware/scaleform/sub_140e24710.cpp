// name: GFxConstShapeWithStyles::GFxConstShapeWithStyles  // src: GUESS (confidence: high) (constructor: sets the vtables of GFxShapeBase and then GFxConstShapeWithStyles (141a3e758))
// sub_140e24710: constructs an 0x78-byte object with base vtbl_141a3e628 and derived vtbl_141a3e758
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140e24710_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e24710_self_2 {
    unsigned char _pad_0[0x64];
    unsigned char unk64[0x8];           // 64  src: SHAPE (embedded object: address only)
    unsigned char unk6C[0x4];           // 6C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e24710_self_2) == 0x70, "Struct_140e24710_self_2 layout");
}

namespace {
// Struct_140e24710_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e24710_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned short shapeFlags;               // 38  src: GUESS (low)
    unsigned char _pad_3A[0x6];
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140e24710_self) == 0x68, "Struct_140e24710_self layout");
}

extern "C" char vtbl_141a3e628[];
extern "C" char vtbl_141a3e758[];

extern "C" void* sub_140e24710(Struct_140e24710_self* self) {
    self->vtbl = vtbl_141a3e628;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 1;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    _ReadWriteBarrier();
    self->unk08 = 0;
    self->unk10 = 0;
    self->shapeFlags = 0;
    self->vtbl = vtbl_141a3e758;
    self->unk40 = 0;
    *(uint64_t*)((Struct_140e24710_self_2*)self)->unk64 = 0;
    *(uint64_t*)((Struct_140e24710_self_2*)self)->unk6C = 0;
    _ReadWriteBarrier();
    *(uint8_t*)&self->shapeFlags |= 0xC0;
    self->unk60 = 0x42C80000;
    self->unk48 = 0;
    self->unk50 = 0;
    self->unk58 = 0;
    *(uint64_t*)((Struct_140e24710_self_2*)self)->unk64 = 0;
    *(uint64_t*)((Struct_140e24710_self_2*)self)->unk6C = 0;
    return self;
}
