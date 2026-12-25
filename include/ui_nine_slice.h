// ui_nine_slice.h -- drawing a frame picture in nine parts, as the Creations menu's interface library does it: the corners
// keep their size, the edges stretch in one direction and the middle in both. src: SHAPE
#pragma once
#include "slots.h"

extern "C" void* DAT_14369ae18;    // the object that draws the Creations menu's rectangles and text
extern "C" char DAT_1420cce50[];   // a constant the draw call takes as it is

namespace ui {

// One textured rectangle of the draw call. src: GUESS (confidence: high) (how the draw calls of UI_image fill it)
struct Sprite {
    float left, top, right, bottom;  // 00  on the screen
    float u0, v0, u1, v1;            // 10  in the texture, 0..1
    unsigned color;                  // 20
};
static_assert(sizeof(Sprite) == 0x24, "ui::Sprite layout");

// A loaded picture and the rectangle it fills; the first 0x10 bytes are types/UIImageTextureSlot.h.
// src: GUESS (confidence: medium)
struct TexturedRect {
    void* texture;                   // 00
    float width;                     // 08
    float height;                    // 0C
    float left, top, right, bottom;  // 10
};
static_assert(sizeof(TexturedRect) == 0x20, "ui::TexturedRect layout");

// The thickness of the frame on one side. src: GUESS (confidence: high)
struct Border {
    float inTexture;  // 0..1
    float onScreen;
};

__forceinline void DrawNineSlice(const TexturedRect* image, Border left, Border top, Border right, Border bottom) {
    const float x[4] = {image->left, image->left + left.onScreen, image->right - right.onScreen, image->right};
    const float y[4] = {image->top, image->top + top.onScreen, image->bottom - bottom.onScreen, image->bottom};
    const float u[4] = {0.0f, left.inTexture, 1.0f - right.inTexture, 1.0f};
    const float v[4] = {0.0f, top.inTexture, 1.0f - bottom.inTexture, 1.0f};

    Sprite parts[9];
    for (int row = 0; row < 3; ++row) {
        for (int column = 0; column < 3; ++column) {
            parts[row * 3 + column] = {x[column], y[row], x[column + 1], y[row + 1],
                                       u[column], v[row], u[column + 1], v[row + 1], 0xFFFFFF};
        }
    }

    typedef void (*DrawSprites)(void* renderer, const Sprite* sprites, int count, int first, int total, void* texture,
                                const void* state, void* unused);  // slot 0x26
    void** vtable = *(void***)DAT_14369ae18;
    ((DrawSprites)((const GRenderSlots_vtbl*)vtable)->DrawSprites)(DAT_14369ae18, parts, 9, 0, 9, image->texture, DAT_1420cce50, nullptr);
}

}  // namespace ui
