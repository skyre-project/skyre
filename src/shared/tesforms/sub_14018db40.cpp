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
    float endY = basis3[1];  // src: GUESS (low)
    float endZ = basis3[2];  // src: GUESS (low)
    float tailX = *basis2;  // src: GUESS (low)
    float endX = *basis3;  // src: GUESS (low)
    float startX = *basis0;  // src: GUESS (low)
    float startY = basis0[1];  // src: GUESS (low)
    float startZ = basis0[2];  // src: GUESS (low)

    float partX = startX * m1c + *basis1 * matA + tailX * matB + endX * matC;  // src: GUESS (low)
    float partY = startY * m1c + basis1[1] * matA + basis2[1] * matB + endY * matC;  // src: GUESS (low)

    float matD = self->m[6];  // src: GUESS (low)
    float matE = self->m[5];  // src: GUESS (low)
    float m2c = self->m[4];  // src: GUESS (low)
    float matF = self->m[7];  // src: GUESS (low)

    float partZ = basis1[2] * matA + m1c * startZ + basis2[2] * matB + endZ * matC;  // src: GUESS (low)
    float coefX = startX * m2c + *basis1 * matE + tailX * matD;  // src: GUESS (low)
    float coefY = startY * m2c + basis1[1] * matE + basis2[1] * matD;  // src: GUESS (low)

    float matG = self->m[9];  // src: GUESS (low)
    float coefZ = basis1[2] * matE + m2c * startZ + basis2[2] * matD;  // src: GUESS (low)
    float matH = self->m[11];  // src: GUESS (low)
    float m3c = self->m[8];  // src: GUESS (low)
    float matI = self->m[10];  // src: GUESS (low)
    float matJ = self->m[14];  // src: GUESS (low)

    float termX = endX * matH + tailX * matI + startX * m3c + *basis1 * matG;  // src: GUESS (low)
    float termY = endY * matH + basis2[1] * matI + basis1[1] * matG + startY * m3c;  // src: GUESS (low)
    float p4x2 = *basis2;  // src: GUESS (low)
    float termZ = endZ * matH + basis2[2] * matI + basis1[2] * matG + m3c * startZ;  // src: GUESS (low)

    float matK = self->m[15];  // src: GUESS (low)
    float tailY = basis2[1];  // src: GUESS (low)
    float ctrlY = basis1[1];  // src: GUESS (low)
    float ctrlX = *basis1;  // src: GUESS (low)
    float m4c = self->m[12];  // src: GUESS (low)
    float matL = self->m[13];  // src: GUESS (low)

    outPos[2] = endZ * matK + basis2[2] * matJ + basis1[2] * matL + m4c * startZ +
                (termZ + (endZ * matF + coefZ + partZ * t) * t) * t;
    outPos[0] = endX * matK + p4x2 * matJ + ctrlX * matL + startX * m4c +
                (termX + (endX * matF + coefX + partX * t) * t) * t;
    outPos[1] = endY * matK + tailY * matJ + ctrlY * matL + startY * m4c +
                (termY + (endY * matF + coefY + partY * t) * t) * t;

    outTan[0] = termX + ((matF + matF) * endX + coefX + coefX + partX * 3.0f * t) * t;
    outTan[1] = termY + ((matF + matF) * endY + coefY + coefY + partY * 3.0f * t) * t;
    outTan[2] = termZ + ((matF + matF) * endZ + coefZ + coefZ + partZ * 3.0f * t) * t;
}
