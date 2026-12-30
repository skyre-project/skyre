#include "types/GFxDrawTextImpl.h"
// name: GFxDrawTextImpl::SetVAlignment  // src: SCALEFORM_SDK (slot 32 of GFxDrawTextImpl's vtable 141a9ca50 in the GFx 3.3.94 library)
// sub_141184d80: maps mode 1, 2 or other to a 2-bit code (0xC, 0x8 or 0x4), replaces bits 2-3 of the byte at +0x1C4 of the object at +0x18 with it, sets bit 0 of the byte at +0x1C8, and returns that object.

namespace {
// Struct_141184d80_target: the object at +0x18 of the holder, only the bytes this function touches; src: SHAPE (a view, class not known)
struct Struct_141184d80_target {
    unsigned char _pad_0[0x1C4];
    unsigned char modeFlags;  // 1C4  bits 2-3 hold the mode code  src: GUESS (medium)
    unsigned char _pad_1C5[0x3];
    unsigned char dirtyFlags;  // 1C8  bit 0 set by this function  src: GUESS (medium)
};
static_assert(sizeof(Struct_141184d80_target) == 0x1C9, "Struct_141184d80_target layout");

}

extern "C" Struct_141184d80_target* sub_141184d80(GFxDrawTextImpl* holder /* src: GUESS (high) */, int mode /* src: GUESS (medium) */) {
    unsigned char code;
    if (mode == 1)
        code = 0xC;
    else if (mode == 2)
        code = 0x8;
    else
        code = 0x4;

    Struct_141184d80_target* target = (Struct_141184d80_target*)holder->docView;
    target->modeFlags = (unsigned char)(target->modeFlags & 0xF3);
    target->modeFlags = (unsigned char)(target->modeFlags | code);
    target->dirtyFlags = (unsigned char)(target->dirtyFlags | 1);
    return target;
}
