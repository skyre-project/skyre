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
void BSPathingSpline::SetKeys(float* startPoint /* src: GUESS (medium) */, float* endPoint /* src: GUESS (medium) */, float* startTangent /* src: GUESS (medium) */, float* endTangent /* src: GUESS (medium) */) {
    SKD_FN(140190410);
    float* coeffs /* src: GUESS (medium) */ = (float*)this;
    float tmp1, tmp2, tmp3, tmp4, tmp5;  // src: GUESS (low)

    tmp4 = startPoint[1] + startPoint[1];
    tmp3 = startPoint[2] + startPoint[2];
    tmp5 = *startPoint + *startPoint;
    coeffs[1] = tmp4;
    coeffs[2] = tmp3;
    *coeffs = tmp5;
    tmp5 = tmp5 - *startTangent * 2.0f;
    tmp3 = tmp3 - startTangent[2] * 2.0f;
    tmp4 = tmp4 - startTangent[1] * 2.0f;
    *coeffs = tmp5;
    coeffs[2] = tmp3;
    coeffs[1] = tmp4;
    tmp4 = endPoint[1] + tmp4;
    tmp5 = tmp5 + *endPoint;
    tmp3 = endPoint[2] + tmp3;
    coeffs[1] = tmp4;
    *coeffs = tmp5;
    coeffs[2] = tmp3;
    tmp2 = endTangent[2];
    tmp1 = *endTangent;
    coeffs[1] = endTangent[1] + tmp4;
    coeffs[2] = tmp2 + tmp3;
    *coeffs = tmp5 + tmp1;

    tmp2 = startPoint[2];
    tmp1 = *startPoint;
    coeffs[4] = startPoint[1] * -3.0f;
    coeffs[5] = tmp2 * -3.0f;
    coeffs[3] = tmp1 * -3.0f;
    tmp2 = startTangent[1];
    tmp4 = *startTangent * 3.0f + tmp1 * -3.0f;
    coeffs[5] = startTangent[2] * 3.0f + coeffs[5];
    coeffs[3] = tmp4;
    coeffs[4] = tmp2 * 3.0f + coeffs[4];
    tmp2 = endPoint[1];
    tmp1 = endPoint[2];
    tmp4 = tmp4 - *endPoint * 2.0f;
    coeffs[3] = tmp4;
    coeffs[4] = coeffs[4] - tmp2 * 2.0f;
    coeffs[5] = coeffs[5] - tmp1 * 2.0f;
    tmp2 = endTangent[1];
    tmp1 = endTangent[2];
    coeffs[3] = tmp4 - *endTangent;
    coeffs[4] = coeffs[4] - tmp2;
    coeffs[5] = coeffs[5] - tmp1;

    coeffs[6] = *endPoint;
    coeffs[7] = endPoint[1];
    coeffs[8] = endPoint[2];
    coeffs[9] = *startPoint;
    coeffs[10] = startPoint[1];
    coeffs[0xb] = startPoint[2];
    tmp2 = *startTangent;
    coeffs[0xc] = tmp2;
    coeffs[0xd] = startTangent[1];
    coeffs[0xe] = startTangent[2];
    tmp2 = tmp2 - *startPoint;
    coeffs[0xc] = tmp2;
    tmp1 = coeffs[0xd] - startPoint[1];
    coeffs[0xd] = tmp1;
    tmp2 = tmp2 * tmp2 + tmp1 * tmp1;
    coeffs[0xe] = coeffs[0xe] - startPoint[2];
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
    vec->c3.x = *(float*)NiPoint3_ZERO;
    vec->c3.y = *(float*)g_HighProcessData_ctor_float;
    vec->c3.z = *(float*)g_HighProcessData_ctor_float_2;
    vec->c2.x = *(float*)NiPoint3_ZERO;
    vec->c2.y = *(float*)g_HighProcessData_ctor_float;
    vec->c2.z = *(float*)g_HighProcessData_ctor_float_2;
    vec->c1.x = *(float*)NiPoint3_ZERO;
    vec->c1.y = *(float*)g_HighProcessData_ctor_float;
    vec->c1.z = *(float*)g_HighProcessData_ctor_float_2;
    vec->c0.x = *(float*)NiPoint3_ZERO;
    vec->c0.y = *(float*)g_HighProcessData_ctor_float;
    vec->c0.z = *(float*)g_HighProcessData_ctor_float_2;
    vec->splineDelta.x = *(float*)NiPoint3_ZERO;
    vec->splineDelta.y = *(float*)g_HighProcessData_ctor_float;
    vec->splineDelta.z = *(float*)g_HighProcessData_ctor_float_2;
    *(unsigned*)((float*)vec + 15) = 0x7f7fffffu;  // FLT_MAX bit pattern
    return (float*)vec;  // src: GUESS (low)
}
