// name: GFxTextLineBuffer::DrawMask  // src: GUESS (confidence: medium) (draws the text rectangle between begin and end submit mask of the renderer; only the line buffer's Display calls it)
// sub_140e323a0: renders a transformed 2D quad with extent clamping
#include "types/Struct_140e323a0.h"
#include <stdint.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
struct GMatrix2D;

namespace {
// Struct_140e323a0_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e323a0_unk68 {
    unsigned char _pad_0[0x18];
    void* renderer;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e323a0_unk68) == 0x20, "Struct_140e323a0_unk68 layout");
}

extern "C" float* GMatrix2D_Prepend(GMatrix2D* a, const void* b);  // 140d039e0
extern "C" char DAT_141a3ebe8[];

namespace {
struct QuadVerts {
    int16_t v[8];
};
struct ColorBytes {
    uint8_t b0;
    uint8_t b1;  // retail fills +1/+2 with one word store; a uint16_t here was aligned to +2 and pushed b3 to +4
    uint8_t b2;
    uint8_t b3;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e323a0(Struct_140e323a0* loader /* src: GUESS (low) */, const float* matrix /* src: GUESS (medium) */, const float* rect /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */) {
    void* renderer = ((Struct_140e323a0_unk68*)loader->unk68)->renderer;  // src: GUESS (low)
    (*(void (**)(void*, unsigned int))(*(char**)renderer + 0x140))(renderer, flags);

    float skewX = matrix[1];  // src: GUESS (medium)
    float rectLeft = rect[0];  // src: GUESS (medium)
    float scaleX = matrix[0];  // src: GUESS (medium)
    float scaleY = matrix[4];  // src: GUESS (medium)
    float rectTop = rect[1];  // src: GUESS (medium)
    float skewY = matrix[3];  // src: GUESS (medium)
    float dx = rect[2] - rectLeft;  // src: GUESS (medium)

    float mat[6];  // src: GUESS (medium)
    mat[1] = skewX;
    mat[0] = scaleX;
    mat[4] = scaleY;
    mat[3] = skewY;
    mat[2] = (rectTop * skewX + rectLeft * scaleX) + matrix[2];
    mat[5] = (rectTop * scaleY + rectLeft * skewY) + matrix[5];

    float sy = 1.0f;  // src: GUESS (medium)
    float sx = 1.0f;  // src: GUESS (medium)
    if (dx > 32767.0f) {
        sx = dx / 32767.0f;
        dx = 32767.0f;
    }
    float dy = rect[3] - rectTop;  // src: GUESS (medium)
    if (dy > 32767.0f) {
        sy = dy / 32767.0f;
        dy = 32767.0f;
    }

    float scaleMat[6];  // src: GUESS (medium)
    scaleMat[0] = sx;
    scaleMat[1] = 0.0f;
    scaleMat[2] = 0.0f;
    scaleMat[3] = 0.0f;
    scaleMat[4] = sy;
    scaleMat[5] = 0.0f;

    GMatrix2D_Prepend((GMatrix2D*)mat, scaleMat);
    (*(void (**)(void*, float*))(*(char**)renderer + 0x70))(renderer, mat);

    ColorBytes col;  // src: GUESS (medium)
    col.b1 = 0xFF;
    col.b2 = 0xFF;
    col.b0 = 0xFF;
    col.b3 = 0xFF;

    QuadVerts verts;  // src: GUESS (medium)
    *(int32_t*)&verts.v[0] = 0;
    *(int32_t*)&verts.v[3] = 0;
    int16_t ix = (int16_t)(int)(dx + 0.0f);  // src: GUESS (medium)
    int16_t iy = (int16_t)(int)(dy + 0.0f);  // src: GUESS (medium)
    verts.v[2] = ix;
    verts.v[6] = ix;
    verts.v[5] = iy;
    verts.v[7] = iy;

    (*(void (**)(void*, ColorBytes*))(*(char**)renderer + 0x118))(renderer, &col);
    (*(void (**)(void*, QuadVerts*, int, int, void*))(*(char**)renderer + 0xD8))(renderer, &verts, 4, 1, nullptr);
    (*(void (**)(void*, void*, int, int, void*))(*(char**)renderer + 0xE0))(renderer, Table_BSScaleform_DrawTransformedQuad, 6, 1, nullptr);
    (*(void (**)(void*, int, int, int, int, int))(*(char**)renderer + 0xF0))(renderer, 0, 0, 4, 0, 2);
    (*(void (**)(void*, void*, int, int, void*))(*(char**)renderer + 0xD8))(renderer, nullptr, 0, 0, nullptr);
    (*(void (**)(void*, void*, int, int, void*))(*(char**)renderer + 0xE0))(renderer, nullptr, 0, 0, nullptr);
    (*(void (**)(void*))(*(char**)renderer + 0x148))(renderer);
    return 1;
}
