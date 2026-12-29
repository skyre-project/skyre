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

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14018db40(Struct_14018db40_spline* self /* src: SHAPE (call sites pass the segment record by address) */, float* basis0 /* src: GUESS (medium) */,
                              float* basis1 /* src: GUESS (medium) */,
                              float* basis2 /* src: GUESS (medium) */,
                              float* basis3 /* src: GUESS (medium) */,
                              float t, float* outPos /* src: GUESS (medium) */,
                              float* outTan /* src: GUESS (medium) */) {
    float matA = self->m[1];  // src: GUESS (low)
    float m1c = self->m[0];  // src: GUESS (low)
    float matB = self->m[2];  // src: GUESS (low)
    float matC = self->m[3];  // src: GUESS (low)
    float p5y = basis3[1];  // src: GUESS (low)
    float p5z = basis3[2];  // src: GUESS (low)
    float p4x = *basis2;  // src: GUESS (low)
    float p5x = *basis3;  // src: GUESS (low)
    float p2x = *basis0;  // src: GUESS (low)
    float p2y = basis0[1];  // src: GUESS (low)
    float p2z = basis0[2];  // src: GUESS (low)

    float partX = p2x * m1c + *basis1 * matA + p4x * matB + p5x * matC;  // src: GUESS (low)
    float partY = p2y * m1c + basis1[1] * matA + basis2[1] * matB + p5y * matC;  // src: GUESS (low)

    float matD = self->m[6];  // src: GUESS (low)
    float matE = self->m[5];  // src: GUESS (low)
    float m2c = self->m[4];  // src: GUESS (low)
    float matF = self->m[7];  // src: GUESS (low)

    float partZ = basis1[2] * matA + m1c * p2z + basis2[2] * matB + p5z * matC;  // src: GUESS (low)
    float coefX = p2x * m2c + *basis1 * matE + p4x * matD;  // src: GUESS (low)
    float coefY = p2y * m2c + basis1[1] * matE + basis2[1] * matD;  // src: GUESS (low)

    float matG = self->m[9];  // src: GUESS (low)
    float coefZ = basis1[2] * matE + m2c * p2z + basis2[2] * matD;  // src: GUESS (low)
    float matH = self->m[11];  // src: GUESS (low)
    float m3c = self->m[8];  // src: GUESS (low)
    float matI = self->m[10];  // src: GUESS (low)
    float matJ = self->m[14];  // src: GUESS (low)

    float termX = p5x * matH + p4x * matI + p2x * m3c + *basis1 * matG;  // src: GUESS (low)
    float termY = p5y * matH + basis2[1] * matI + basis1[1] * matG + p2y * m3c;  // src: GUESS (low)
    float p4x2 = *basis2;  // src: GUESS (low)
    float termZ = p5z * matH + basis2[2] * matI + basis1[2] * matG + m3c * p2z;  // src: GUESS (low)

    float matK = self->m[15];  // src: GUESS (low)
    float p4y = basis2[1];  // src: GUESS (low)
    float p3y = basis1[1];  // src: GUESS (low)
    float p3x = *basis1;  // src: GUESS (low)
    float m4c = self->m[12];  // src: GUESS (low)
    float matL = self->m[13];  // src: GUESS (low)

    outPos[2] = p5z * matK + basis2[2] * matJ + basis1[2] * matL + m4c * p2z +
                (termZ + (p5z * matF + coefZ + partZ * t) * t) * t;
    outPos[0] = p5x * matK + p4x2 * matJ + p3x * matL + p2x * m4c +
                (termX + (p5x * matF + coefX + partX * t) * t) * t;
    outPos[1] = p5y * matK + p4y * matJ + p3y * matL + p2y * m4c +
                (termY + (p5y * matF + coefY + partY * t) * t) * t;

    outTan[0] = termX + ((matF + matF) * p5x + coefX + coefX + partX * 3.0f * t) * t;
    outTan[1] = termY + ((matF + matF) * p5y + coefY + coefY + partY * 3.0f * t) * t;
    outTan[2] = termZ + ((matF + matF) * p5z + coefZ + coefZ + partZ * 3.0f * t) * t;
}
