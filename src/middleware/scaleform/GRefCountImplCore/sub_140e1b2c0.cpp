// name: GFxFontData::HasVectorOrRasterGlyphs  // src: SCALEFORM_SDK (slot 16 of GFxFontData's vtable 141a3df30 in the GFx 3.3.94 library)
// sub_140e1b2c0 -- true when the object at +0x48 exists and its first qword is non-null.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
#include "types/Struct_140e1a680.h"
#include "types/GFxFontData.h"
extern "C" unsigned int sub_140e1b2c0(GFxFontData* self) {
    Struct_140e1a680* p = (Struct_140e1a680*)self->CodeTable;
    if (!p) return (unsigned int)(bool)(false);
    return (unsigned int)(bool)(p->unk00 != nullptr);
}
