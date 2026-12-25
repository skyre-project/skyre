// name: MovementPathManagerArbiter::GetHeadingDelta  // src: GUESS (confidence: medium) (calls facing-vector vfuncs +0x20/+0x38, builds rotation matrices, returns an Euler angle difference)
// sub_1411d6320 -- MovementPathManagerArbiter: heading delta of the object at self. Calls vfunc +0x20 (current
//   facing vector, in/out) and vfunc +0x38 (target facing vector). If the first vector's x is zero (or NaN) the
//   answer is simply target.z + current.z. Otherwise both vectors are turned into rotation matrices
//   (sub_140edf900 = NiMatrix3::FromEulerAnglesXYZ, angle order (z, x, y)), multiplied A*B (each element (p0+p1)+p2)
//   and the resulting matrix is decomposed back into angles with sub_140edf800 (RotationMatrixToEuler); the third angle is returned.
#include "types/IMovementState.h"
#include "global_names.h"  // global names
extern "C" float DAT_14331c458[];

struct M3;
extern "C" void NiMatrix3_FromEulerAnglesZXY(void* out, float ax2, float ax3, float ax4);  // 140edf900
extern "C" bool NiMatrix3_ToEulerAnglesZXY(void* m, void* a, void* b, void* c);  // 140edf800

namespace {
struct Vec3 {
    float x, y, z;
};
inline Vec3 seed() {
    Vec3 v;
    v.x = NiPoint3_ZERO[0];
    v.z = NiPoint3_ZERO[2];
    v.y = NiPoint3_ZERO[1];
    return v;
}
}

extern "C" float sub_1411d6320(void** self) {
    typedef void (*Fn)(void**, Vec3*);
    Vec3 cur = seed();  // src: GUESS (medium)
    ((IMovementState*)self)->DoGetEulerAngles((clib::NiPoint3*)&cur);  // class: RECORDED (receiver seen in the original game)

    if (!(cur.x < 0.0f || cur.x > 0.0f)) {
        Vec3 tgt = seed();  // src: GUESS (medium)
        ((IMovementState*)self)->DoGetMovementRotation((clib::NiPoint3*)&tgt);  // class: RECORDED (receiver seen in the original game)
        return tgt.z + cur.z;
    }

    // Degenerate x: build full rotation matrices from both facing vectors.
    Vec3 curRot = seed();  // src: GUESS (medium)
    float res[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    ((IMovementState*)self)->DoGetEulerAngles((clib::NiPoint3*)&curRot);  // class: RECORDED (receiver seen in the original game)
    Vec3 tgtRot = seed();  // src: GUESS (medium)
    ((void (*)(void**, Vec3*))(*(const IMovementState_vtbl**)self)->DoGetMovementRotation)(self, &tgtRot);  // class: RECORDED (receiver seen in the original game)

    float A[9];  // src: GUESS (medium)
    float B[9];  // src: GUESS (medium)
    NiMatrix3_FromEulerAnglesZXY(A, curRot.z, curRot.x, curRot.y);
    NiMatrix3_FromEulerAnglesZXY(B, tgtRot.z, tgtRot.x, tgtRot.y);

    float m[9];  // src: GUESS (medium)
    for (int i = 0; i < 3; ++i)  // src: GUESS (high)
        for (int j = 0; j < 3; ++j)  // src: GUESS (high)
            m[3 * i + j] = (A[3 * i + 0] * B[0 + j] + A[3 * i + 1] * B[3 + j]) + A[3 * i + 2] * B[6 + j];

    NiMatrix3_ToEulerAnglesZXY(m, &res[2], &res[0], &res[1]);  // RotationMatrixToEuler
    return res[2];
}
