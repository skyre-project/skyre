// name: Scale9Grid_BuildCells  // src: GUESS (confidence: medium) (splits a rect into the 3x3 grid of columns +0x54/+0x68/+0x70/+0x5c and rows +0x58/+0x6c/+0x74/+0x60, clips each cell against the bounds, transforms and records up to 9 cells with UVs)
// out (a1): +0 = 1/scale, +0x148 cell count, +0x14c = idx, +0x150 = 0, cells of 0x24 bytes from +4:
// {x0, y0, x1, y1 (transformed by src (sub_140deefe0) then * scale), u0, v0, u1, v1 relative to bounds, -1}.
// Each grid cell is first mapped through the matrix built from src+0x38 (sub_140d03aa0 / sub_140d03ac0), then
// rejected when outside bounds (l, t, r, b) or clamped to it; empty cells are skipped.
#include "types/Struct_140dee560.h"
#include <xmmintrin.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dee560_o_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dee560_o_el {
    unsigned char slices[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x1C];
};
static_assert(sizeof(Struct_140dee560_o_el) == 0x24, "Struct_140dee560_o_el layout");
}

namespace {
// Struct_140dee560_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dee560_src {
    unsigned char _pad_0[0x38];
    unsigned char transform[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140dee560_src) == 0x40, "Struct_140dee560_src layout");
}

namespace {
// Struct_140dee560_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dee560_o {
    float inverseScale;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x144];
    unsigned int sliceCount;                // 148  src: GUESS (medium)
    int index;                         // 14C  src: GUESS (low)
    unsigned long long unk150;          // 150
};
static_assert(sizeof(Struct_140dee560_o) == 0x158, "Struct_140dee560_o layout");
}

extern "C" void GFxMatrix2D_SetIdentity(void* out);  // 140d03aa0
extern "C" void GMatrix2D_SetInverse(void* a, void* b);  // 140d03ac0
extern "C" void GFxScale9GridInfo_Scale9Grid_TransformPoint(char* xf, float* x, float* y);  // 140deefe0

extern "C" void sub_140dee560(Struct_140dee560_o* out, Struct_140dee560* src, float* bounds, float scale, int idx) {
    Struct_140dee560_o* o = out;
    o->index = idx;
    o->unk150 = 0;
    __m128 scale4 = _mm_set1_ps(scale);
    o->inverseScale = 1.0f / scale;
    float H = src->unk74;
    float F = src->unk6C;
    float E = src->unk68;
    float G = src->unk70;
    float B = src->unk58;
    float A = src->unk54;
    float C = src->unk5C;
    float D = src->unk60;
    o->sliceCount = 0;
    float cells[9][4] = {
        {A, B, E, F},
        {E, B, G, F},
        {G, B, C, F},
        {A, F, E, H},
        {E, F, G, H},
        {G, F, C, H},
        {A, H, E, D},
        {E, H, G, D},
        {G, H, C, D},
    };
    float left = bounds[0];
    float invW = 1.0f / (bounds[2] - left);
    float top = bounds[1];
    float invH = 1.0f / (bounds[3] - top);
    float m[8];  // retail room 0x20 (rsp+0x50..0x6f); the matrix uses m[0..5]
    GFxMatrix2D_SetIdentity(m);
    GMatrix2D_SetInverse(m, ((Struct_140dee560_src*)src)->transform);
    for (int k = 0; k < 9; ++k) {
        float* r = cells[k];
        float x0 = r[0];
        float r_ = bounds[2];
        float b_ = bounds[3];
        r[0] = m[1] * r[1] + m[0] * x0 + m[2];
        float t_ = bounds[1];
        r[1] = m[4] * r[1] + m[3] * x0 + m[5];
        float x1 = r[2];
        float nx1 = m[1] * r[3] + m[0] * x1 + m[2];
        r[2] = nx1;
        float l_ = bounds[0];
        float ny1 = m[4] * r[3] + m[3] * x1 + m[5];
        float y0, cx0;
        if (!(ny1 >= t_) || !(b_ >= (y0 = r[1])) || !(r_ >= (cx0 = r[0])) || !(nx1 >= l_)) {
            *(unsigned long long*)&r[0] = 0;
            *(unsigned long long*)&r[2] = 0;
            continue;
        }
        cx0 = cx0 > l_ ? cx0 : l_;
        float cx1 = r_ < nx1 ? r_ : nx1;
        y0 = y0 > t_ ? y0 : t_;
        float cy1 = b_ < ny1 ? b_ : ny1;
        r[0] = cx0;
        r[2] = cx1;
        r[1] = y0;
        r[3] = cy1;
        if (!(cx0 >= cx1) && !(y0 >= cy1)) {
            float* e = (float*)((Struct_140dee560_o_el*)o)[(unsigned long long)o->sliceCount].slices;
            e[1] = cx0;
            e[2] = y0;
            e[3] = cx1;
            e[4] = cy1;
            GFxScale9GridInfo_Scale9Grid_TransformPoint((char*)src, &e[1], &e[2]);
            GFxScale9GridInfo_Scale9Grid_TransformPoint((char*)src, &e[3], &e[4]);
            _mm_storeu_ps(&e[1], _mm_mul_ps(_mm_loadu_ps(&e[1]), scale4));
            e[5] = (cx0 - left) * invW;
            e[7] = (cx1 - left) * invW;
            e[6] = (y0 - top) * invH;
            e[8] = (cy1 - top) * invH;
            *(int*)&e[9] = -1;
            ++o->sliceCount;
        }
    }
}
