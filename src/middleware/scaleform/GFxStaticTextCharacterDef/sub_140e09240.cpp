// name: GFxStaticTextCharacterDef::GetBoundsLocal  // src: SCALEFORM_SDK (GFxCharacterDef::GetBoundsLocal of the GFx 3.3.94 headers, slot 6 of the character definition vtable 141a3c950 whose instances use GFxStaticTextCharacter::Display)
// sub_140e09240: the local bounds of a static text definition: its text rectangle.
// Virtual (slot 6 of GFxStaticTextCharacterDef, vtable 141a3c950 = slot 9 counted from 141a3c938); reached when a movie
// with static text (most Skyrim menus) computes bounds of its text characters.
#include <stddef.h>
#include "types/GFxStaticTextCharacterDef.h"

namespace {
// RectF: GRect<Float>; src: SHAPE (member names SCALEFORM_SDK)
struct RectF {
    float left, top, right, bottom;
};
// StaticTextRect: the text rectangle of GFxStaticTextCharacterDef, after the GFxCharacterDef part; src: SHAPE (name SCALEFORM_SDK)
struct StaticTextRect {
    unsigned char characterDef[0x20];   // 00  GFxCharacterDef
    RectF TextRect;                     // 20
};
static_assert(offsetof(StaticTextRect, TextRect) == 0x20, "StaticTextRect layout");
}  // namespace

// GRectF is returned through a hidden result pointer
extern "C" RectF* sub_140e09240(const GFxStaticTextCharacterDef* self, RectF* result) {
    *result = reinterpret_cast<const StaticTextRect*>(self)->TextRect;
    return result;
}
