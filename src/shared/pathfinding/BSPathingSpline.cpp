// BSPathingSpline: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingSpline.h
#include "types/BSPathingSpline.h"
#include "mem_tag_ref_assign_new_base.h"
#include "global_names.h"  // global names
// sub_1411dc620: fills four 3-float vectors from the global default vector DAT_14331c458[3], then +0x3c = FLT_MAX bits. Returns this.
namespace {
}
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];

// sub_140190410  name: BSPathingSpline::SetKeys  // src: FO4_PDB (BSPathingSpline::SetKeys, grow rv6 G1)
// sub_140190410 -- build the 4x4 cubic-spline coefficient block at param_1 from the two
// endpoints (param_3/param_2) and their tangents (param_5/param_4): rows 0-2 are the Hermite
// polynomial coefficients, rows 3 hold the endpoints/tangent and an inverse-squared segment
// length (FLT_MAX when the segment is degenerate). Straight-line float math (store order kept).
void BSPathingSpline::SetKeys(float* p0 /* src: GUESS (medium) */, float* p1 /* src: GUESS (medium) */, float* t0 /* src: GUESS (medium) */, float* t1 /* src: GUESS (medium) */) {
    SKD_FN(140190410);
    float* coeffs /* src: GUESS (medium) */ = (float*)this;
    float tmp1, tmp2, tmp3, tmp4, tmp5;  // src: GUESS (low)

    tmp4 = p0[1] + p0[1];
    tmp3 = p0[2] + p0[2];
    tmp5 = *p0 + *p0;
    coeffs[1] = tmp4;
    coeffs[2] = tmp3;
    *coeffs = tmp5;
    tmp5 = tmp5 - *t0 * 2.0f;
    tmp3 = tmp3 - t0[2] * 2.0f;
    tmp4 = tmp4 - t0[1] * 2.0f;
    *coeffs = tmp5;
    coeffs[2] = tmp3;
    coeffs[1] = tmp4;
    tmp4 = p1[1] + tmp4;
    tmp5 = tmp5 + *p1;
    tmp3 = p1[2] + tmp3;
    coeffs[1] = tmp4;
    *coeffs = tmp5;
    coeffs[2] = tmp3;
    tmp2 = t1[2];
    tmp1 = *t1;
    coeffs[1] = t1[1] + tmp4;
    coeffs[2] = tmp2 + tmp3;
    *coeffs = tmp5 + tmp1;

    tmp2 = p0[2];
    tmp1 = *p0;
    coeffs[4] = p0[1] * -3.0f;
    coeffs[5] = tmp2 * -3.0f;
    coeffs[3] = tmp1 * -3.0f;
    tmp2 = t0[1];
    tmp4 = *t0 * 3.0f + tmp1 * -3.0f;
    coeffs[5] = t0[2] * 3.0f + coeffs[5];
    coeffs[3] = tmp4;
    coeffs[4] = tmp2 * 3.0f + coeffs[4];
    tmp2 = p1[1];
    tmp1 = p1[2];
    tmp4 = tmp4 - *p1 * 2.0f;
    coeffs[3] = tmp4;
    coeffs[4] = coeffs[4] - tmp2 * 2.0f;
    coeffs[5] = coeffs[5] - tmp1 * 2.0f;
    tmp2 = t1[1];
    tmp1 = t1[2];
    coeffs[3] = tmp4 - *t1;
    coeffs[4] = coeffs[4] - tmp2;
    coeffs[5] = coeffs[5] - tmp1;

    coeffs[6] = *p1;
    coeffs[7] = p1[1];
    coeffs[8] = p1[2];
    coeffs[9] = *p0;
    coeffs[10] = p0[1];
    coeffs[0xb] = p0[2];
    tmp2 = *t0;
    coeffs[0xc] = tmp2;
    coeffs[0xd] = t0[1];
    coeffs[0xe] = t0[2];
    tmp2 = tmp2 - *p0;
    coeffs[0xc] = tmp2;
    tmp1 = coeffs[0xd] - p0[1];
    coeffs[0xd] = tmp1;
    tmp2 = tmp2 * tmp2 + tmp1 * tmp1;
    coeffs[0xe] = coeffs[0xe] - p0[2];
    if (0.001f < tmp2) {
        coeffs[0xf] = 1.0f / tmp2;
        return;
    }
    unsigned fltmax = 0x7f7fffffu;  // FLT_MAX bit pattern  // src: GUESS (medium)
    coeffs[0xf] = *(float*)&fltmax;
}

// sub_1411dc620  name: BSPathingSpline::BSPathingSpline  // src: FO4_PDB (BSPathingSpline::BSPathingSpline, exact hash of the masked bytes, unique on both sides)
// sub_1411dc620: fills four 3-float vectors from the global default vector DAT_14331c458[3], then +0x3c = FLT_MAX bits. Returns this.
float* BSPathingSpline::Construct_1411dc620() {
    SKD_FN(1411dc620);
    BSPathingSpline* vec /* src: GUESS (medium) */ = this;
    vec->cubicX = *(float*)NiPoint3_ZERO;
    vec->cubicY = *(float*)g_HighProcessData_ctor_float;
    vec->cubicZ = *(float*)g_HighProcessData_ctor_float_2;
    vec->quadraticX = *(float*)NiPoint3_ZERO;
    vec->quadraticY = *(float*)g_HighProcessData_ctor_float;
    vec->quadraticZ = *(float*)g_HighProcessData_ctor_float_2;
    vec->linearX = *(float*)NiPoint3_ZERO;
    vec->linearY = *(float*)g_HighProcessData_ctor_float;
    vec->linearZ = *(float*)g_HighProcessData_ctor_float_2;
    vec->startX = *(float*)NiPoint3_ZERO;
    vec->startY = *(float*)g_HighProcessData_ctor_float;
    vec->startZ = *(float*)g_HighProcessData_ctor_float_2;
    vec->chordX = *(float*)NiPoint3_ZERO;
    vec->chordY = *(float*)g_HighProcessData_ctor_float;
    vec->chordZ = *(float*)g_HighProcessData_ctor_float_2;
    *(unsigned*)((float*)vec + 15) = 0x7f7fffffu;  // FLT_MAX bit pattern
    return (float*)vec;  // src: GUESS (low)
}
