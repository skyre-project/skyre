// name: GFxConstShapeCharacterDef::GetBoundsLocal  // src: SCALEFORM_SDK (slot 6 of GFxConstShapeCharacterDef's vtable 141a3ce18 in the GFx 3.3.94 library)
// sub_140e0eaf0 -- copies the four dwords at +0x28..+0x34 to out[0..3]; returns out.
#include "types/GVClass_141a3ce18.h"
extern "C" unsigned* sub_140e0eaf0(GVClass_141a3ce18* self, unsigned* out) {
    out[0] = self->unk28;
    out[1] = self->unk2C;
    out[2] = self->unk30;
    out[3] = self->unk34;
    return out;
}
