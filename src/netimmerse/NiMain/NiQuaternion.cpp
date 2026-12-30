// NiQuaternion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiQuaternion.h
#include "types/NiQuaternion.h"
#include <xmmintrin.h>
#include "types/_nested.h"
#include <intrin.h>
#include <windows.h>
#include <math.h>
#include "field_vcall_fixed_strings_ref.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <emmintrin.h>
#include "global_names.h"  // global names
extern "C" const int DAT_1420cf028[3];
static __forceinline float sqrtf_(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
extern "C" __m128 sincosf_a8050(float s);
extern "C" float DAT_141b5be14;
// sub_140ef8d30: NiQuaternion_140ef8d30 conjugate (w, -x, -y, -z)
namespace {
struct NiQuaternion_140ef8d30 {
    float w;
    float x;
    float y;
    float z;
};
}
namespace {
// Struct_140ef8d70_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef8d70_out {
    int unk00;                          // 00
    float scaledX;                        // 04  src: GUESS (low)
    float scaledY;                        // 08  src: GUESS (low)
    float z;                        // 0C  src: GUESS (low) (field of NiQuaternion)
};
static_assert(sizeof(Struct_140ef8d70_out) == 0x10, "Struct_140ef8d70_out layout");
}
extern "C" float acosf_a98fa(float);
extern "C" float crt_sinf(float);
extern "C" void NiQuaternion_Slerp(void* out, float t, void* p, void* q);
extern "C" float DAT_141b5be28;
namespace {
}
namespace {
}
extern "C" char* NiQuaternion_ctor_f8a30(char* q, float w, float x, float y, float z);

// sub_140ef9250  name: NiQuaternion::FromRotation  // src: LE_MAP (?FromRotation@NiQuaternion@@QAEXABVNiMatrix3@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ef9250 -- 3x3 rotation matrix (row-major floats, rdx) -> quaternion (w,x,y,z in out[0..3], rcx). Classic trace method:
// if trace > 0: w = sqrt(trace+1)/2, xyz = (m7-m5, m2-m6, m3-m1) * (0.5/sqrt(trace+1)); else pick the largest diagonal i
// (i=1 if m0<m4 else 0, then 2 if m[4i] < diagonalZ), j=next[i], k=next[j] (table DAT_1420cf028), root = sqrt(m[4i]-m[4j]-m[4k]+1),
// q[i] = root/2, w = (m[3k+j]-m[3j+k])*0.5/root, q[j] = (m[3i+j]+m[3j+i])*s, q[k] = (m[3i+k]+m[3k+i])*s.
void NiQuaternion::FromRotation(const float* m /* src: GUESS (high) (3x3 row-major matrix) */) {
    SKD_FN(140ef9250);
    NiQuaternion* q /* src: GUESS (high) (output quaternion, 4 floats) */ = this;
    float diagonalZ = m[8];  // src: GUESS (high) (matrix element [2][2])
    float trace = m[0] + m[4] + diagonalZ;  // src: GUESS (high) (sum of diagonal)
    if (0.0f < trace) {
        float root = sqrtf_(trace + 1.0f);  // src: GUESS (high) (sqrt(trace+1))
        float scale = 0.5f / root;  // src: GUESS (high) (0.5/root)
        q->w = root * 0.5f;
        q->x = (m[7] - m[5]) * scale;
        q->y = (m[2] - m[6]) * scale;
        q->z = (m[3] - m[1]) * scale;
        return;
    }
    // pick the largest diagonal element as the quaternion axis
    unsigned i = 0;  // src: GUESS (medium) (index of largest diagonal element)
    if (m[0] < m[4]) i = 1;
    if (m[i * 4] < diagonalZ) i = 2;
    unsigned j = NiQuaternion_FromRotation_next[i];  // src: GUESS (medium) (next axis after i)
    unsigned k = NiQuaternion_FromRotation_next[(int)j];  // src: GUESS (medium) (next axis after j)
    float* qv[3];  // src: GUESS (medium) (output slots q[1..3])
    qv[0] = &q->x;
    qv[1] = &q->y;
    qv[2] = &q->z;
    float root = sqrtf_(((m[i * 4] - m[j * 4]) - m[k * 4]) + 1.0f);  // src: GUESS (high) (sqrt of diagonal combo)
    float scale = 0.5f / root;  // src: GUESS (high) (0.5/root)
    *qv[i] = root * 0.5f;
    q->w = (m[k * 3 + j] - m[j * 3 + k]) * scale;
    *qv[(int)j] = (m[i * 3 + j] + m[j * 3 + i]) * scale;
    *qv[(int)k] = (m[i * 3 + k] + m[k * 3 + i]) * scale;
}

// sub_1402fbdf0  name: NiQuaternion::ToRotation  // src: FO4_PDB (NiQuaternion::ToRotation, grow rv6 G1)
// locals: src: GUESS (confidence: high) (named from their use)
// Turns a unit quaternion into a rotation matrix.
void NiQuaternion::ToRotation(clib::NiMatrix3* rotation) {
    SKD_FN(1402fbdf0);
    const clib::NiQuaternion* self = (const clib::NiQuaternion*)this;
    const float w = self->w, x = self->x, y = self->y, z = self->z;
    const float twiceX = x + x, twiceY = y + y, twiceZ = z + z;
    auto& entry = rotation->entry;
    entry[0][0] = 1.0f - (z * twiceZ + y * twiceY);
    entry[0][1] = x * twiceY - w * twiceZ;
    entry[0][2] = x * twiceZ + w * twiceY;
    entry[1][0] = x * twiceY + w * twiceZ;
    entry[1][1] = 1.0f - (z * twiceZ + x * twiceX);
    entry[1][2] = y * twiceZ - w * twiceX;
    entry[2][0] = x * twiceZ - w * twiceY;
    entry[2][1] = y * twiceZ + w * twiceX;
    entry[2][2] = 1.0f - (y * twiceY + x * twiceX);
}

// sub_140ef8a60  name: NiQuaternion::NiQuaternion  // src: LE_MAP (??0NiQuaternion@@QAE@MABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Scales a float by a global, calls sub_1415a8050 for a vector, and writes a 4-float record to a1.
float* NiQuaternion::Construct(float scale /* src: GUESS (medium) */, float* dir /* src: GUESS (low) */) {
    SKD_FN(140ef8a60);
    float* out /* src: GUESS (medium) */ = (float*)this;
    __m128 vec = sincosf_a8050(scale * kFloat_0p5_copy3);  // src: GUESS (medium)
    out[0] = _mm_cvtss_f32(_mm_shuffle_ps(vec, vec, 1));
    float scalar = _mm_cvtss_f32(vec);  // src: GUESS (medium)
    out[1] = scalar * dir[0];
    out[2] = scalar * dir[1];
    out[3] = scalar * dir[2];
    return out;  // src: GUESS (low)
}

// sub_140ef8b30  name: NiQuaternion::Slerp  // src: LE_MAP (?Slerp@NiQuaternion@@QAEXMABV1@0@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140ef8b30: blends quaternions a3->a4 by t=a2 (two-branch weight), normalises, stores to *a1 as __m128.
void NiQuaternion::Slerp(float t /* src: GUESS (medium) */, float* qFrom /* src: GUESS (medium) */, float* qTo /* src: GUESS (medium) */) {
    SKD_FN(140ef8b30);
    __m128* out /* src: GUESS (medium) */ = (__m128*)this;
    float dot = (float)((float)((float)((float)(qTo[1] * qFrom[1]) + (float)(*qTo * *qFrom))  // src: GUESS (low)
                                + (float)(qFrom[2] * qTo[2])) +
                        (float)(qFrom[3] * qTo[3])) *
                0.82279688f;  // src: GUESS (medium)
    float k = (float)((float)(1.0f - dot) * (float)(1.0f - dot)) * 0.58549219f;  // src: GUESS (low)
    float weight;  // src: GUESS (medium)
    if (t > 0.5f) {
        weight = 1.0f - (float)((float)((float)((float)((float)((float)(1.0f - t) + (float)(1.0f - t)) - 3.0f) * (float)(k * (float)(1.0f - t))) + 1.0f) + k) * (float)(1.0f - t);
    } else {
        weight = (float)((float)((float)((float)((float)(t + t) - 3.0f) * (float)(k * t)) + 1.0f) + k) * t;
    }
    float x = (float)((float)(*qTo - *qFrom) * weight) + *qFrom;  // src: GUESS (medium)
    float* dst = (float*)out;  // src: GUESS (medium)
    dst[0] = x;
    float y = (float)((float)(qTo[1] - qFrom[1]) * weight) + qFrom[1];  // src: GUESS (medium)
    dst[1] = y;
    float z = (float)((float)(qTo[2] - qFrom[2]) * weight) + qFrom[2];  // src: GUESS (medium)
    dst[2] = z;
    float w = (float)((float)(qTo[3] - qFrom[3]) * weight) + qFrom[3];  // src: GUESS (medium)
    float lenSq = (float)((float)((float)(x * x) + (float)(y * y)) + (float)(z * z)) + (float)(w * w);  // src: GUESS (medium)
    float invLen = 1.0f / _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium)
    __m128 shifted = _mm_shuffle_ps(*out, *out, 0x93);  // src: GUESS (low)
    shifted = _mm_move_ss(shifted, _mm_set_ss(w));
    *out = _mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(invLen), _mm_set_ss(invLen), 0),
                      _mm_shuffle_ps(shifted, shifted, 0x39));
}

// sub_140ef8cc0  name: NiQuaternion::FromAngleAxis  // src: FO4_PDB (?FromAngleAxis@NiQuaternion@@QEAAXMAEBVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 5.9)
void NiQuaternion::FromAngleAxis(float baseAngle /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */) {
    SKD_FN(140ef8cc0);
    float* out /* src: GUESS (medium) */ = (float*)this;
    float angle = baseAngle * kFloat_0p5_copy3;  // src: GUESS (medium) // scaled by a global unit factor
    __m128 sincos = sincosf_a8050(angle);  // src: GUESS (medium)
    // lane 1 of the helper result is taken as the cosine term for out[0]
    out[0] = _mm_cvtss_f32(_mm_shuffle_ps(sincos, sincos, 1));
    float sine = _mm_cvtss_f32(sincos);  // src: GUESS (low)
    out[1] = sine * dir[0];
    out[2] = sine * dir[1];
    out[3] = sine * dir[2];
}

// sub_140ef8d30  name: NiQuaternion::UnitInverse  // src: FO4_PDB (?UnitInverse@NiQuaternion@@SA?AV1@AEBV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 6.5)
// sub_140ef8d30: NiQuaternion conjugate (w, -x, -y, -z)
// static
void* NiQuaternion::UnitInverse(NiQuaternion* out, const NiQuaternion* in) {
    SKD_FN(140ef8d30);
    out->w = in->w;
    out->x = -in->x;
    out->y = -in->y;
    out->z = -in->z;
    return out;
}

// sub_140ef8d70  name: NiQuaternion::Log  // src: FO4_PDB (order: between 140ef8b30 and 140ef9020; same size, bytes alike, no other candidate close; FO4 size 175, here 175)
// static
void* NiQuaternion::Log(void* out__p, float* quat /* src: GUESS (medium) */) {
    SKD_FN(140ef8d70);
    Struct_140ef8d70_out* out /* src: GUESS (high) */ = (Struct_140ef8d70_out*)out__p;
    float cosHalf = quat[0];  // src: GUESS (medium)
    float scale = 1.0f;  // src: GUESS (medium)
    float angle;  // src: GUESS (medium)
    // Clamp the scalar part so the arccos input stays in its valid range.
    if (cosHalf <= -1.0f) {
        angle = 3.1415927f;
    } else if (cosHalf >= 1.0f) {
        angle = 0.0f;
    } else {
        angle = acosf_a98fa(cosHalf);
    }
    float sinAngle = crt_sinf(angle);  // src: GUESS (medium)
    // Avoid dividing by a near-zero sine; keep the unscaled value in that case.
    if (fabsf(sinAngle) >= 0.001f)
        scale = angle / sinAngle;
    float scaledX = scale * quat[1];  // src: GUESS (medium)
    out->unk00 = 0;
    float scaledY = scale * quat[2];  // src: GUESS (medium)
    out->z = scale * quat[3];
    out->scaledX = scaledX;
    out->scaledY = scaledY;
    return out;  // src: GUESS (low)
}

// sub_140ef8f90  name: NiQuaternion::Squad  // src: FO4_PDB (order: between 140ef8b30 and 140ef9020; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 124, here 123)
// sub_140ef8f90: computes two sub_140ef8b30 partials and blends them with weight 2t(1-t) into a1.
void NiQuaternion::Squad(float t /* src: GUESS (medium) */, float* startTangent /* src: GUESS (low) */, float* endTangent /* src: GUESS (low) */, float* endQuat /* src: GUESS (low) */, float* startQuat /* src: GUESS (low) */) {
    SKD_FN(140ef8f90);
    __m128* out /* src: GUESS (medium) */ = (__m128*)this;
    __m128 partialA;  // src: GUESS (low)
    __m128 partialB;  // src: GUESS (low)
    NiQuaternion_Slerp(&partialA, t, startTangent, startQuat);
    NiQuaternion_Slerp(&partialB, t, endTangent, endQuat);
    NiQuaternion_Slerp(out, (t + t) * (kFloat_1_copy10 - t), &partialA, &partialB);
}

// sub_140ef9020  name: NiQuaternion::ToAngleAxis  // src: FO4_PDB (NiQuaternion::ToAngleAxis, Diaphora partial match (Local affinity, ratio 0.793), agrees with candidate rank 1)
void NiQuaternion::ToAngleAxis(float* angle /* name src: FO4_PDB */, float* axis /* name src: FO4_PDB */) {
    SKD_FN(140ef9020);
    float* quat /* src: GUESS (high) */ = (float*)this;
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((quat[1] * quat[1] + quat[2] * quat[2]) + quat[3] * quat[3])));  // src: GUESS (medium)
    if (len >= 0.001f) {
        float w = quat[0];  // src: GUESS (medium)
        float acosW;  // src: GUESS (medium)
        if (w <= -1.0f) {
            acosW = 3.1415927f;
        } else if (w >= 1.0f) {
            acosW = 0.0f;
        } else {
            acosW = acosf_a98fa(w);
        }
        angle[0] = acosW + acosW;
        float inv = 1.0f / len;  // src: GUESS (medium)
        axis[0] = inv * quat[1];
        axis[1] = inv * quat[2];
        axis[2] = inv * quat[3];
    } else {
        *(unsigned*)angle = 0;
        *(long long*)axis = 0;
        axis[2] = 0.0f;
    }
}

// sub_140ef9110  name: NiQuaternion::FromEulerAnglesXYZ  // src: LE_MAP (?FromEulerAnglesXYZ@NiQuaternion@@QAEXMMM@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140ef9110 -- quaternion from Euler half-angles: q = {x,y,z,w} built from sincos(-a/2), sincos(b/2), sincos(-c/2)
// (sincos helper sub_1415a8050 returns {sin,cos} packed in xmm0 low lanes). Output order [0],[1],[3],[2].
void NiQuaternion::FromEulerAnglesXYZ(float a /* src: GUESS (low) first Euler angle */, float b /* src: GUESS (low) second Euler angle */, float c /* src: GUESS (low) third Euler angle */) {
    SKD_FN(140ef9110);
    float* q /* src: GUESS (medium) output quaternion array */ = (float*)this;
    __m128 sincosA = sincosf_a8050(a * -0.5f);  // src: GUESS (medium) packed sin/cos of half-angle a
    float sinA = _mm_cvtss_f32(sincosA);  // src: GUESS (medium) sin of a/2
    float cosA = _mm_cvtss_f32(_mm_shuffle_ps(sincosA, sincosA, 1));  // src: GUESS (medium) cos of a/2
    __m128 sincosB = sincosf_a8050(b * 0.5f);  // src: GUESS (medium) packed sin/cos of half-angle b
    float sinB = _mm_cvtss_f32(sincosB);  // src: GUESS (medium) sin of b/2
    float cosB = _mm_cvtss_f32(_mm_shuffle_ps(sincosB, sincosB, 1));  // src: GUESS (medium) cos of b/2
    __m128 sincosC = sincosf_a8050(c * -0.5f);  // src: GUESS (medium) packed sin/cos of half-angle c
    float sinC = _mm_cvtss_f32(sincosC);  // src: GUESS (medium) sin of c/2
    float cosC = _mm_cvtss_f32(_mm_shuffle_ps(sincosC, sincosC, 1));  // src: GUESS (medium) cos of c/2
    q[0] = sinC * sinB * sinA + cosC * cosB * cosA;
    q[1] = cosC * cosB * sinA - sinC * sinB * cosA;
    q[3] = cosB * cosA * sinC - sinB * sinA * cosC;
    q[2] = sinA * cosB * sinC + sinB * cosA * cosC;
}

// sub_140ef9490  name: NiQuaternion::LoadBinary  // src: FO4_PDB (NiQuaternion::LoadBinary, name bridge: our GUESS name, sim 0.67, call graph consistent)
// sub_140ef9490: read four consecutive 4-byte values via stream at a2+0x298, accumulating counts at +8
int NiQuaternion::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140ef9490);
    NiQuaternion* values /* src: GUESS (medium) */ = this;
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int size;  // src: GUESS (medium)
    size = 4;
    int r = (((int (*)(void*, void*, unsigned int, int*, int))binStream->_readFn))(binStream, values, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += r;

    binStream = stream->iStr;
    r = (((int (*)(void*, void*, unsigned int, int*, int))binStream->_readFn))(binStream, &values->x, 4, &size, 1);
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += r;

    binStream = stream->iStr;
    r = (((int (*)(void*, void*, unsigned int, int*, int))binStream->_readFn))(binStream, &values->y, 4, &size, 1);
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += r;

    binStream = stream->iStr;
    r = (((int (*)(void*, void*, unsigned int, int*, int))binStream->_readFn))(binStream, &values->z, 4, &size, 1);
    *(int*)&binStream->_absoluteCurrentPos += r;
    return r;
}

// sub_140ef9580  name: NiQuaternion::SaveBinary  // src: FO4_PDB (NiQuaternion::SaveBinary, grow rv6 G1)
// Flush tiny nonzero floats to zero, then write the 4 floats via a2->+0x2A0 vtable slot 0x18, accumulating counts at +8.
int NiQuaternion::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140ef9580);
    NiQuaternion* values /* src: GUESS (medium) */ = this;
    if (fabsf(((float*)values)[1]) <= 1e-8f && ((float*)values)[1] != 0.0f)
        values->x = 0;
    if (fabsf(((float*)values)[2]) <= 1e-8f && ((float*)values)[2] != 0.0f)
        values->y = 0;
    if (fabsf(((float*)values)[3]) <= 1e-8f && ((float*)values)[3] != 0.0f)
        values->z = 0;
    if (fabsf(*(float*)values) <= 1e-8f && *(float*)values != 0.0f)
        *(unsigned*)values = 0;

    NiBinaryStream* obj = stream->oStr;  // src: GUESS (medium) output binary stream
    int size = 4;  // src: GUESS (medium) in/out element size for the write call
    int written = (((int (*)(void*, void*, int, int*, int))obj->_writeFn))(obj, values, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&obj->_absoluteCurrentPos += written;

    obj = stream->oStr;
    written = (((int (*)(void*, void*, int, int*, int))obj->_writeFn))(obj, &values->x, 4, &size, 1);
    size = 4;
    *(int*)&obj->_absoluteCurrentPos += written;

    obj = stream->oStr;
    written = (((int (*)(void*, void*, int, int*, int))obj->_writeFn))(obj, &values->y, 4, &size, 1);
    size = 4;
    *(int*)&obj->_absoluteCurrentPos += written;

    obj = stream->oStr;
    written = (((int (*)(void*, void*, int, int*, int))obj->_writeFn))(obj, &values->z, 4, &size, 1);
    *(int*)&obj->_absoluteCurrentPos += written;
    return written;  // src: GUESS (low)
}

// sub_140ef96e0  name: NiQuaternion::operator*=  // src: FO4_PDB (NiQuaternion::operator*=, grow rv6 G1)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140ef96e0: SSE 4-component cross/quaternion-style product of *a1 and a3 into *a2; returns a2.
void* NiQuaternion::sub_140ef96e0(void* out__p, float* rhs /* src: GUESS (medium) */) {
    SKD_FN(140ef96e0);
    __m128* out /* src: GUESS (medium) */ = (__m128*)out__p;
    float rhsZ = rhs[2];  // src: GUESS (medium)
    __m128 productW = _mm_load_ss(rhs);  // src: GUESS (medium)
    float lhsY = _mm_shuffle_ps(*((__m128*)this), *((__m128*)this), 0x55).m128_f32[0];  // src: GUESS (medium)
    float lhsZ = _mm_shuffle_ps(*((__m128*)this), *((__m128*)this), 0xAA).m128_f32[0];  // src: GUESS (medium)
    float lhsW = _mm_shuffle_ps(*((__m128*)this), *((__m128*)this), 0xFF).m128_f32[0];  // src: GUESS (medium)
    float rhsY = rhs[1];  // src: GUESS (medium)
    productW.m128_f32[0] = (float)((float)((float)(productW.m128_f32[0] * (*((__m128*)this)).m128_f32[0]) - (float)(rhsY * lhsY)) - (float)(rhsZ * lhsZ)) - (float)(rhs[3] * lhsW);
    // Rotate lanes so the next component lines up with lane 0.
    __m128 productX = _mm_shuffle_ps(productW, productW, 0xE1);  // src: GUESS (medium)
    productX.m128_f32[0] = (float)((float)((float)(*rhs * lhsY) + (float)(rhsY * (*((__m128*)this)).m128_f32[0])) + (float)(rhs[3] * lhsZ)) - (float)(rhsZ * lhsW);
    __m128 productY = _mm_shuffle_ps(productX, productX, 0xC6);  // src: GUESS (medium)
    productY.m128_f32[0] = (float)((float)((float)(rhsZ * (*((__m128*)this)).m128_f32[0]) + (float)(*rhs * lhsZ)) + (float)(rhsY * lhsW)) - (float)(rhs[3] * lhsY);
    __m128 productZ = _mm_shuffle_ps(productY, productY, 0x27);  // src: GUESS (medium)
    productZ.m128_f32[0] = (float)((float)((float)(*rhs * lhsW) + (float)(rhs[3] * (*((__m128*)this)).m128_f32[0])) + (float)(rhsZ * lhsY)) - (float)(rhsY * lhsZ);
    *out = _mm_shuffle_ps(productZ, productZ, 0x39);
    return out;  // src: GUESS (low)
}

// sub_140f0a820  name: NiQuaternion::Exp  // src: LE_MAP (?Exp@NiQuaternion@@SA?AV1@ABV1@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// Retail 0x140f0a820 (208 B). Note retail feeds |v| itself (not |v|/2) to sincos; kept.
// static
char* NiQuaternion::Exp(char* q /* src: GUESS (high) */, const float* v /* src: GUESS (high) */) {
    SKD_FN(140f0a820);
    float z = v[3];  // src: GUESS (high)
    float y = v[2];  // src: GUESS (high)
    float x = v[1];  // src: GUESS (high)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + y * y + z * z)));  // src: GUESS (high)
    __m128 sincos = sincosf_a8050(len);  // src: GUESS (medium)
    float s = _mm_cvtss_f32(sincos);  // src: GUESS (medium)
    float c = _mm_cvtss_f32(_mm_shuffle_ps(sincos, sincos, 1));  // src: GUESS (medium)
    float absS = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(s), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff))));  // src: GUESS (medium)
    float k;  // src: GUESS (medium)
    if (absS >= 0.001f)
        k = s / len;
    else
        k = 1.0f;
    NiQuaternion_ctor_f8a30(q, c, x * k, y * k, z * k);
    return q;
}

// sub_140549fa0  name: NiQuaternion::operator*=  // src: LE_MAP (??XNiQuaternion@@QAEAAV0@ABV0@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.5, 4.7 above the next one)
// Quaternion multiply in place: a1 = a1 * a2 (4 floats each), returns a1.
// body: MUDCRAB (unmapped/support/Rotation_549fa0.cpp)
float* NiQuaternion::sub_140549fa0(const NiQuaternion& rhs /* src: GUESS (high) */) {
    SKD_FN(140549fa0);
    // all four parts are computed before any is stored
    const float newW = w * rhs.w - x * rhs.x - y * rhs.y - z * rhs.z;
    const float newX = w * rhs.x + rhs.w * x + y * rhs.z - z * rhs.y;
    const float newY = w * rhs.y + y * rhs.w + z * rhs.x - rhs.z * x;
    const float newZ = w * rhs.z + z * rhs.w + rhs.y * x - y * rhs.x;
    w = newW;
    x = newX;
    y = newY;
    z = newZ;
    return (float*)this;  // src: GUESS (low)
}
