// name: GASMouseCtorFunction::IsEmpty  // src: SCALEFORM_SDK (slot 5 of GASMouseCtorFunction's vtable 141a35fe0 in the GFx 3.3.94 library)
// sub_140dc0cd0 -- true when the object at +8 exists and its +0x78 count is zero.
// retail runs it before the main menu. From the bytes.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
#include "types/GVClass_141a35fe0.h"

namespace {
// Struct_140dc0cd0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc0cd0_o {
    unsigned char _pad_0[0x78];
    int unk78;  // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140dc0cd0_o) == 0x80, "Struct_140dc0cd0_o layout");
}
extern "C" unsigned int sub_140dc0cd0(GVClass_141a35fe0* self) {
    Struct_140dc0cd0_o* o = (Struct_140dc0cd0_o*)self->unk08;
    if (!o) return (unsigned int)(bool)(false);
    return (unsigned int)(bool)(o->unk78 == 0);
}
