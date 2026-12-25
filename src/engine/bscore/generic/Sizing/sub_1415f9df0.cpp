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

extern "C" float sub_1415fa350(void* p);
extern "C" float sub_1415fa3e0(void* self);
extern "C" void* RectSizing_ApplyAnchorMargins(void* self, void* out, const void* in);  // 1415fa1a0

extern "C" void sub_1415f9df0(clib::BSTArray<void>* self /* src: GUESS (medium) */, RectF* rect /* src: GUESS (medium) */, bool fitInside /* src: GUESS (low) */) {
    float y2 = rect->y2;  // src: GUESS (medium)
    float x2 = rect->x2;  // src: GUESS (medium)
    float x1 = rect->x1;  // src: GUESS (medium)
    float y1 = rect->y1;  // src: GUESS (medium)

    uint32_t flags = self->capacity;  // src: GUESS (medium)
    uint32_t flags_and_5 = flags & 5;  // src: GUESS (medium)

    // No child: apply margins, and only validate when not fitting inside.
    if (!self->data) {
        if (flags_and_5)
            y1 += (float)*(int32_t*)&self->size;
        if (flags & 9)
            y2 -= (float)*(int32_t*)&self->size;
        if (flags & 3)
            x1 += (float)*(int32_t*)&self->size;
        if (flags & 0x11)
            x2 -= (float)*(int32_t*)&self->size;

        if (!fitInside && (x2 < x1 || y2 < y1)) {
            sub_1415fa350(self);
            sub_1415fa3e0(self);
        }
        return;
    }

    if (flags_and_5)
        y1 += (float)*(int32_t*)&self->size;
    if (flags & 9)
        y2 -= (float)*(int32_t*)&self->size;
    if (flags & 3)
        x1 += (float)*(int32_t*)&self->size;
    if (flags & 0x11)
        x2 -= (float)*(int32_t*)&self->size;

    // Inverted bounds: normalize, then take the solver's result back into rect.
    if (x2 < x1 || y2 < y1) {
        if ((x2 - x1) < 0.0f) {
            float mid = (x2 + x1) * 0.5f;  // src: GUESS (low)
            x2 = x1;
            x1 = mid;
        }
        if ((y2 - y1) < 0.0f) {
            float mid = (y2 + y1) * 0.5f;  // src: GUESS (low)
            y2 = y1;
            y1 = mid;
        }
        RectF tmpIn;  // src: GUESS (medium)
        tmpIn.x1 = x1;
        tmpIn.y1 = y1;
        tmpIn.x2 = x2;
        tmpIn.y2 = y2;
        RectF tmpOut;  // src: GUESS (medium)
        RectF* res = (RectF*)RectSizing_ApplyAnchorMargins(self, &tmpOut, &tmpIn);  // src: GUESS (medium)
        float ry2 = res->y2;  // src: GUESS (low)
        float rx2 = res->x2;  // src: GUESS (low)
        float ry1 = res->y1;  // src: GUESS (low)
        float rx1 = res->x1;  // src: GUESS (low)
        rect->y1 = ry1;
        rect->x2 = rx2;
        rect->y2 = ry2;
        rect->x1 = rx1;
    }

    void* child = self->data;  // src: GUESS (medium)
    float w = x2 - x1;  // src: GUESS (medium)
    float cw = (*(float (**)(void*))(*(char**)child + 0x58))(child);  // src: GUESS (medium)
    float dw = w - cw;  // src: GUESS (medium)

    child = self->data;
    float h = y2 - y1;  // src: GUESS (medium)
    float ch = (*(float (**)(void*))(*(char**)child + 0x60))(child);  // src: GUESS (medium)
    float dh = h - ch;  // src: GUESS (medium)

    if (fitInside) {
        child = self->data;
        float cw2 = (*(float (**)(void*))(*(char**)child + 0x58))(child);  // src: GUESS (medium)
        child = self->data;
        float ch2 = (*(float (**)(void*))(*(char**)child + 0x60))(child);  // src: GUESS (medium)

        if (dh < 0.0f) {
            if (dw < 0.0f) {
                if (dh < dw) {
                    dw = w - (h / ch2) * cw2;
                    dh = 0.0f;
                } else if (dh > dw) {
                    dw = 0.0f;
                    dh = h - (w / (cw2 / ch2));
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
            float cw2 = (*(float (**)(void*))(*(char**)child + 0x58))(child);  // src: GUESS (medium)
            x2 = cw2 + x1;
        }
        if (dh < 0.0f) {
            child = self->data;
            float ch2 = (*(float (**)(void*))(*(char**)child + 0x60))(child);  // src: GUESS (medium)
            y2 = ch2 + y1;
        }
    }

    // Flag bits 5/6/7 pick the alignment offset along each axis.
    uint32_t f2 = self->capacity;  // src: GUESS (medium)
    float ox = 0.0f;  // src: GUESS (medium)
    float oy = dh * 0.5f;  // src: GUESS (medium)
    if ((uint8_t)(f2 >> 5) & 1) {
        oy = 0.0f;
        dw = 0.0f;
    } else if ((uint8_t)(f2 >> 6) & 1) {
        ox = dw * 0.5f;
        dw = ox;
    } else if ((uint8_t)(f2 >> 7) & 1) {
        ox = dw;
        dw = 0.0f;
    }

    child = self->data;
    RectF finalRect;  // src: GUESS (medium)
    finalRect.x1 = x1 + ox;
    finalRect.y1 = y1 + oy;
    finalRect.x2 = x2 - dw;
    finalRect.y2 = y2 - oy;
    (*(void (**)(void*, RectF*))(*(char**)child + 0x40))(child, &finalRect);
}
