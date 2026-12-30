// name: GASGlobalContext_InitMemberVisitor::Visit  // src: GUESS (confidence: low) (passes the member on to slot 7 of the object at +8 with flag 1 added)
// sub_140d2f1f0 -- forwards to virtual slot 7 of the sub-object at (+8)+0x20: (that, +0x10, a2, a4 | 1).
// retail runs it before the main menu. From the bytes.
#include "types/GVClass_141a291c8.h"

namespace {
// Struct_140d2f1f0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2f1f0_unk08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d2f1f0_unk08) == 0x28, "Struct_140d2f1f0_unk08 layout");
}
extern "C" void* sub_140d2f1f0(GVClass_141a291c8* self, void* objectArg /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, unsigned char extraFlags /* src: GUESS (medium) */) {
    (void)unusedArg;
    char* o = (char*)((Struct_140d2f1f0_unk08*)self->unk08)->unk20;
    return (*(void* (**)(void*, void*, void*, unsigned char))(*(char**)o + 0x38))(o, self->unk10, objectArg,
                                                                                  extraFlags | 1);
}
