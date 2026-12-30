// NiMatrix3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMatrix3.h
#include "types/NiMatrix3.h"
#include <intrin.h>
#include "mem_tag_field_vcall.h"
#include <xmmintrin.h>
#include "types/Struct_1407f7360.h"
#include "skd_ints.h"
#include "types/NiStream.h"
#include <math.h>
#include "ni_math.h"

namespace {
// Struct_140eded80_readPtr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140eded80_readPtr {
    unsigned char _pad_0[0x4];
    float x;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140eded80_readPtr_b: the fields this code uses; src: SHAPE (11 accesses, class not known)
struct Struct_140eded80_readPtr_b {
    unsigned char _pad_0[0x4];
    float z;                        // 04  src: GUESS (medium)
    float nextX;                        // 08  src: GUESS (medium)
    float nextY;                        // 0C  src: GUESS (medium)
    float nextZ;                        // 10  src: GUESS (medium)
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
};
}
extern "C" float acosf_a98fa(float x);
// 1415a98fa: likely acos
namespace {
__forceinline float fsqrt_ss(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}
}
extern "C" float asinf_a9900(float);
extern "C" float FastATan2Approx(float y, float x);
extern "C" __m128 sincosf_a8050(float x, float y, float z);
extern "C" float* NiMatrix3_times(const void* A, void* out, const void* B);
// 1401d6580
namespace {
struct M3 {
    float m[9];
};
}
namespace {
// Struct_140ede800_out_matrix: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ede800_out_matrix {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140ede800_out_matrix) == 0x20, "Struct_140ede800_out_matrix layout");
}
// 1415a8050
static inline unsigned long long sc(float x) {
    union {
        double d;
        unsigned long long u;
    } v;
    v.d = ((double (*)(float))sincosf_a8050)(x);
    return v.u;
}
struct Stream {
    void** vt;
    unsigned pos;
    unsigned pad;
    unsigned (*read)(Stream*, void*, unsigned, unsigned*, unsigned);
};
struct Stream_140edfb70 {
    void** vt;
    unsigned pos;
    unsigned pad;
    unsigned (*read)(Stream_140edfb70*, void*, unsigned, unsigned*, unsigned);
    unsigned (*write)(Stream_140edfb70*, void*, unsigned, unsigned*, unsigned);
};
namespace {
using namespace ni_math;

// too small to change the sum of the two diagonal values next to it; also true when one of the numbers is not a number (NaN),
// which ends the search at once
__forceinline bool IsNegligible(float offDiagonal, float diagonal0, float diagonal1) {
    const float sum = fabsf(diagonal0) + fabsf(diagonal1);
    return !(fabsf(offDiagonal) + sum > sum);
}

struct Rotation2 {
    float sine;
    float cosine;
};

// the rotation whose sine and cosine are in the proportion y : x; length gets the length of (x, y)
__forceinline Rotation2 RotationTowards(float x, float y, float& length) {
    if (fabsf(y) >= fabsf(x)) {
        const float ratio = x / y;
        const float root = Sqrt(ratio * ratio + 1.0f);
        const float sine = 1.0f / root;
        length = y * root;
        return {sine, ratio * sine};
    }
    const float ratio = y / x;
    const float root = Sqrt(ratio * ratio + 1.0f);
    const float cosine = 1.0f / root;
    length = x * root;
    return {ratio * cosine, cosine};
}

// turns two neighbouring columns into each other
__forceinline void RotateColumns(Matrix3& matrix, int column, const Rotation2& rotation) {
    for (int row = 0; row < 3; ++row) {
        const float left = matrix.entry[row][column];
        const float right = matrix.entry[row][column + 1];
        matrix.entry[row][column] = left * rotation.cosine - right * rotation.sine;
        matrix.entry[row][column + 1] = left * rotation.sine + right * rotation.cosine;
    }
}

// the exact solution for a 2x2 block once the matrix has fallen apart
__forceinline void SolveBlock(Matrix3& matrix, int column, float& diagonal0, float& diagonal1, float offDiagonal) {
    const float sum = diagonal0 + diagonal1;
    const float difference = diagonal0 - diagonal1;
    const float root = Sqrt(offDiagonal * 4.0f * offDiagonal + difference * difference);
    const float lower = (sum - root) * 0.5f;
    const float upper = (root + sum) * 0.5f;

    Rotation2 rotation;
    if (difference >= 0.0f)
        rotation = {diagonal0 - lower, offDiagonal};
    else
        rotation = {offDiagonal, diagonal1 - lower};
    const float inverseLength = 1.0f / Sqrt(rotation.sine * rotation.sine + rotation.cosine * rotation.cosine);
    rotation.sine *= inverseLength;
    rotation.cosine *= inverseLength;
    RotateColumns(matrix, column, rotation);
    diagonal0 = lower;
    diagonal1 = upper;
}

// one round: makes both numbers beside the diagonal smaller
__forceinline void Step(Matrix3& matrix, float* diagonal, float* offDiagonal) {
    const float halfRatio = (diagonal[1] - diagonal[0]) * (0.5f / offDiagonal[0]);  // src: GUESS (medium)
    const float root = Sqrt(halfRatio * halfRatio + 1.0f);
    const float shift = offDiagonal[0] / (halfRatio >= 0.0f ? root + halfRatio : halfRatio - root);

    float length;
    Rotation2 rotation = RotationTowards(diagonal[2] - diagonal[0] + shift, offDiagonal[1], length);
    RotateColumns(matrix, 1, rotation);
    const float oldOff1 = offDiagonal[1];
    const float rotatedOff0 = offDiagonal[0] * rotation.cosine;  // src: GUESS (medium)
    const float bulge = offDiagonal[0] * rotation.sine;  // src: GUESS (medium)
    float change = (oldOff1 + oldOff1) * rotation.cosine + (diagonal[1] - diagonal[2]) * rotation.sine;  // src: GUESS (medium)
    const float moved = change * rotation.sine;  // src: GUESS (medium)

    rotation = RotationTowards(change * rotation.cosine - oldOff1, bulge, offDiagonal[1]);
    RotateColumns(matrix, 0, rotation);
    const float middle = diagonal[1] - moved;  // src: GUESS (medium)
    diagonal[2] = moved + diagonal[2];
    change = (rotatedOff0 + rotatedOff0) * rotation.cosine + (diagonal[0] - middle) * rotation.sine;
    offDiagonal[0] = change * rotation.cosine - rotatedOff0;
    diagonal[1] = middle + change * rotation.sine;
    diagonal[0] = diagonal[0] - change * rotation.sine;
}
}
namespace {
// Struct_140eddf60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eddf60_self {
    float entryXX;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x8];
    float zComponent;                        // 0C  src: GUESS (low)
    float entryYY;                        // 10  src: GUESS (low)
    float entryYZ;                        // 14  src: GUESS (low)
    float entryZX;                        // 18  src: GUESS (low)
    float entryZY;                        // 1C  src: GUESS (low)
    float entryZZ;                        // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140eddf60_self) == 0x28, "Struct_140eddf60_self layout");
}
// asin/atan2-style angle extraction from a1 (sub_140ede070): writes *a2, *a3, *a4, returns 1 on the full branch.
namespace {
// Struct_140ede070_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ede070_self {
    float entryXX;                        // 00  src: GUESS (low)
    float entryXY;                        // 04  src: GUESS (low)
    float entryXZ;                        // 08  src: GUESS (low)
    float entryYX;                        // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    float sinValue;                        // 18  src: GUESS (low)
    float entryZY;                        // 1C  src: GUESS (low)
    float entryZZ;                        // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140ede070_self) == 0x28, "Struct_140ede070_self layout");
}

// sub_140edd880  name: NiMatrix3::Congruence  // src: LE_MAP (?Congruence@NiMatrix3@@QBE?AV1@ABV1@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140edd880: 3x3 float matrix chain (T = B*A, out = T*B^T); returns out
float* NiMatrix3::Congruence(float* out /* src: GUESS (medium) */, float* mat_b /* src: GUESS (medium) */) {
    SKD_FN(140edd880);
    float* mat_a /* src: GUESS (medium) */ = (float*)this;
    float tmp[9];  // src: GUESS (medium) intermediate T = B*A, row-major 3x3
    const float* A = mat_a;  // src: GUESS (medium) first input matrix
    const float* B = mat_b;  // src: GUESS (medium) second input matrix
    for (int k = 0; k < 3; ++k) {  // src: GUESS (high) row index
        for (int j = 0; j < 3; ++j) {  // src: GUESS (high) column index
            tmp[3 * k + j] = (B[3 * k + 1] * A[j + 3] + B[3 * k] * A[j]) + B[3 * k + 2] * A[j + 6];
        }
    }
    // second pass: out = T * B^T
    for (int s = 0; s < 3; ++s) {  // src: GUESS (high) row index of out
        for (int j = 0; j < 3; ++j) {  // src: GUESS (high) column index of out
            out[3 * s + j] = (tmp[3 * s] * B[3 * j] + tmp[3 * s + 1] * B[3 * j + 1]) + tmp[3 * s + 2] * B[3 * j + 2];
        }
    }
    return out;  // src: GUESS (low)
}

// sub_140edd980  name: NiMatrix3::ExtractAngleAndAxis  // src: FO4_PDB (order: between 140edd880 and 140eddc30; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 828, here 677)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140edd980: NiMatrix3::ExtractAngleAndAxis (3x3 rotation matrix to angle + axis)
void NiMatrix3::ExtractAngleAndAxis(float* angle /* src: GUESS (high) */, float* x /* src: GUESS (high) */, float* y /* src: GUESS (high) */, float* z /* src: GUESS (high) */) {
    SKD_FN(140edd980);
    // trace term: cos(theta) = (trace - 1) / 2
    float cosTheta = (((const float*)this)[0] + ((const float*)this)[4] + ((const float*)this)[8] - 1.0f) * 0.5f;  // src: GUESS (high)
    float theta;  // src: GUESS (medium)
    if (cosTheta <= -1.0f) {
        theta = 3.1415927f;
    } else if (cosTheta >= 1.0f) {
        theta = 0.0f;
    } else {
        theta = acosf_a98fa(cosTheta);
    }

    *angle = theta;
    // axis from the skew-symmetric part of the matrix
    *x = ((const float*)this)[5] - ((const float*)this)[7];
    *y = ((const float*)this)[6] - ((const float*)this)[2];
    *z = ((const float*)this)[1] - ((const float*)this)[3];

    float vx = *x;  // src: GUESS (medium)
    float vy = *y;  // src: GUESS (medium)
    float vz = *z;  // src: GUESS (medium)
    float len = fsqrt_ss(vy * vy + vx * vx + vz * vz);  // src: GUESS (high)

    if (len > 1.0e-6f) {
        float inv = 1.0f / len;  // src: GUESS (high)
        *x = vx * inv;
        *y = inv * (*y);
        *z = inv * (*z);
    } else {
        // near-zero axis: angle is pi or 0, recover the axis from the diagonal
        if (*angle > 1.0f) {
            *x = fsqrt_ss((((const float*)this)[0] + 1.0f) * 0.5f);
            *y = fsqrt_ss((((const float*)this)[4] + 1.0f) * 0.5f);
            float sz = fsqrt_ss((((const float*)this)[8] + 1.0f) * 0.5f);  // src: GUESS (medium)
            *z = sz;

            float ty = *y;  // src: GUESS (medium)
            float tx = *x;  // src: GUESS (medium)
            float dx = (tx * ((const float*)this)[0] + ty * ((const float*)this)[1] + sz * ((const float*)this)[2]) - tx;  // src: GUESS (low)
            float dy = (tx * ((const float*)this)[3] + ty * ((const float*)this)[4] + sz * ((const float*)this)[5]) - ty;  // src: GUESS (low)
            float dz = (ty * ((const float*)this)[7] + tx * ((const float*)this)[6] + sz * ((const float*)this)[8]) - sz;  // src: GUESS (low)

            if (dy * dy + dx * dx + dz * dz >= 1.0e-6f) {
                sz = -sz;
                *z = sz;
                float candidateY = *y;  // src: GUESS (medium)
                float candidateX = *x;  // src: GUESS (medium)
                float residualX = (candidateX * ((const float*)this)[0] + candidateY * ((const float*)this)[1] + sz * ((const float*)this)[2]) - candidateX;  // src: GUESS (low)
                float residualY = (candidateX * ((const float*)this)[3] + candidateY * ((const float*)this)[4] + sz * ((const float*)this)[5]) - candidateY;  // src: GUESS (low)
                float residualZ = (candidateY * ((const float*)this)[7] + candidateX * ((const float*)this)[6] + sz * ((const float*)this)[8]) - sz;  // src: GUESS (low)
                if (residualY * residualY + residualX * residualX + residualZ * residualZ >= 1.0e-6f) {
                    *y = -candidateY;
                }
            }
        } else {
            *x = 1.0f;
            *y = 0.0f;
            *z = 0.0f;
        }
    }
}

// sub_140eddc30  name: NiMatrix3::ToEulerAnglesXYZ  // src: LE_MAP (?ToEulerAnglesXYZ@NiMatrix3@@QBE_NAAM00@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140eddc30 -- extract Euler angles from a 3x3 rotation matrix m (row-major floats): pitch = -asin(clamped m[2]) -> *b;
// gimbal-lock cases (|pitch| >= pi/2) give yaw from m[3],m[4] and roll 0 (returns false); otherwise yaw = -atan2(-m[5], m[8]) -> *a,
// roll = -atan2(-m[1], m[0]) -> *c (returns true).
char NiMatrix3::ToEulerAnglesXYZ(float* rfXAngle /* name src: FO4_PDB */, float* rfYAngle /* name src: FO4_PDB */, float* rfZAngle /* name src: FO4_PDB */) {
    SKD_FN(140eddc30);
    float* m /* src: GUESS (high) */ = (float*)this;
    float sinPitch = m[2];  // clamped sin(pitch), then pitch itself (src: GUESS (low))
    if (sinPitch <= -1.0f)
        sinPitch = -1.5707964f;
    else if (1.0f <= sinPitch)
        sinPitch = 1.5707964f;  // src: GUESS (low)
    else
        sinPitch = asinf_a9900(sinPitch);  // src: GUESS (low)
    *rfYAngle = -sinPitch;
    if (1.5707964f <= -sinPitch) {
        // gimbal lock: roll is zeroed, yaw taken from the other matrix terms
        float r = FastATan2Approx(m[3], m[4]);  // src: GUESS (low)
        *rfZAngle = 0.0f;
        *rfXAngle = -r;
        return 0;
    }
    if (sinPitch < 1.5707964f) {
        *rfXAngle = -FastATan2Approx(-m[5], m[8]);
        *rfZAngle = -FastATan2Approx(-m[1], m[0]);
        return 1;
    }
    *rfZAngle = 0.0f;
    *rfXAngle = FastATan2Approx(m[3], m[4]);
    return 0;
}

// sub_140ede280  name: NiMatrix3::FromEulerAnglesXYZ  // src: LE_MAP (?FromEulerAnglesXYZ@NiMatrix3@@QAEXMMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void NiMatrix3::FromEulerAnglesXYZ(float angleX /* src: GUESS (medium) */, float angleY /* src: GUESS (medium) */, float angleZ /* src: GUESS (medium) */) {
    SKD_FN(140ede280);
    M3* out /* src: GUESS (medium) */ = (M3*)this;
    M3 matX, matY, matZ;  // src: GUESS (medium)

    // sub_1415a8050 yields a (cos, sin)-style pair packed in a vector
    __m128 r = sincosf_a8050(angleX, angleX, angleY);  // src: GUESS (low)
    float lo = _mm_cvtss_f32(r);  // src: GUESS (low)
    float hi = _mm_cvtss_f32(_mm_shuffle_ps(r, r, 1));  // src: GUESS (low)
    matX.m[0] = 1.0f;
    matX.m[1] = 0.0f;
    matX.m[2] = 0.0f;
    matX.m[3] = 0.0f;
    matX.m[4] = hi;
    matX.m[5] = lo;
    matX.m[6] = 0.0f;
    matX.m[7] = -lo;
    matX.m[8] = hi;

    r = sincosf_a8050(angleY, angleY, hi);
    lo = _mm_cvtss_f32(r);
    hi = _mm_cvtss_f32(_mm_shuffle_ps(r, r, 1));
    matY.m[0] = hi;
    matY.m[1] = 0.0f;
    matY.m[2] = -lo;
    matY.m[3] = 0.0f;
    matY.m[4] = 1.0f;
    matY.m[5] = 0.0f;
    matY.m[6] = lo;
    matY.m[7] = 0.0f;
    matY.m[8] = hi;

    r = sincosf_a8050(angleZ, angleZ, hi);
    lo = _mm_cvtss_f32(r);
    hi = _mm_cvtss_f32(_mm_shuffle_ps(r, r, 1));
    matZ.m[0] = hi;
    matZ.m[1] = lo;
    matZ.m[2] = 0.0f;
    matZ.m[3] = -lo;
    matZ.m[4] = hi;
    matZ.m[5] = 0.0f;
    matZ.m[6] = 0.0f;
    matZ.m[7] = 0.0f;
    matZ.m[8] = 1.0f;

    M3 scratch;  // src: GUESS (medium) temporary for Y * Z
    float* rotYZ = NiMatrix3_times(matY.m, scratch.m, matZ.m);  // src: GUESS (medium)
    M3* rotXYZ = (M3*)NiMatrix3_times(matX.m, matZ.m, rotYZ);  // src: GUESS (medium)
    *out = *rotXYZ;
}

// sub_140ede800  name: NiMatrix3::FromEulerAnglesZYX  // src: LE_MAP (?FromEulerAnglesZYX@NiMatrix3@@QAEXMMM@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140ede800 -- build a 3x3 rotation matrix from three euler angles: form per-axis rotation
//   matrices (via sincos sub_1415a8050) and multiply them (sub_1401d6580), store result in param_1.
// sincos: returns the two packed floats (cos/sin) in xmm0; read the low 64 bits as a double and keep the bits
void NiMatrix3::FromEulerAnglesZYX(float angle_z /* src: GUESS (low) */, float angle_y /* src: GUESS (low) */, float angle_x /* src: GUESS (low) */) {
    SKD_FN(140ede800);
    unsigned int* out_matrix /* src: GUESS (medium) */ = (unsigned int*)this;
    unsigned int rot_y[9];  // src: GUESS (medium)
    unsigned int rot_x[9];  // src: GUESS (medium)
    unsigned int rot_z[9];  // src: GUESS (medium)
    unsigned char scratch[72];  // src: GUESS (medium)
    u64 r;  // src: GUESS (high)

    // X-axis rotation from angle_x: cos/sin packed into rot_x
    r = sc(angle_x);
    rot_x[4] = r >> 0x20;
    rot_x[5] = r;
    rot_x[7] = rot_x[5] ^ 0x80000000;
    rot_x[0] = 0x3f800000;
    rot_x[1] = 0;
    rot_x[2] = 0;
    rot_x[3] = 0;
    rot_x[6] = 0;
    rot_x[8] = rot_x[4];

    // Y-axis rotation from angle_y
    r = sc(angle_y);
    rot_y[0] = r >> 0x20;
    rot_y[6] = r;
    rot_y[2] = rot_y[6] ^ 0x80000000;
    rot_y[4] = 0x3f800000;
    rot_y[1] = 0;
    rot_y[3] = 0;
    rot_y[5] = 0;
    rot_y[7] = 0;
    rot_y[8] = rot_y[0];

    // Z-axis rotation from angle_z
    r = sc(angle_z);
    rot_z[0] = r >> 0x20;
    rot_z[1] = r;
    rot_z[3] = rot_z[1] ^ 0x80000000;
    rot_z[5] = 0;
    rot_z[6] = 0;
    rot_z[7] = 0;
    rot_z[8] = 0x3f800000;
    rot_z[2] = 0;
    rot_z[4] = rot_z[0];

    Struct_1407f7360* partial = (Struct_1407f7360*)NiMatrix3_times(rot_y, scratch, rot_x);  // src: GUESS (medium)
    unsigned int* result = (unsigned int*)NiMatrix3_times(rot_z, rot_x, partial);  // src: GUESS (medium)
    ((unsigned long long*)out_matrix)[0] = ((unsigned long long*)result)[0];
    ((Struct_140ede800_out_matrix*)out_matrix)->unk08 = ((Struct_140ede800_out_matrix*)result)->unk08;
    ((Struct_140ede800_out_matrix*)out_matrix)->unk10 = ((Struct_140ede800_out_matrix*)result)->unk10;
    ((Struct_140ede800_out_matrix*)out_matrix)->unk18 = ((Struct_140ede800_out_matrix*)result)->unk18;
    out_matrix[8] = result[8];
}

// sub_140eded80  name: NiMatrix3::TransformVertices  // src: FO4_PDB (order: between 140edebf0 and 140edf800; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 928, here 913)
// static
void NiMatrix3::TransformVertices(const float* m /* src: GUESS (high) */, const float* t /* src: GUESS (high) */, unsigned int n /* src: GUESS (high) */, const float* src /* src: GUESS (high) */, float* dst /* src: GUESS (high) */) {
    SKD_FN(140eded80);
    unsigned int done = 0;  // src: GUESS (medium) count of points already transformed
    if (n >= 4) {
        const float* readPtr = src + 1;  // src: GUESS (medium) read cursor, offset by one float
        long long diff = (char*)dst - (char*)src;  // src: GUESS (medium) dst-src byte delta, lets one pointer write both
        s64 blocks = ((n - 4) >> 2) + 1;  // src: GUESS (medium) number of 4-point blocks
        done = 4 * blocks;
        do {
            // four points per iteration, written through the dst-src delta
            ((Struct_140eded80_readPtr*)((char*)readPtr + diff))[-1].x = ((m[0] * readPtr[-1] + t[0]) + readPtr[0] * m[1]) + m[2] * readPtr[1];
            *(float*)((char*)readPtr + diff + 0) = ((m[3] * readPtr[-1] + t[1]) + readPtr[0] * m[4]) + m[5] * readPtr[1];
            ((Struct_140eded80_readPtr_b*)((char*)readPtr + diff))->z = ((m[6] * readPtr[-1] + t[2]) + readPtr[0] * m[7]) + m[8] * readPtr[1];
            ((Struct_140eded80_readPtr_b*)((char*)readPtr + diff))->nextX = ((m[0] * readPtr[2] + t[0]) + readPtr[3] * m[1]) + m[2] * readPtr[4];
            ((Struct_140eded80_readPtr_b*)((char*)readPtr + diff))->nextY = ((m[3] * readPtr[2] + t[1]) + readPtr[3] * m[4]) + m[5] * readPtr[4];
            ((Struct_140eded80_readPtr_b*)((char*)readPtr + diff))->nextZ = ((m[6] * readPtr[2] + t[2]) + readPtr[3] * m[7]) + m[8] * readPtr[4];
            ((Struct_140eded80_readPtr_b*)((char*)readPtr + diff))->unk14 = ((m[0] * readPtr[5] + t[0]) + readPtr[6] * m[1]) + m[2] * readPtr[7];
            ((Struct_140eded80_readPtr_b*)((char*)readPtr + diff))->unk18 = ((m[3] * readPtr[5] + t[1]) + readPtr[6] * m[4]) + m[5] * readPtr[7];
            ((Struct_140eded80_readPtr_b*)((char*)readPtr + diff))->unk1C = ((m[6] * readPtr[5] + t[2]) + readPtr[6] * m[7]) + m[8] * readPtr[7];
            ((Struct_140eded80_readPtr_b*)((char*)readPtr + diff))->unk20 = ((m[0] * readPtr[8] + t[0]) + readPtr[9] * m[1]) + m[2] * readPtr[10];
            ((Struct_140eded80_readPtr_b*)((char*)readPtr + diff))->unk24 = ((m[3] * readPtr[8] + t[1]) + readPtr[9] * m[4]) + m[5] * readPtr[10];
            ((Struct_140eded80_readPtr_b*)((char*)readPtr + diff))->unk28 = ((m[6] * readPtr[8] + t[2]) + readPtr[9] * m[7]) + m[8] * readPtr[10];
            readPtr += 12;
            --blocks;
        } while (blocks);
    }
    if (done < n) {
        long long diff = (char*)dst - (char*)src;  // src: GUESS (medium) dst-src byte delta, same as above
        const float* readPtr = src + 3 * (unsigned long long)done + 1;  // src: GUESS (medium) read cursor past the unrolled part
        s64 left = n - done;  // src: GUESS (medium) points remaining in the scalar tail
        do {
            // scalar tail: one point per iteration
            ((Struct_140eded80_readPtr*)((char*)readPtr + diff))[-1].x = ((m[0] * readPtr[-1] + t[0]) + readPtr[0] * m[1]) + m[2] * readPtr[1];
            *(float*)((char*)readPtr + diff + 0) = ((m[3] * readPtr[-1] + t[1]) + readPtr[0] * m[4]) + m[5] * readPtr[1];
            ((Struct_140eded80_readPtr_b*)((char*)readPtr + diff))->z = ((m[6] * readPtr[-1] + t[2]) + readPtr[0] * m[7]) + m[8] * readPtr[1];
            readPtr += 3;
            --left;
        } while (left);
    }
}

// sub_140edf460  name: NiMatrix3::TransformVerticesAndNormals  // src: FO4_PDB (?TransformVerticesAndNormals@NiMatrix3@@SAXAEBV1@AEBVNiPoint3@@IPEBV2@PEAV2@23@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 7.2)
// static
void NiMatrix3::TransformVerticesAndNormals(float* matrix /* src: GUESS (medium) */, float* bias /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, long long base /* src: GUESS (medium) */, s64 dst0 /* src: GUESS (medium) */, s64 dst1 /* src: GUESS (medium) */, s64 dst2 /* src: GUESS (medium) */) {
    SKD_FN(140edf460);
    float* cur;  // src: GUESS (medium) current input element, starts one float past base
    long long off0;  // src: GUESS (medium) dst0 relative to base
    long long off1;  // src: GUESS (medium) dst1 relative to base
    long long off2;  // src: GUESS (medium) dst2 relative to base
    s64 remaining;  // src: GUESS (high) loop counter
    if (count) {
        cur = (float*)(base + 4);
        off0 = dst0 - base;
        off1 = dst1 - base;
        off2 = dst2 - base;
        remaining = count;
        do {
            *(float*)((char*)cur + off0 - 4) = (float)((float)((float)(*matrix * cur[-1]) + *bias) + (float)(*cur * matrix[1])) + (float)(cur[1] * matrix[2]);
            *(float*)((char*)cur + off0) = (float)((float)((float)(cur[-1] * matrix[3]) + bias[1]) + (float)(matrix[4] * *cur)) + (float)(cur[1] * matrix[5]);
            *(float*)((char*)cur + off0 + 4) = (float)((float)((float)(cur[-1] * matrix[6]) + bias[2]) + (float)(matrix[7] * *cur)) + (float)(cur[1] * matrix[8]);
            *(float*)((char*)cur + off2 - 4) = (float)((float)(*matrix * *(float*)((char*)cur + off1 - 4)) + (float)(matrix[3] * *(float*)((char*)cur + off1))) + (float)(*(float*)((char*)cur + off1 + 4) * matrix[6]);
            *(float*)((char*)cur + off2) = (float)((float)(*(float*)((char*)cur + off1 - 4) * matrix[1]) + (float)(matrix[4] * *(float*)((char*)cur + off1))) + (float)(*(float*)((char*)cur + off1 + 4) * matrix[7]);
            *(float*)((char*)cur + off2 + 4) = (float)((float)(*(float*)((char*)cur + off1 - 4) * matrix[2]) + (float)(matrix[5] * *(float*)((char*)cur + off1))) + (float)(*(float*)((char*)cur + off1 + 4) * matrix[8]);
            cur += 3;
            --remaining;
        } while (remaining);
    }
}

namespace {
// the angle with this sine; values at or past either end of the range give a quarter turn
inline float ClampedAsin_edf800(float sine) {
    if (sine > -1.0f) {
        if (sine < 1.0f)
            return asinf_a9900(sine);
        return 1.5707964f;
    }
    return -1.5707964f;
}
}

// sub_140edf800  name: NiMatrix3::ToEulerAnglesZXY  // src: LE_MAP (?ToEulerAnglesZXY@NiMatrix3@@QBE_NAAM00@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140edf800 -- extract Euler angles from a rotation matrix m (row-major floats): s = m[7] clamped to +/-pi/2 via
// asinf -> *b = -asin(m[7]). If |pitch| < pi/2: *a = -atan2(-m[1], m[4]), *c = -atan2(-m[6], m[8]) and return true.
// Gimbal-locked: *c = 0, *a = +/-atan2(m[2], m[0]) by the sign of the pole, return false.
// body: MUDCRAB (gamebryo/nimain/NiMatrix3_edf800.cpp)
bool NiMatrix3::ToEulerAnglesZXY(float* a, float* b, float* rfYAngle /* name src: FO4_PDB */) {
    SKD_FN(140edf800);
    const float* m = (const float*)this;
    const float x = -ClampedAsin_edf800(m[7]);
    *b = x;

    float turn;
    if (x < 1.5707964f) {
        if (x > -1.5707964f) {
            *a = -FastATan2Approx(-m[1], m[4]);
            *rfYAngle = -FastATan2Approx(-m[6], m[8]);
            return true;
        }
        turn = FastATan2Approx(m[2], m[0]);  // gimbal lock at -pi/2
    } else {
        turn = -FastATan2Approx(m[2], m[0]);  // gimbal lock at +pi/2
    }

    *rfYAngle = 0.0f;
    *a = turn;
    return false;
}

// sub_140edfae0  name: NiMatrix3::LoadBinary  // src: LE_MAP (?LoadBinary@NiMatrix3@@QAEXAAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140edfae0 -- read a 3x3 float matrix (9 consecutive 32-bit values) from the owner's input stream (+0x298).
// body: MUDCRAB (unmapped/support/Owneredfae0_edfae0.cpp)
void NiMatrix3::LoadBinary(NiStream& owner /* src: GUESS (high) */) {
    SKD_FN(140edfae0);
    for (int row = 0; row < 3; ++row) {  // src: GUESS (high)
        for (int column = 0; column < 3; ++column) {  // src: GUESS (high)
            // iStr is read as the raw Stream interface, not as NiBinaryStream
            Stream* reader = (Stream*)owner.iStr;  // src: GUESS (medium)
            unsigned elemSize = 4;  // src: GUESS (low) element size passed by pointer
            reader->pos += reader->read(reader, &((float (*)[3])this)[row][column], 4, &elemSize, 1);
        }
    }
}

// sub_140edfb70  name: NiMatrix3::SaveBinary  // src: FO4_PDB (NiMatrix3::SaveBinary, grow rv6 G1)
// sub_140edfb70 -- write a 3x3 float matrix to the owner's output stream (+0x2a0). Every element whose
// magnitude is at most 1e-8 (but non-zero) is snapped to 0.0 first, then the 9 values are written one by one
// (stream->vt[+0x18]).
unsigned NiMatrix3::SaveBinary(NiStream* owner /* src: GUESS (medium) */) {
    SKD_FN(140edfb70);
    float* matrix /* src: GUESS (medium) */ = (float*)this;
    float* cursor = matrix + 2;  // src: GUESS (medium) walks the matrix in rows of 3, starting at element 2
    s64 rowsLeft = 3;  // src: GUESS (medium)
    do {
        if (fabsf(cursor[-2]) <= 1e-8f && cursor[-2] != 0.0f) cursor[-2] = 0.0f;
        if (fabsf(cursor[-1]) <= 1e-8f && cursor[-1] != 0.0f) cursor[-1] = 0.0f;
        if (fabsf(cursor[0]) <= 1e-8f && cursor[0] != 0.0f) cursor[0] = 0.0f;
        cursor += 3;
        --rowsLeft;
    } while (rowsLeft);
    unsigned written = 0;  // src: GUESS (medium) bytes reported by the last write
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            Stream_140edfb70* stream = (Stream_140edfb70*)owner->oStr;  // src: GUESS (high) output stream at +0x2a0
            unsigned comp = 4;  // src: GUESS (medium) element size passed by pointer to write
            written = stream->write(stream, matrix, 4, &comp, 1);
            stream->pos += written;
            matrix += 1;
        }
    }
    return written;  // src: GUESS (low)
}

// sub_140edfda0  name: NiMatrix3::QLAlgorithm  // src: FO4_PDB (?QLAlgorithm@NiMatrix3@@IEAA_NQEAM0@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 9.3)
// sub_140edfda0: finds the eigenvalues of a symmetric tridiagonal 3x3 matrix, given by its diagonal and the two numbers beside
// it, and turns the columns of a rotation matrix into the eigenvectors. False when 32 rounds were not enough.
bool NiMatrix3::QLAlgorithm(float* diagonal /* src: GUESS (high) */, float* offDiagonal /* src: GUESS (high) */) {
    SKD_FN(140edfda0);
    ni_math::Matrix3* rotation /* src: GUESS (high) */ = (ni_math::Matrix3*)this;
    const int kMaxRounds = 32;  // src: GUESS (high)
    for (int round = 0; round < kMaxRounds; ++round) {
        if (IsNegligible(offDiagonal[0], diagonal[0], diagonal[1])) {
            if (!IsNegligible(offDiagonal[1], diagonal[1], diagonal[2]))
                SolveBlock(*rotation, 1, diagonal[1], diagonal[2], offDiagonal[1]);
            offDiagonal[0] = 0.0f;
            offDiagonal[1] = 0.0f;
            return true;
        }
        if (IsNegligible(offDiagonal[1], diagonal[1], diagonal[2])) {
            SolveBlock(*rotation, 0, diagonal[0], diagonal[1], offDiagonal[0]);
            offDiagonal[0] = 0.0f;
            offDiagonal[1] = 0.0f;
            return true;
        }
        Step(*rotation, diagonal, offDiagonal);
    }
    return false;
}

// sub_140eddf60  name: NiMatrix3::ToEulerAngles  // src: GUESS (confidence: medium) (asin of a matrix element with atan2-style pair splits; outputs three angles and returns success flag)
char NiMatrix3::ToEulerAngles(float* outFirst /* src: GUESS (low) */, float* outAngle /* src: GUESS (low) */, float* outSecond /* src: GUESS (low) */) {
    SKD_FN(140eddf60);
    Struct_140eddf60_self* self /* src: GUESS (low) */ = (Struct_140eddf60_self*)this;
    float angle;  // src: GUESS (medium)
    float zComponent = self->zComponent;  // src: GUESS (medium)
    // Clamp to [-1, 1] before asin; 1.5707964f is pi/2.
    if (zComponent <= -1.0f) {
        angle = -1.5707964f;
    } else if (zComponent >= 1.0f) {
        angle = 1.5707964f;
    } else {
        angle = asinf_a9900(zComponent);
    }
    *outAngle = -angle;
    // Gimbal-lock cases at +/- pi/2: only one angle is recoverable and the second is zeroed.
    if (-angle >= 1.5707964f) {
        *outFirst = -FastATan2Approx(self->entryZY, self->entryZZ);
    } else if (angle >= 1.5707964f) {
        *outFirst = FastATan2Approx(self->entryZY, self->entryZZ);
    } else {
        *outFirst = -FastATan2Approx(-self->entryZX, self->entryXX);
        *outSecond = -FastATan2Approx(-self->entryYZ, self->entryYY);
        return 1;
    }
    *outSecond = 0.0f;
    return 0;
}

// sub_140ede070  name: NiMatrix3::GetEulerAngles  // src: GUESS (confidence: medium) (asin of matrix element at +0x18 gives pitch; atan2 pairs yield yaw/roll; gimbal-lock branch returns )
// asin/atan2-style angle extraction from a1 (sub_140ede070): writes *a2, *a3, *a4, returns 1 on the full branch.
char NiMatrix3::GetEulerAngles(float* outYaw /* src: GUESS (low) */, float* outPitch /* src: GUESS (low) */, float* outRoll /* src: GUESS (low) */) {
    SKD_FN(140ede070);
    Struct_140ede070_self* self /* src: GUESS (medium) */ = (Struct_140ede070_self*)this;
    float sinValue = self->sinValue;  // src: GUESS (medium)
    float angle;  // src: GUESS (medium)
    if (sinValue <= -1.0f) {
        angle = -1.5707964f;
    } else {
        if (sinValue >= 1.0f) {
            *outPitch = 1.5707964f;
            goto L5;
        }
        angle = asinf_a9900(sinValue);
    }
    *outPitch = angle;
    if (angle >= 1.5707964f) goto L5;
    if (angle <= -1.5707964f) goto E3;
    *outYaw = -FastATan2Approx(self->entryYX, self->entryXX);
    *outRoll = -FastATan2Approx(self->entryZY, self->entryZZ);
    return 1;
    // gimbal lock at +90 degrees: roll is folded into yaw
L5: {
    float r = FastATan2Approx(-self->entryXY, self->entryXZ);  // src: GUESS (low)
    *outRoll = 0.0f;
    *outYaw = -r;
}
    return 0;
    // gimbal lock at -90 degrees: same fold, sign kept
E3: {
    float r = FastATan2Approx(-self->entryXY, self->entryXZ);  // src: GUESS (low)
    *outRoll = 0.0f;
    *outYaw = r;
}
    return 0;
}
