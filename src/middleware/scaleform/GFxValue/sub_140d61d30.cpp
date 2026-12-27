// name: GFxSprite::GetRectBounds  // src: SCALEFORM_SDK (slot of a matched vtable 0.595, 1 matched callees agree; declared GRect<float> GFxSprite::GetRectBounds(GMatrix2D const &)const)
// The rectangle around everything that is on the stage of the sprite, as it is seen when the sprite is drawn with a matrix.
#include "gfx_bounds.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
struct Sprite {  // GFxSprite
    char unk00[0x128];                  // 00
    gfx::DisplayList displayList;       // 128
};
static_assert(offsetof(Sprite, displayList) == 0x128, "GFxSprite layout");
}  // namespace

static __forceinline bool HasNoArea(const gfx::Rect& rect) { return rect.left >= rect.right || rect.top >= rect.bottom; }

extern "C" gfx::Rect* sub_140d61d30(Sprite* self, gfx::Rect* bounds, const gfx::Matrix2D* transform) {
    const size_t count = self->displayList.size;
    *bounds = {};
    gfx::Matrix2D matrix;
    GFxMatrix2D_SetIdentity(&matrix);
    for (size_t i = 0; i < count; ++i) {
        gfx::StageCharacter* character = self->displayList.items[i];
        if (!character)
            continue;
        const gfx::Rect part = gfx::BoundsOnStage(character, transform, &matrix);
        if (HasNoArea(part))
            continue;
        if (HasNoArea(*bounds))
            *bounds = part;
        else
            gfx::Join(bounds, part);
    }
    return bounds;
}
