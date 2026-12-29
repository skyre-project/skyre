// name: MovementSelectIdleUtils::LargeDeltaIdleSelectorWorld::BuildSelectionData  // src: LE_MAP (matched by reading the code, confidence: high: state, rotation and velocity against idle thresholds, then fills the idle selection data)
// sub_1412365f0: fill in the result record a2 for a shape query. a1[0] = shape object (vtable: +0x28 radius-like
// float, +0x30 float, +0x38 fills a vec3, +0x80 bool(limits[3])), a1[1] = vec3, a1[2] = vec3 position. Returns 0 when
// the shape has no usable limits (and the global flag DAT_1420d4aa8 is clear) or the position is inside the
// tolerances; otherwise writes the record (type 2, scaled extents, inverse-rotated frame and the transformed
// position) and returns 1.
#include <math.h>
#include <float.h>
#include "global_names.h"  // global names
#include "types/IMovementState.h"
struct IMovementState;
struct NiTransform;

namespace {
// Struct_1412365f0_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412365f0_o {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1412365f0_o) == 0x18, "Struct_1412365f0_o layout");
}

namespace {
// Struct_1412365f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412365f0_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1412365f0_obj) == 0x8, "Struct_1412365f0_obj layout");
}

extern "C" float DAT_1417ed6a8;  // FLT_MAX
extern "C" unsigned DAT_1417ed6c0;  // fabs mask lane
extern "C" float DAT_141b5be28;  // 1.0f
extern "C" unsigned DAT_141b5c730;  // sign-bit mask lane
extern "C" float DAT_14331c458[3];
extern "C" char DAT_1420d4aa8;

extern "C" long long IMovementState_GetDirectionVector(IMovementState* obj, void* out, unsigned char flag);  // 1411d5f80
extern "C" float MovementUtils_ComputeAngleBetweenVectors(void* p, void* q);  // 14120e620
extern "C" void IMovementState_GetTransform(void* obj, NiTransform* out);  // 1411d66f0
extern "C" void MovementUtils_ComputeDirectionFromEulerAngles(float* src, float* dst);  // 14120e310
extern "C" void MovementUtils_ComputeRotationFromEulerAngles(float a, float b, float c, void* out);  // 14120e350
extern "C" float* NiMatrix3_times(const void* t, void* w, const void* q);  // 1401d6580
extern "C" bool NiMatrix3_ToEulerAnglesZXY(void* w, void* o1, void* o2, void* o3);  // 140edf800

namespace {
struct Xf {
    float m[9];
    float t[3];
    float s;
};
struct Inv {
    float r[9];
    float t[3];
    float s;
};
inline float Abs(float x) { return fabsf(x); }
}

// locals: src: GUESS (confidence: medium) (named from their use)
#define VCALL(obj, off, T) ((T)(*(void***)(obj))[(off) / 8])

extern "C" char sub_1412365f0(float** shape /* src: GUESS (high) */, int* rec /* src: GUESS (high) */) {
    float lim[3];  // src: GUESS (medium) per-axis limits
    lim[0] = FLT_MAX;
    lim[1] = FLT_MAX;
    lim[2] = FLT_MAX;
    float fmax_ = kFloat_Max;  // src: GUESS (medium) FLT_MAX sentinel copy
    Struct_1412365f0_obj* obj = (Struct_1412365f0_obj*)shape[0];  // src: GUESS (high) shape object
    bool ok = ((bool (*)(void*, float*))(*(const IMovementState_vtbl**)obj)->DoGetIdleThresholds)(obj, lim);  // src: GUESS (medium) limits valid
    if ((!ok || (lim[0] == fmax_ && lim[1] == fmax_ && lim[2] == fmax_)) && !bIgnoreThresholds_Pathfinding)
        return 0;
    rec[0] = 2;
    float d = ((float (*)(void*))(*(const IMovementState_vtbl**)(*shape))->DoGetMovementSpeed)(*shape);  // src: GUESS (medium) radius-like extent
    float* p = shape[2];  // src: GUESS (high) position vec3
    float len = sqrtf((p[0] * p[0] + p[1] * p[1]) + p[2] * p[2]);  // src: GUESS (medium) position length
    bool far_ = Abs(d - len) > lim[1];  // src: GUESS (medium) outside tolerance
    if (!far_) {
        float tmp[3];  // src: GUESS (medium) scratch vec3
        tmp[0] = 0;
        tmp[1] = 0;
        tmp[2] = 0;
        IMovementState_GetDirectionVector((IMovementState*)*shape, tmp, 0);
        float dist = Abs(MovementUtils_ComputeAngleBetweenVectors(shape[2], tmp));  // src: GUESS (medium) abs distance to position
        bool big = dist > lim[0];  // src: GUESS (medium) outside limit
        if (!big && bIgnoreThresholds_Pathfinding == 0)
            return 0;
    }

    Xf x;  // src: GUESS (medium) shape transform
    x.t[0] = 0;
    x.t[1] = 0;
    x.t[2] = 0;
    IMovementState_GetTransform(*shape, (NiTransform*)x.m);
    float inv = kFloat_1_copy10 / x.s;  // src: GUESS (medium) inverse scale
    Inv iv;  // src: GUESS (medium) inverse transform
    iv.r[0] = x.m[0];
    iv.r[1] = x.m[3];
    iv.r[2] = x.m[6];
    iv.r[3] = x.m[1];
    iv.r[4] = x.m[4];
    iv.r[5] = x.m[7];
    iv.r[6] = x.m[2];
    iv.r[7] = x.m[5];
    iv.r[8] = x.m[8];
    iv.s = inv;
    float negTranslationX = -x.t[0];  // src: GUESS (low) negated translation
    float negTranslationY = -x.t[1];  // src: GUESS (low) negated translation
    float negTranslationZ = -x.t[2];  // src: GUESS (low) negated translation
    iv.t[0] = ((negTranslationX * x.m[0] + negTranslationY * x.m[3]) + negTranslationZ * x.m[6]) * inv;
    iv.t[1] = ((negTranslationX * x.m[1] + negTranslationY * x.m[4]) + negTranslationZ * x.m[7]) * inv;
    iv.t[2] = ((negTranslationX * x.m[2] + negTranslationY * x.m[5]) + negTranslationZ * x.m[8]) * inv;

    float pivot[3];  // src: GUESS (medium) vec3 from shape vtable +0x38
    pivot[0] = 0;
    pivot[1] = 0;
    pivot[2] = 0;
    ((void (*)(void*, float*))(*(const IMovementState_vtbl**)(*shape))->DoGetMovementRotation)(*shape, pivot);
    float* o = (float*)rec;  // src: GUESS (medium) record as floats
    MovementUtils_ComputeDirectionFromEulerAngles(pivot, o + 1);
    float sc = ((float (*)(void*))(*(const IMovementState_vtbl**)(*shape))->DoGetMovementSpeed)(*shape);  // src: GUESS (medium) extent scale
    o[1] = sc * o[1];
    o[2] = sc * o[2];
    o[3] = sc * o[3];
    o[6] = ((float (*)(void*))(*(const IMovementState_vtbl**)(*shape))->DoGetRotationSpeed)(*shape);
    ((Struct_1412365f0_o*)o)->unk10 = 0;
    o[7] = NiPoint3_ZERO[0];
    o[8] = NiPoint3_ZERO[1];
    o[9] = NiPoint3_ZERO[2];
    float* ext = shape[1];  // src: GUESS (high) shape vec3 at a1[1]
    float q[9];  // src: GUESS (medium) rotation matrix
    MovementUtils_ComputeRotationFromEulerAngles(ext[2], ext[0], ext[1], q);
    float w[12];  // src: GUESS (low) euler/frame scratch
    NiMatrix3_times(iv.r, w, q);
    NiMatrix3_ToEulerAnglesZXY(w, o + 0xc, o + 0xa, o + 0xb);
    float* pos = shape[2];  // src: GUESS (high) position vec3
    float px = pos[0], py = pos[1], pz = pos[2];  // src: GUESS (medium) position components
    o[0xd] = (q[0] * px + q[3] * py) + q[6] * pz;
    o[0xe] = (q[1] * px + q[4] * py) + q[7] * pz;
    o[0xf] = (q[2] * px + q[5] * py) + q[8] * pz;
    o[0x10] = NiPoint3_ZERO[0];
    o[0x11] = NiPoint3_ZERO[1];
    o[0x12] = NiPoint3_ZERO[2];
    return 1;
}
