// name: BSSpline::Interpolate<NiPoint3>  // src: LE_MAP (??$Interpolate@VNiPoint3@@@BSSpline@@QBEXABVNiPoint3@@000MAAV1@1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14018db40 -- evaluate a cubic (Hermite-style) spline segment: combine the 4x4-ish
// coefficient block at self+0x1c..0x58 with the four basis vectors basis0..basis3 and the
// parameter t, writing the interpolated position to outPos and its derivative/tangent
// to outTan. Pure straight-line float arithmetic (load order preserved from the original).
#include "mem_tag_ref_assign_new_base.h"

// Struct_14018db40_spline: a segment record: the 4x4 coefficient block (16 floats) at +0x1c; src: SHAPE (class not known)
struct Struct_14018db40_spline {
    unsigned char _pad_0[0x1C];
    float m[16];  // 1C..5B
};
static_assert(sizeof(Struct_14018db40_spline) == 0x5C, "Struct_14018db40_spline layout");

extern "C" void sub_14018db40(Struct_14018db40_spline* self /* src: SHAPE (call sites pass the segment record by address) */, float* basis0 /* src: GUESS (medium) */,
                              float* basis1 /* src: GUESS (medium) */,
                              float* basis2 /* src: GUESS (medium) */,
                              float* basis3 /* src: GUESS (medium) */,
                              float t, float* outPos /* src: GUESS (medium) */,
                              float* outTan /* src: GUESS (medium) */) {
    float m20 = self->m[1];  // src: GUESS (low)
    float m1c = self->m[0];  // src: GUESS (low)
    float m24 = self->m[2];  // src: GUESS (low)
    float m28 = self->m[3];  // src: GUESS (low)
    float p5y = basis3[1];  // src: GUESS (low)
    float p5z = basis3[2];  // src: GUESS (low)
    float p4x = *basis2;  // src: GUESS (low)
    float p5x = *basis3;  // src: GUESS (low)
    float p2x = *basis0;  // src: GUESS (low)
    float p2y = basis0[1];  // src: GUESS (low)
    float p2z = basis0[2];  // src: GUESS (low)

    float f22 = p2x * m1c + *basis1 * m20 + p4x * m24 + p5x * m28;  // src: GUESS (low)
    float f23 = p2y * m1c + basis1[1] * m20 + basis2[1] * m24 + p5y * m28;  // src: GUESS (low)

    float m34 = self->m[6];  // src: GUESS (low)
    float m30 = self->m[5];  // src: GUESS (low)
    float m2c = self->m[4];  // src: GUESS (low)
    float m38 = self->m[7];  // src: GUESS (low)

    float f24 = basis1[2] * m20 + m1c * p2z + basis2[2] * m24 + p5z * m28;  // src: GUESS (low)
    float f20 = p2x * m2c + *basis1 * m30 + p4x * m34;  // src: GUESS (low)
    float f21 = p2y * m2c + basis1[1] * m30 + basis2[1] * m34;  // src: GUESS (low)

    float m40 = self->m[9];  // src: GUESS (low)
    float f19 = basis1[2] * m30 + m2c * p2z + basis2[2] * m34;  // src: GUESS (low)
    float m48 = self->m[11];  // src: GUESS (low)
    float m3c = self->m[8];  // src: GUESS (low)
    float m44 = self->m[10];  // src: GUESS (low)
    float m54 = self->m[14];  // src: GUESS (low)

    float f16 = p5x * m48 + p4x * m44 + p2x * m3c + *basis1 * m40;  // src: GUESS (low)
    float f17 = p5y * m48 + basis2[1] * m44 + basis1[1] * m40 + p2y * m3c;  // src: GUESS (low)
    float p4x2 = *basis2;  // src: GUESS (low)
    float f18 = p5z * m48 + basis2[2] * m44 + basis1[2] * m40 + m3c * p2z;  // src: GUESS (low)

    float m58 = self->m[15];  // src: GUESS (low)
    float p4y = basis2[1];  // src: GUESS (low)
    float p3y = basis1[1];  // src: GUESS (low)
    float p3x = *basis1;  // src: GUESS (low)
    float m4c = self->m[12];  // src: GUESS (low)
    float m50 = self->m[13];  // src: GUESS (low)

    outPos[2] = p5z * m58 + basis2[2] * m54 + basis1[2] * m50 + m4c * p2z +
                (f18 + (p5z * m38 + f19 + f24 * t) * t) * t;
    outPos[0] = p5x * m58 + p4x2 * m54 + p3x * m50 + p2x * m4c +
                (f16 + (p5x * m38 + f20 + f22 * t) * t) * t;
    outPos[1] = p5y * m58 + p4y * m54 + p3y * m50 + p2y * m4c +
                (f17 + (p5y * m38 + f21 + f23 * t) * t) * t;

    outTan[0] = f16 + ((m38 + m38) * p5x + f20 + f20 + f22 * 3.0f * t) * t;
    outTan[1] = f17 + ((m38 + m38) * p5y + f21 + f21 + f23 * 3.0f * t) * t;
    outTan[2] = f18 + ((m38 + m38) * p5z + f19 + f19 + f24 * 3.0f * t) * t;
}
