// name: hkpReorientAction::applyAction  // src: HAVOK_SDK (hkpAction vtable slot 0x3 in vtbl_1419fa150: applyAction(const hkStepInfo&); RTTI hkpReorientAction: rotationAxis +0x40, upAxis +0x50, strength +0x60, damping +0x64)
// Rotates rotationAxis and upAxis into world space with the body's rotation (+0x1e0), projects the world up axis
// onto the plane of the rotation axis, takes the signed angle to the body's current up and applies the angular
// impulse axis * angle * strength * dt - angVel(+0x240) * damping * dt through motion vfunc +0xa8.
#include "types/hkStepInfo.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba3030_self: the part of an object this function uses; src: SHAPE (a view, the class is hkpReorientAction, field names from there)
struct Struct_140ba3030_self {
    unsigned char _pad_0[0x30];
    char* body;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned char rotationAxis[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char upAxis[0x10];          // 50  src: SHAPE (embedded object: address only)
    float strength;                        // 60
    float damping;                        // 64
};
static_assert(sizeof(Struct_140ba3030_self) == 0x68, "Struct_140ba3030_self layout");
}

namespace {
// Struct_140ba3030_body: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkpEntity, field names from there)
struct Struct_140ba3030_body {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x90];         // 150  src: SHAPE (embedded object: address only)
    unsigned char rotation[0x60];         // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocity[0x8];          // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba3030_body) == 0x248, "Struct_140ba3030_body layout");
}

extern "C" __m128 DAT_1419ba520;  // (-0.5 x4)
extern "C" __m128 DAT_1417ed6c0;  // abs mask
extern "C" __declspec(align(16)) char DAT_1417f3db0[];  // abs mask (ps)
extern "C" __m128 DAT_1419bb0f0;  // xyz mask
extern "C" __m128 DAT_141b5c730;  // sign mask
extern "C" char DAT_141b5be14[];  // 0.5f
extern "C" char DAT_141b5be60[];  // 3.0f
extern "C" char DAT_141b5be28[];  // 1.0f
extern "C" char DAT_141b5be64[];  // pi
extern "C" void hkpEntity_Activate(void* self);  // 140b4aff0: hkpEntity::activate
extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf

namespace {
inline __m128 Dot3(__m128 v)  // lane 0 = z + (y + x)
{
    return _mm_add_ss(_mm_shuffle_ps(v, v, 0xAA), _mm_add_ss(_mm_shuffle_ps(v, v, 0x55), v));
}
inline __m128 Rotate(__m128 q, __m128 v)  // hkVector4::setRotatedDir(q, v)
{
    __m128 w = _mm_shuffle_ps(q, q, 0xFF);
    __m128 d = Dot3(_mm_mul_ps(q, v));
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(q, q, 0xC9), _mm_shuffle_ps(v, v, 0xD2)),
                          _mm_mul_ps(_mm_shuffle_ps(q, q, 0xD2), _mm_shuffle_ps(v, v, 0xC9)));
    __m128 r = _mm_add_ps(_mm_mul_ps(c, w),
                          _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5), v),
                                     _mm_mul_ps(_mm_shuffle_ps(d, d, 0), q)));
    return _mm_add_ps(r, r);
}
inline int MajorAxis(__m128 a) {
    __m128 m = _mm_max_ps(_mm_shuffle_ps(a, a, 0x4E), a);
    m = _mm_max_ps(m, _mm_shuffle_ps(m, m, 0xB1));
    int bits = _mm_movemask_ps(_mm_cmple_ps(m, a));
    return (0xaa50ll >> (2 * bits)) & 3;
}
}

extern "C" void sub_140ba3030(Struct_140ba3030_self* self, hkStepInfo* stepInfo) {
    __m128 axisStore;  // rsp+0x20
    __m128 out;  // rsp+0x30

    Struct_140ba3030_body* body = (Struct_140ba3030_body*)self->body;
    __m128 up = *(__m128*)self->upAxis;
    __m128 q = *(__m128*)&body->rotation;
    __m128 upWs = Rotate(q, up);
    __m128 axis = Rotate(q, *(__m128*)self->rotationAxis);
    axisStore = axis;

    __m128 along = Dot3(_mm_mul_ps(up, axis));
    along = _mm_xor_ps(_mm_set_ss(_mm_cvtss_f32(along)), kMask_AllS_copy3);
    __m128 flat = _mm_add_ps(up, _mm_mul_ps(_mm_shuffle_ps(along, along, 0), axis));
    __m128 len = Dot3(_mm_mul_ps(flat, flat));
    len = _mm_shuffle_ps(len, len, 0);
    __m128 r = _mm_rsqrt_ss(len);
    __m128 isZero = _mm_cmpeq_ss(len, _mm_setzero_ps());
    __m128 n = _mm_mul_ss(_mm_mul_ss(_mm_load_ss((float*)kFloat_0p5_copy3), r),
                          _mm_sub_ss(_mm_load_ss((float*)kFloat_3_copy2), _mm_mul_ss(_mm_mul_ss(len, r), r)));
    n = _mm_andnot_ps(isZero, n);
    flat = _mm_mul_ps(flat, _mm_shuffle_ps(n, n, 0));

    float cosA = _mm_cvtss_f32(Dot3(_mm_mul_ps(flat, upWs)));
    __m128 angle = _mm_setzero_ps();
    if (_mm_cvtss_f32(_mm_and_ps(_mm_set_ss(cosA), kMask_AllA)) < *(float*)kFloat_1_copy10) {
        angle = _mm_set_ss(acosf_a98fa(cosA));
    } else if (!(cosA > 0.0f)) {
        angle = _mm_load_ss((float*)kFloat_3p141593);
    }

    out = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(flat, flat, 0xD2), _mm_shuffle_ps(upWs, upWs, 0xC9)),
                     _mm_mul_ps(_mm_shuffle_ps(flat, flat, 0xC9), _mm_shuffle_ps(upWs, upWs, 0xD2)));
    __m128 absAxis = _mm_and_ps(_mm_and_ps(axis, *(__m128*)kMask_AllA_copy2), kMask_FFF0_copy2);
    __m128 absCross = _mm_and_ps(_mm_and_ps(out, *(__m128*)kMask_AllA_copy2), kMask_FFF0_copy2);
    int ia = MajorAxis(absAxis);
    int ic = MajorAxis(absCross);
    unsigned sa = ((unsigned*)&axisStore)[ia] >> 31;
    unsigned sc = ((unsigned*)&out)[ic] >> 31;
    if (((sa ^ sc) & 1) != 0) angle = _mm_xor_ps(angle, kMask_AllS_copy3);

    float dt = stepInfo->invDeltaTime;
    float a = (_mm_cvtss_f32(angle) * self->strength) * dt;
    float dmp = dt * self->damping;
    out = _mm_sub_ps(_mm_mul_ps(_mm_set1_ps(a), axis), _mm_mul_ps(_mm_set1_ps(dmp), *(__m128*)&body->angularVelocity));
    hkpEntity_Activate(body);
    char* motion = (char*)&body->motion;
    (*(void (**)(char*, __m128*))(*(char**)motion + 0xa8))(motion, &out);
}
