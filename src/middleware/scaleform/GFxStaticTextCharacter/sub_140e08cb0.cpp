// name: Scaleform::GFx::StaticTextDef::DefPointTestLocal  // src: FO4_PDB (matching code,  0x22ff480 hash_exact 1.000; vtbl_141a3c848 slot 11)
// sub_140e08cb0: tells whether a point in local coordinates lies inside the text definition's bounding rectangle
// (edges included).
#include <cstddef>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// the part of the static text definition this function uses; src: SHAPE (unk<offset>)
struct Struct_140e08cb0_textDef {
    unsigned char _pad_0[0x20];
    float left;                         // 20  // src: GUESS (confidence: high) (lower bound for point x)
    float top;                          // 24  // src: GUESS (confidence: high) (lower bound for point y)
    float right;                        // 28  // src: GUESS (confidence: high) (upper bound for point x)
    float bottom;                       // 2C  // src: GUESS (confidence: high) (upper bound for point y)
};
static_assert(sizeof(Struct_140e08cb0_textDef) == 0x30, "Struct_140e08cb0_textDef layout");
static_assert(offsetof(Struct_140e08cb0_textDef, left) == 0x20, "left offset");
static_assert(offsetof(Struct_140e08cb0_textDef, bottom) == 0x2C, "bottom offset");

// a 2D point as passed by pointer; src: SHAPE (Render::PointF)
struct Struct_140e08cb0_point {
    float x;                            // 00  // src: GUESS (confidence: high)
    float y;                            // 04  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_140e08cb0_point) == 0x8, "Struct_140e08cb0_point layout");
}

extern "C" bool sub_140e08cb0(Struct_140e08cb0_textDef* self /* src: GUESS (high) */,
                              Struct_140e08cb0_point* point /* src: GUESS (high) */) {
    if (self->right >= point->x && point->x >= self->left) {
        const float y = point->y;
        if (self->bottom >= y && y >= self->top)
            return true;
    }
    return false;
}
