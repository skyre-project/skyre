// name: GASFlagSettingMemberVisitor::Visit  // src: GUESS (confidence: low) (passes the member on to the visitor at +8 with some flags set and others cleared)
// sub_140d19120 -- forwards to virtual slot 7 of the object at +8: (that, +0x10, a2, (~flag19 & a4) | flag18).
// retail runs it before the main menu. From the bytes.
#include "types/GVClass_141a28ad0.h"
extern "C" void* sub_140d19120(GVClass_141a28ad0* self, void* a2, void* unusedArg /* src: GUESS (low) */, unsigned char a4) {
    (void)unusedArg;
    void* o = self->unk08;
    unsigned char f = (~self->unk19 & a4) | self->unk18;
    return (*(void* (**)(void*, void*, void*, unsigned char))(*(char**)o + 0x38))(o, self->unk10, a2, f);
}
