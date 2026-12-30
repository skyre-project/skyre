// name: ActorStateData::ActorStateData  // src: GUESS (confidence: low) (constructor chaining base and member ctors, zeroes +0x18..+0x30, sets state dword to -1)
// Object ctor: base ctor, member ctor at +0x10, zero +0x18..+0x30, state dword +0x38 = -1; returns this.
#include <stdint.h>

namespace {
// Struct_14073e750_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14073e750_self {
    unsigned char _pad_0[0x10];
    unsigned char size[0x8];           // 10  src: GUESS (medium)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    int state;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14073e750_self) == 0x40, "Struct_14073e750_self layout");
}

extern "C" char* BSTArrayBase_ctor(void* member /* src: GUESS (low) (member ctor target at +0x10) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* base /* src: GUESS (low) (base ctor target) */);  // 140ce0cb0

extern "C" char* sub_14073e750(Struct_14073e750_self* self /* src: GUESS (high) (object the ctor initialises, returned as this) */) {
    try {
        BSTArrayHeapAllocator_ctor(self);  // src: GUESS (low)
        BSTArrayBase_ctor(&self->size);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    self->state = -1;  // state field starts at -1 (no state)
    return (char*)self;  // src: GUESS (low)
}
