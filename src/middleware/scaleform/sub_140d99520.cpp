// name: GFxEditTextCharacter::SetFilters  // src: SCALEFORM_SDK (a function of this name with these parameters is in the GFx 3.3.94 library; the code does what the name says)
// sub_140d99520 -- copies a text-format record (9 bytes at +0x10, four u16 at +0x1a.., two u32 at +0x24/+0x28) into
// the object at +0x118 (+0x198..+0x1b0), when there is one.
// retail runs it before the main menu. From the bytes.
#include "types/GFxTextDocView.h"
#include "types/GFxEditTextCharacter.h"
#include "types/GFxTextFilter.h"

extern "C" void sub_140d99520(GFxEditTextCharacter* self, const GFxTextFilter* s) {
    GFxTextDocView* o = (GFxTextDocView*)self->textDocView;
    if (!o) return;
    for (int i = 0; i < 9; ++i) ((char*)o)[0x198 + i] = ((const char*)s)[0x10 + i];
    o->Filter_ShadowAngle = s->ShadowAngle;
    o->Filter_ShadowDistance = s->ShadowDistance;
    o->Filter_ShadowOffsetX = s->ShadowOffsetX;
    o->Filter_ShadowOffsetY = s->ShadowOffsetY;
    o->Filter_ShadowColor = *(const uint32_t*)s->ShadowColor;
    o->Filter_GlowColor = *(const uint32_t*)s->GlowColor;
}
