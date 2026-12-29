// NiMatrix3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMatrix3.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiMatrix3.cpp.
#include "types/NiMatrix3.h"
#include "types/Struct_1407f7360.h"
#include <xmmintrin.h>
#include "mem_tag_handle_ref_spin_guard.h"
extern "C" __m128 sincosf_a8050(float);
extern "C" float* NiMatrix3_times(const void* left, void* out, const void* right);
// 1401d6580
struct M3 {
    float m[9];
};

// sub_140edf900  name: NiMatrix3::FromEulerAnglesZXY  // src: LE_MAP (?FromEulerAnglesZXY@NiMatrix3@@QAEXMMM@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140edf900 - compose a NiMatrix3 rotation from three axis angles.
// Builds three axis-rotation matrices via the sincos helper sub_1415a8050
// (returns {x, f(x)} packed in xmm0), concatenates them with the matrix
// multiply helper sub_1401d6580, and copies the 36-byte result out.
void NiMatrix3::FromEulerAnglesZXY(float angleZ /* src: GUESS (medium) */, float angleX /* src: GUESS (medium) */, float angleY /* src: GUESS (medium) */) {
    SKD_FN(140edf900);
    M3* out = (M3*)this;
    M3 rotX;  // src: GUESS (medium)
    M3 rotY;  // src: GUESS (medium)
    M3 rotZ;  // src: GUESS (medium)

    // sincos helper returns {sin, cos} in the low two lanes
    __m128 r = sincosf_a8050(angleX);
    float sine = _mm_cvtss_f32(r);  // src: GUESS (medium)
    float cosine = _mm_cvtss_f32(_mm_shuffle_ps(r, r, 1));  // src: GUESS (medium)
    rotX.m[0] = 1.0f;
    rotX.m[1] = 0.0f;
    rotX.m[2] = 0.0f;
    rotX.m[3] = 0.0f;
    rotX.m[4] = cosine;
    rotX.m[5] = sine;
    rotX.m[6] = 0.0f;
    rotX.m[7] = -sine;
    rotX.m[8] = cosine;

    r = sincosf_a8050(angleY);
    sine = _mm_cvtss_f32(r);
    cosine = _mm_cvtss_f32(_mm_shuffle_ps(r, r, 1));
    rotY.m[0] = cosine;
    rotY.m[1] = 0.0f;
    rotY.m[2] = -sine;
    rotY.m[3] = 0.0f;
    rotY.m[4] = 1.0f;
    rotY.m[5] = 0.0f;
    rotY.m[6] = sine;
    rotY.m[7] = 0.0f;
    rotY.m[8] = cosine;

    r = sincosf_a8050(angleZ);
    sine = _mm_cvtss_f32(r);
    cosine = _mm_cvtss_f32(_mm_shuffle_ps(r, r, 1));
    rotZ.m[0] = cosine;
    rotZ.m[1] = sine;
    rotZ.m[2] = 0.0f;
    rotZ.m[3] = -sine;
    rotZ.m[4] = cosine;
    rotZ.m[5] = 0.0f;
    rotZ.m[6] = 0.0f;
    rotZ.m[7] = 0.0f;
    rotZ.m[8] = 1.0f;

    // chain the products: rotX * rotY, then rotZ * that
    M3 scratch;  // src: GUESS (low)
    Struct_1407f7360* partial = (Struct_1407f7360*)NiMatrix3_times(&rotX, &scratch, &rotY);  // src: GUESS (medium)
    M3* composed = (M3*)NiMatrix3_times(&rotZ, &rotX, partial);  // src: GUESS (medium)
    *out = *composed;
}

// sub_140edebf0  name: NiMatrix3::TransposeTimes  // src: FO4_PDB (NiMatrix3::TransposeTimes, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140edebf0 -- NiMatrix3 transpose-multiply: out = Transpose(a) * b (row-major 3x3 floats);
// returns out.  out may alias the inputs, so `a` is re-read through memory after each store.
float* NiMatrix3::TransposeTimes(float* out, const float* b) {
    SKD_FN(140edebf0);
    float rhsFirst = b[0], b3 = b[3], b6 = b[6];  // src: GUESS (medium) (first column of b, read before any store to out)
    out[0] = ((const float*)this)[0] * rhsFirst + ((const float*)this)[3] * b3 + ((const float*)this)[6] * b6;
    out[3] = ((const float*)this)[1] * rhsFirst + ((const float*)this)[4] * b3 + ((const float*)this)[7] * b6;
    out[6] = ((const float*)this)[2] * rhsFirst + ((const float*)this)[5] * b3 + ((const float*)this)[8] * b6;
    float rhsSecond = b[1], b4 = b[4], b7 = b[7];  // src: GUESS (medium) (second column of b)
    out[1] = rhsSecond * ((const float*)this)[0] + b4 * ((const float*)this)[3] + b7 * ((const float*)this)[6];
    out[4] = rhsSecond * ((const float*)this)[1] + b4 * ((const float*)this)[4] + b7 * ((const float*)this)[7];
    out[7] = rhsSecond * ((const float*)this)[2] + b4 * ((const float*)this)[5] + b7 * ((const float*)this)[8];
    float rhsThird = b[2], b5 = b[5], b8 = b[8];  // src: GUESS (medium) (third column of b)
    out[2] = rhsThird * ((const float*)this)[0] + b5 * ((const float*)this)[3] + b8 * ((const float*)this)[6];
    out[5] = rhsThird * ((const float*)this)[1] + b5 * ((const float*)this)[4] + b8 * ((const float*)this)[7];
    out[8] = rhsThird * ((const float*)this)[2] + b5 * ((const float*)this)[5] + b8 * ((const float*)this)[8];
    return out;
}
