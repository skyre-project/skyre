// name: GFxFontData::GetGlyphShape  // src: SCALEFORM_SDK (identical code 1.000; declared GFxShapeBase * GFxFontData::GetGlyphShape(unsigned int,unsigned int))
// sub_140e1aa40: bounds-checked array element fetch at +0x30/+0x38; calls sub_140e26370 on non-null hit.
#include "types/GFxShapeBase.h"
#include "types/GFxFontData.h"
extern "C" void GFxResource_AddRef_26370(void* p);  // 140e26370

extern "C" GFxShapeBase* sub_140e1aa40(GFxFontData* self, unsigned int glyphIndex) {
    if ((unsigned long long)glyphIndex >= (unsigned long long)self->Glyphs_Size)
        return nullptr;
    void* v = ((void**)self->Glyphs)[glyphIndex];
    if (v)
        GFxResource_AddRef_26370(v);
    return (GFxShapeBase*)v;
}
