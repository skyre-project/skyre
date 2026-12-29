// name: Sizing::PlaceChildInRect  // src: GUESS (confidence: medium) (applies margins from flags, normalizes bounds, sizes child via vtable, aligns it into rect)
// sub_1415f9df0: layout bounds adjustment and child rect placement
#include "types/_nested.h"
#include <stdint.h>

namespace {
struct RectF {
    float x1;
    float y1;
    float x2;
    float y2;
};
}

extern "C" float Sizing_GetItemHeight(void* p);  // 1415fa350
extern "C" float Sizing_GetItemWidth(void* self);  // 1415fa3e0
extern "C" void* RectSizing_ApplyAnchorMargins(void* self, void* out, const void* in);  // 1415fa1a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1415f9df0(clib::BSTArray<void>* self /* src: GUESS (medium) */, RectF* rect /* src: GUESS (medium) */, bool fitInside /* src: GUESS (low) */) {
    float bottom = rect->y2;  // src: GUESS (medium)
    float right = rect->x2;  // src: GUESS (medium)
    float left = rect->x1;  // src: GUESS (medium)
    float top = rect->y1;  // src: GUESS (medium)

    uint32_t flags = self->capacity;  // src: GUESS (medium)
    uint32_t flags_and_5 = flags & 5;  // src: GUESS (medium)

    // No child: apply margins, and only validate when not fitting inside.
    if (!self->data) {
        if (flags_and_5)
            top += (float)*(int32_t*)&self->size;
        if (flags & 9)
            bottom -= (float)*(int32_t*)&self->size;
        if (flags & 3)
            left += (float)*(int32_t*)&self->size;
        if (flags & 0x11)
            right -= (float)*(int32_t*)&self->size;

        if (!fitInside && (right < left || bottom < top)) {
            Sizing_GetItemHeight(self);
            Sizing_GetItemWidth(self);
        }
        return;
    }

    if (flags_and_5)
        top += (float)*(int32_t*)&self->size;
    if (flags & 9)
        bottom -= (float)*(int32_t*)&self->size;
    if (flags & 3)
        left += (float)*(int32_t*)&self->size;
    if (flags & 0x11)
        right -= (float)*(int32_t*)&self->size;

    // Inverted bounds: normalize, then take the solver's result back into rect.
    if (right < left || bottom < top) {
        if ((right - left) < 0.0f) {
            float mid = (right + left) * 0.5f;  // src: GUESS (low)
            right = left;
            left = mid;
        }
        if ((bottom - top) < 0.0f) {
            float mid = (bottom + top) * 0.5f;  // src: GUESS (low)
            bottom = top;
            top = mid;
        }
        RectF tmpIn;  // src: GUESS (medium)
        tmpIn.x1 = left;
        tmpIn.y1 = top;
        tmpIn.x2 = right;
        tmpIn.y2 = bottom;
        RectF tmpOut;  // src: GUESS (medium)
        RectF* res = (RectF*)RectSizing_ApplyAnchorMargins(self, &tmpOut, &tmpIn);  // src: GUESS (medium)
        float resultBottom = res->y2;  // src: GUESS (low)
        float resultRight = res->x2;  // src: GUESS (low)
        float resultTop = res->y1;  // src: GUESS (low)
        float resultLeft = res->x1;  // src: GUESS (low)
        rect->y1 = resultTop;
        rect->x2 = resultRight;
        rect->y2 = resultBottom;
        rect->x1 = resultLeft;
    }

    void* child = self->data;  // src: GUESS (medium)
    float w = right - left;  // src: GUESS (medium)
    float cw = (*(float (**)(void*))(*(char**)child + 0x58))(child);  // src: GUESS (medium)
    float dw = w - cw;  // src: GUESS (medium)

    child = self->data;
    float h = bottom - top;  // src: GUESS (medium)
    float ch = (*(float (**)(void*))(*(char**)child + 0x60))(child);  // src: GUESS (medium)
    float dh = h - ch;  // src: GUESS (medium)

    if (fitInside) {
        child = self->data;
        float childFitWidth = (*(float (**)(void*))(*(char**)child + 0x58))(child);  // src: GUESS (medium)
        child = self->data;
        float childFitHeight = (*(float (**)(void*))(*(char**)child + 0x60))(child);  // src: GUESS (medium)

        if (dh < 0.0f) {
            if (dw < 0.0f) {
                if (dh < dw) {
                    dw = w - (h / childFitHeight) * childFitWidth;
                    dh = 0.0f;
                } else if (dh > dw) {
                    dw = 0.0f;
                    dh = h - (w / (childFitWidth / childFitHeight));
                }
            } else {
                dh = 0.0f;
            }
        } else {
            dw = (dw < 0.0f) ? 0.0f : dw;
        }
    } else {
        if (dw < 0.0f) {
            child = self->data;
            float childFitWidth = (*(float (**)(void*))(*(char**)child + 0x58))(child);  // src: GUESS (medium)
            right = childFitWidth + left;
        }
        if (dh < 0.0f) {
            child = self->data;
            float childFitHeight = (*(float (**)(void*))(*(char**)child + 0x60))(child);  // src: GUESS (medium)
            bottom = childFitHeight + top;
        }
    }

    // Flag bits 5/6/7 pick the alignment offset along each axis.
    uint32_t alignFlags = self->capacity;  // src: GUESS (medium)
    float ox = 0.0f;  // src: GUESS (medium)
    float oy = dh * 0.5f;  // src: GUESS (medium)
    if ((uint8_t)(alignFlags >> 5) & 1) {
        oy = 0.0f;
        dw = 0.0f;
    } else if ((uint8_t)(alignFlags >> 6) & 1) {
        ox = dw * 0.5f;
        dw = ox;
    } else if ((uint8_t)(alignFlags >> 7) & 1) {
        ox = dw;
        dw = 0.0f;
    }

    child = self->data;
    RectF finalRect;  // src: GUESS (medium)
    finalRect.x1 = left + ox;
    finalRect.y1 = top + oy;
    finalRect.x2 = right - dw;
    finalRect.y2 = bottom - oy;
    (*(void (**)(void*, RectF*))(*(char**)child + 0x40))(child, &finalRect);
}
