// name: NiCamera::ComputeFrustumPlanes  // src: GUESS (confidence: medium) (builds six planes from camera basis, position, and frustum extents with near/far/ortho branches; fee)
// sub_140ef7710: builds the six frustum planes (4 floats each, written to out[0..0x17]) from the
// camera basis in basis (3x3 matrix rows + position at basis[9..11]) and the frustum extents in ext
// (+0x0/+4/+8/+0xc = side/top ratios, +0x10/+0x14 = near/far, +0x18 = orthographic flag).
// Perspective planes pass through the camera position; orthographic ones through the offset points.
#include <xmmintrin.h>
struct NiPoint3;

namespace {
// Struct_140ef7710_ext: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef7710_ext {
    unsigned char _pad_0[0x18];
    char bOrtho;  // 18  src: GUESS (low) (field of NiFrustum)
};
static_assert(sizeof(Struct_140ef7710_ext) == 0x19, "Struct_140ef7710_ext layout");
}

extern "C" void* NiPlane_ctor_f74a0(void* out, const NiPoint3* normal, const NiPoint3* point);  // 140ef74a0

namespace {
struct V3 {
    float x, y, z;
};

inline float rsqrt1(float s /* src: GUESS (high) */) {
    // 1.0 / sqrt(s * s + 1.0)
    float t = s * s + 1.0f;  // src: GUESS (high)
    return 1.0f / _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(t)));
}

inline void put(float* dst /* src: GUESS (high) */, const float* r /* src: GUESS (high) */) {
    dst[0] = r[0];
    dst[1] = r[1];
    dst[2] = r[2];
    dst[3] = r[3];
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" float* sub_140ef7710(float* out /* src: GUESS (high) */,
                                const float* ext /* src: GUESS (high) */,
                                const float* basis /* src: GUESS (high) */) {
    V3 P;  // src: GUESS (medium) camera right/forward axis row 0
    V3 Q;  // src: GUESS (medium) camera row 1
    V3 R;  // src: GUESS (medium) camera row 2
    V3 O;  // src: GUESS (medium) camera position
    V3 pt;  // src: GUESS (high) scratch point
    V3 N;  // src: GUESS (high) scratch normal
    float tmp[12];  // src: GUESS (high) scratch output for sub_140ef74a0
    float* r;  // src: GUESS (high) plane result pointer

    P.x = basis[0];
    Q.x = basis[1];
    R.x = basis[2];
    P.y = basis[3];
    Q.y = basis[4];
    R.y = basis[5];
    P.z = basis[6];
    Q.z = basis[7];
    R.z = basis[8];
    O.x = basis[9];
    O.y = basis[10];
    O.z = basis[11];

    float nearD = ext[4];  // src: GUESS (high) near distance
    pt.x = (P.x * nearD) + O.x;
    pt.y = (P.y * nearD) + O.y;
    pt.z = (P.z * nearD) + O.z;
    r = (float*)NiPlane_ctor_f74a0(tmp, (const NiPoint3*)&P.x, (const NiPoint3*)&pt.x);
    put(out, r);

    float farD = ext[5];  // src: GUESS (high) far distance
    N.x = -P.x;
    N.y = -P.y;
    N.z = -P.z;
    pt.x = (P.x * farD) + O.x;
    pt.y = (P.y * farD) + O.y;
    pt.z = (P.z * farD) + O.z;
    r = (float*)NiPlane_ctor_f74a0(tmp, (const NiPoint3*)&N.x, (const NiPoint3*)&pt.x);
    put(out + 4, r);

    float extentA = ext[0];  // src: GUESS (medium) side ratio 0
    if (((Struct_140ef7710_ext*)ext)->bOrtho) {
        pt.x = (R.x * extentA) + O.x;
        pt.y = (R.y * extentA) + O.y;
        pt.z = (R.z * extentA) + O.z;
        r = (float*)NiPlane_ctor_f74a0(tmp, (const NiPoint3*)&R.x, (const NiPoint3*)&pt.x);
        put(out + 8, r);

        float extentB = ext[1];  // src: GUESS (medium) side ratio 1
        N.x = -R.x;
        N.y = -R.y;
        pt.x = (R.x * extentB) + O.x;
        pt.y = (R.y * extentB) + O.y;
        N.z = -R.z;
        pt.z = (R.z * extentB) + O.z;
        r = (float*)NiPlane_ctor_f74a0(tmp, (const NiPoint3*)&N.x, (const NiPoint3*)&pt.x);
        put(out + 12, r);

        float extentC = ext[2];  // src: GUESS (medium) top ratio 0
        N.x = -Q.x;
        pt.x = (Q.x * extentC) + O.x;
        N.y = -Q.y;
        pt.y = (Q.y * extentC) + O.y;
        N.z = -Q.z;
        pt.z = (Q.z * extentC) + O.z;
        r = (float*)NiPlane_ctor_f74a0(tmp, (const NiPoint3*)&N.x, (const NiPoint3*)&pt.x);
        put(out + 16, r);

        float extentD = ext[3];  // src: GUESS (medium) top ratio 1
        pt.x = (Q.x * extentD) + O.x;
        pt.y = (Q.y * extentD) + O.y;
        pt.z = (Q.z * extentD) + O.z;
        r = (float*)NiPlane_ctor_f74a0(tmp, (const NiPoint3*)&Q.x, (const NiPoint3*)&pt.x);
    } else {
        float k = rsqrt1(extentA);  // src: GUESS (medium) normalisation factor
        float m = -(extentA * k);  // src: GUESS (medium) blend weight for P
        N.x = (R.x * k) + (P.x * m);
        N.y = (R.y * k) + (P.y * m);
        N.z = (R.z * k) + (P.z * m);
        r = (float*)NiPlane_ctor_f74a0(tmp, (const NiPoint3*)&N.x, (const NiPoint3*)&O.x);
        put(out + 8, r);

        float extentB = ext[1];  // src: GUESS (medium) side ratio 1
        k = rsqrt1(extentB);
        float sk = extentB * k;  // src: GUESS (medium) scaled ratio
        float nk = -k;  // src: GUESS (medium) negated factor
        N.x = (R.x * nk) + (P.x * sk);
        N.y = (R.y * nk) + (P.y * sk);
        N.z = (R.z * nk) + (P.z * sk);
        r = (float*)NiPlane_ctor_f74a0(tmp, (const NiPoint3*)&N.x, (const NiPoint3*)&O.x);
        put(out + 12, r);

        float extentC = ext[2];  // src: GUESS (medium) top ratio 0
        k = rsqrt1(extentC);
        sk = extentC * k;
        nk = -k;
        N.x = (Q.x * nk) + (P.x * sk);
        N.y = (Q.y * nk) + (P.y * sk);
        N.z = (Q.z * nk) + (P.z * sk);
        r = (float*)NiPlane_ctor_f74a0(tmp, (const NiPoint3*)&N.x, (const NiPoint3*)&O.x);
        put(out + 16, r);

        float extentD = ext[3];  // src: GUESS (medium) top ratio 1
        k = rsqrt1(extentD);
        m = -(extentD * k);
        N.x = (Q.x * k) + (P.x * m);
        N.y = (Q.y * k) + (P.y * m);
        N.z = (Q.z * k) + (P.z * m);
        r = (float*)NiPlane_ctor_f74a0(tmp, (const NiPoint3*)&N.x, (const NiPoint3*)&O.x);
    }
    put(out + 20, r);
    return r;
}
