// name: GFxEditTextCharacter::PointTestLocal  // src: SCALEFORM_SDK (slot of a matched vtable 0.580, 1 matched callees agree; declared bool GFxEditTextCharacter::PointTestLocal(GPoint<float> const &,unsigned char)const)
// True if the point is in the visible rectangle of the text field.
#include "types/GFxEditTextCharacter.h"
#include "gfx_text.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
constexpr unsigned kHitTestDisabled = 0x800;
constexpr unsigned char kIgnoreInvisible = 2;

struct Point {
    float x;                            // 00
    float y;                            // 04
};
}  // namespace

extern "C" const gfx::Rect* GFxTextDocView_GetViewRect(void* textDocument);  // 140e4df10: GFxTextDocView::GetViewRect

extern "C" bool sub_140d96cf0(GFxEditTextCharacter* self, const Point* point, unsigned char hitTestMask) {
    if (*(unsigned*)&self->stateFlags & kHitTestDisabled)
        return false;
    if (hitTestMask & kIgnoreInvisible) {
        auto getVisible = (bool (*)(GFxEditTextCharacter*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetVisible;
        if (!getVisible(self))
            return false;
    }
    const gfx::Rect* view = GFxTextDocView_GetViewRect(self->textDocView);
    return view->right >= point->x && point->x >= view->left && view->bottom >= point->y && point->y >= view->top;
}
