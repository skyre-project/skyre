// gfx_bounds.h -- rectangles around the characters on the stage of Scaleform GFx.
// Names: src: SCALEFORM_SDK (GMatrix2D, GRect, GFxCharacter)
#pragma once
#include "slots.h"
#include "gfx_display_list.h"
#include "gfx_matrix.h"
#include "gfx_text.h"

namespace gfx {

// Makes a rectangle so large that it covers another one, too.
__forceinline void Join(Rect* rect, const Rect& part) {
    rect->right = rect->right > part.right ? rect->right : part.right;
    rect->bottom = rect->bottom > part.bottom ? rect->bottom : part.bottom;
    rect->top = part.top < rect->top ? part.top : rect->top;
    rect->left = part.left < rect->left ? part.left : rect->left;
}

}  // namespace gfx

extern "C" void GFxMatrix2D_SetIdentity(gfx::Matrix2D* matrix);  // 140d03aa0: SetIdentity
extern "C" void GMatrix2D_Prepend(gfx::Matrix2D* matrix, const gfx::Matrix2D* other);  // 140d039e0: Prepend

namespace gfx {

// The rectangle around a character as it is seen when its parent is drawn with a matrix. `matrix` is a place for the product of the two.
__forceinline Rect BoundsOnStage(StageCharacter* character, const Matrix2D* ofParent, Matrix2D* matrix) {
    using GetBounds = const Rect* (*)(StageCharacter*, Rect*, const Matrix2D*);
    constexpr size_t kMatrix = 0x58;  // in the character
    *matrix = *ofParent;
    GMatrix2D_Prepend(matrix, (const Matrix2D*)((char*)character + kMatrix));
    Rect bounds;
    return *((GetBounds)((const GFxStageSlots_vtbl*)character->vtbl)->GetBounds)(character, &bounds, matrix);
}

}  // namespace gfx
