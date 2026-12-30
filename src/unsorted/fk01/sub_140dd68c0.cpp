// name: FaceGenKeyframe::FaceGenKeyframe  // src: GUESS (confidence: low) (constructor setting two vtables, refcount=1 at +0x08, zeroing +0x28..+0x58; class identity inferred )
// sub_140dd68c0: constructor initializing vtable 0x141a38cb0 (base 0x141a2b938) and zeroing fields +0x28..+0x58
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140dd68c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd68c0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0xC];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
};
static_assert(sizeof(Struct_140dd68c0_self) == 0x60, "Struct_140dd68c0_self layout");
}

extern "C" char vtbl_141a2b938[];
extern "C" char vtbl_141a38cb0[];

extern "C" void* sub_140dd68c0(Struct_140dd68c0_self* self) {
    self->vtbl = vtbl_141a2b938;
    _ReadWriteBarrier();
    self->refCount = 1;
    self->unk10 = 0;
    self->unk18 = 0x40000;
    self->vtbl = vtbl_141a38cb0;
    _ReadWriteBarrier();
    self->unk28 = 0;
    _ReadWriteBarrier();
    self->unk30 = 0;
    _ReadWriteBarrier();
    self->unk38 = 0;
    _ReadWriteBarrier();
    self->unk40 = 0;
    _ReadWriteBarrier();
    self->unk48 = 0;
    _ReadWriteBarrier();
    self->unk50 = 0;
    _ReadWriteBarrier();
    self->unk58 = 0;
    return self;
}
