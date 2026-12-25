// gfx_matrix.h -- the 2D matrix of Scaleform GFx. Name: src: SCALEFORM_SDK (GMatrix2D)
#pragma once

namespace gfx {

struct Matrix2D {
    float m[2][3];  // 00
};
static_assert(sizeof(Matrix2D) == 0x18, "GMatrix2D layout");

}  // namespace gfx
