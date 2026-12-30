// name: GFxDrawTextImpl::SetAAMode  // src: SCALEFORM_SDK (slot 40 of GFxDrawTextImpl's vtable 141a9ca50 in the GFx 3.3.94 library)
// sub_141183550: sets or clears bit 0x40 of the byte at +0x1C6 of the object held at +0x18 of the argument. Returns that held object.
#include "types/GFxDrawTextImpl.h"

namespace {
// Struct_141183550_owner: the part of the argument this function uses; src: SHAPE (a view, class not known)
struct Struct_141183550_owner {
    unsigned char _pad_0[0x18];
    unsigned char* unk18;  // 18  pointer to the object whose flag byte is changed
};
static_assert(sizeof(Struct_141183550_owner) == 0x20, "Struct_141183550_owner layout");

// Struct_141183550_flags: the part of the held object this function uses; src: SHAPE (a view, class not known)
struct Struct_141183550_flags {
    unsigned char _pad_0[0x1C6];
    unsigned char flags;  // 1C6  bit 0x40 is set or cleared here  src: GUESS (medium)
    unsigned char _pad_1C7[0x1];
};
static_assert(sizeof(Struct_141183550_flags) == 0x1C8, "Struct_141183550_flags layout");
}

extern "C" void* sub_141183550(GFxDrawTextImpl* self /* src: GUESS (high) */, int enable /* src: GUESS (medium) */) {
    Struct_141183550_flags* target = (Struct_141183550_flags*)(unsigned char*)self->docView;
    if (enable == 1)
        target->flags |= 0x40;
    else
        target->flags &= ~0x40;
    return target;
}
