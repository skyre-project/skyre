// name: GetEntryValueAt  // src: GUESS (confidence: low) (indexes inline 64-byte entries at +0x100 below count +0x108, overflow pointer array at +0x110 above )
// sub_140b4b3d0: indexed element lookup across 64-byte inline array (+0x100) and overflow pointer array (+0x110)
#include "types/hkpRigidBody.h"
#include <stdint.h>

namespace {
// Struct_140b4b3d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b4b3d0_self {
    unsigned char _pad_0[0x100];
    void* unk100;                       // 100
    unsigned short unk108;              // 108
    unsigned char _pad_10A[0x6];
    void* unk110;  // 110
};
static_assert(sizeof(Struct_140b4b3d0_self) == 0x118, "Struct_140b4b3d0_self layout");
}

namespace {
struct Entry64 {
    void* value;
    char pad[0x38];
};
}  // namespace

extern "C" void* sub_140b4b3d0(hkpRigidBody* self, int index) {
    int count = self->constraintsMaster.size;
    if (index < count)
        return (((Entry64*)self->constraintsMaster.data))[index].value;
    return (((void**)self->constraintsSlave.data))[index - count];
}
