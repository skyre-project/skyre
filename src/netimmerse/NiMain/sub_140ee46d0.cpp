// name: ReleaseOwnedSubobject  // src: GUESS (confidence: medium) (calls vtable[0]obj,1 on the +0x2F0 subobject, then zeroes +0x2D8 and +0x2F0)
// Releases the owned subobject at +0x2F0 via vtable[0](obj,1), clears +0x2D8 and +0x2F0, returns 0.
#include "polymorphic_object.h"

namespace {
// Struct_140ee46d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee46d0_self {
    unsigned char _pad_0[0x2D8];
    unsigned int unk2D8;  // 2D8
    unsigned char _pad_2DC[0x14];
    void* subobject;  // 2F0  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee46d0_self) == 0x2F8, "Struct_140ee46d0_self layout");
}
extern "C" long long sub_140ee46d0(Struct_140ee46d0_self* self) {
    char* subobject = (char*)self->subobject;  // src: GUESS (medium)
    if (subobject)
        ((PolymorphicObject*)subobject)->DeletingDtor(1);
    self->unk2D8 = 0;
    self->subobject = 0;
    return 0;
}
