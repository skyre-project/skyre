// name: UIWidget::SetRect  // src: GUESS (confidence: medium) (stores the rect into self+0x0C..0x18, then forwards an offset sub-rect to child vtable slot 0x40)
// Updates the widget rect and forwards the adjusted sub-rect to its child object.
#include "types/UI_Button3.h"
#include "types/UI_Text3.h"

namespace {

struct RectF {
    float x1;
    float y1;
    float x2;
    float y2;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1415f1800(UI_Button3* self, const RectF* rect) {
    float rectTop = rect->y1;
    float rectRight = rect->x2;
    float rectBottom = rect->y2;
    self->left = rect->x1;
    self->top = rectTop;
    self->right = rectRight;
    self->bottom = rectBottom;

    float offY = *(float*)&self->unk58;
    float offX = self->textPadding;
    UI_Text3* child = self->label;
    float w = rect->x2 - rect->x1;
    float h = (rect->y2 - rect->y1) - offY;

    if (child) {
        RectF sub;
        sub.x1 = offX;
        sub.y1 = offY;
        sub.x2 = w;
        sub.y2 = h;
        ((void (*)(void*, const RectF*))(*(UI_Text3_vtbl**)child)->vf8)(child, &sub);
    }
}
