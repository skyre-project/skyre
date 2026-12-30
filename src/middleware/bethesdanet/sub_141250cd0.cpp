// name: MovementSampleTrail::MovementSampleTrail  // src: GUESS (confidence: medium) (ctor -- init base (+0), member at +0x10, float fields at +0x18..+0x2c; returns this)
// sub_141250cd0: ctor -- init base (+0), member at +0x10, float fields at +0x18..+0x2c; returns this.
#include <windows.h>

namespace {
// Struct_141250cd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141250cd0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
};
static_assert(sizeof(Struct_141250cd0_a1) == 0x30, "Struct_141250cd0_a1 layout");
}

extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970

extern "C" char* sub_141250cd0(Struct_141250cd0_a1* self /* src: GUESS (medium) */) {
    try {
        BSTArrayHeapAllocator_ctor((char*)self);
        BSTArrayBase_ctor((char*)&self->count);
    } catch (...) {
        throw;
    }
    self->unk18 = 0x40000000u;
    self->unk1C = 0x7F7FFFFFu;
    self->unk20 = 0x7F7FFFFFu;
    self->unk24 = 0x7F7FFFFFu;
    self->unk28 = 0x7F7FFFFFu;
    self->unk2C = 0x7F7FFFFFu;
    return (char*)self;
}
