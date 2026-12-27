// name: GFxButtonCharacter::GetRectBounds  // src: GUESS (confidence: medium) (joins the rectangles of all characters of the button; the same function of GFxSprite does that for its display list)
// The rectangle around all characters of the button, whatever its state, as it is seen when the button is drawn with a matrix.
#include "gfx_button.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" gfx::Rect* sub_140dd8510(gfx::Button* self, gfx::Rect* bounds, const gfx::Matrix2D* transform) {
    bool hasBounds = false;
    *bounds = {};
    for (unsigned i = 0; i < self->def->numRecords; ++i) {
        gfx::Matrix2D matrix;
        GFxMatrix2D_SetIdentity(&matrix);
        if (!self->characters[i])
            continue;
        const gfx::Rect part = gfx::BoundsOnStage(self->characters[i], transform, &matrix);
        if (gfx::IsEmpty(part))
            continue;
        if (hasBounds)
            gfx::Join(bounds, part);
        else
            *bounds = part;
        hasBounds = true;
    }
    return bounds;
}
