#include "types/GFxDrawTextImpl.h"
// name: GFxDrawTextImpl::SetMultiline  // src: SCALEFORM_SDK (slot 14 of GFxDrawTextImpl's vtable 141a9ca50 in the GFx 3.3.94 library)
// sub_141184550: sets or clears bit 4 (value 0x04) of the flag byte at +0x1C6 of the object that the task holds at +0x18.

namespace {

// Struct_141184550_target: the part of the held object this function uses; src: SHAPE (a view, class not known)
struct Struct_141184550_target {
    unsigned char _pad_0[0x1C6];
    unsigned char flags;  // 1C6  flag byte, bit 4 is set or cleared  src: GUESS (medium)
};
static_assert(sizeof(Struct_141184550_target) == 0x1C7, "Struct_141184550_target layout");
}

extern "C" void sub_141184550(GFxDrawTextImpl* task /* src: GUESS (high) */,
                              unsigned char enable /* src: GUESS (medium) (true sets the bit, false clears it) */) {
    Struct_141184550_target* target = (Struct_141184550_target*)task->docView;
    if (enable)
        target->flags |= 0x04;
    else
        target->flags &= 0xFB;
}
