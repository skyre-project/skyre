// name: hkOrientHingedBodyAction::applyAction  // src: EXE (RTTI hkOrientHingedBodyAction, hkpAction vtable slot 0x3 in vtbl_141a97598: applyAction(const hkStepInfo&))
// When enabled (+0x7c): rotates the hinge axis (+0x40) and forward axis (+0x50) into world space with the body's
// rotation (+0x1e0), projects the target forward (+0x60) onto the hinge plane, takes the signed angle between
// them (stored at +0x78) and applies angular impulse axis * angle * strength(+0x70) * dt - angVel * damping(+0x74) * dt.
#include "types/hkStepInfo.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410ee110_body: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkpEntity, field names from there)
struct Struct_1410ee110_body {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x90];         // 150  src: SHAPE (embedded object: address only)
    unsigned char rotation[0x60];         // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocity[0x8];          // 240  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ee110_body) == 0x248, "Struct_1410ee110_body layout");
}

namespace {
// Struct_1410ee110_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ee110_self {
    unsigned char _pad_0[0x30];
    void* body;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned char hingeAxis;  // 40  src: GUESS (medium)
    unsigned char _pad_41[0xF];
    unsigned char forwardAxis;  // 50  src: GUESS (medium)
    unsigned char _pad_51[0xF];
    unsigned char targetDirection;  // 60  src: GUESS (medium)
    unsigned char _pad_61[0xF];
    float angularGain;                        // 70  src: GUESS (medium)
    float angularDamping;                        // 74  src: GUESS (medium)
    float angle;                        // 78  src: GUESS (low)
    char isActive;                         // 7C  src: GUESS (medium)
    unsigned char _pad_7D[0x3];
};
static_assert(sizeof(Struct_1410ee110_self) == 0x80, "Struct_1410ee110_self layout");
}

extern "C" __m128 DAT_1419ba520;  // (-0.5 x4)
extern "C" __m128 DAT_1417ed6c0;  // abs mask
extern "C" __declspec(align(16)) char DAT_1417f3db0[];  // abs mask (ps)
extern "C" __declspec(align(16)) char DAT_1419bb0f0[];  // xyz mask
extern "C" char DAT_141b5c730[];  // 0x80000000 (float sign bit)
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
inline int MajorAxis(__m128 a)  // index of the largest of the three masked components
{
    __m128 m = _mm_max_ps(_mm_shuffle_ps(a, a, 0x4E), a);
    m = _mm_max_ps(m, _mm_shuffle_ps(m, m, 0xB1));
    int bits = _mm_movemask_ps(_mm_cmple_ps(m, a));
    return (0xaa50ll >> (2 * bits)) & 3;
}
}

extern "C" void sub_1410ee110(Struct_1410ee110_self* self, hkStepInfo* stepInfo) {
    if (self->isActive == 0) return;

    __m128 axisStore;  // rsp+0x20
    __m128 out;  // rsp+0x30

    Struct_1410ee110_body* body = (Struct_1410ee110_body*)self->body;
    __m128 fwd = _mm_loadu_ps((float*)&self->forwardAxis);
    __m128 q = _mm_loadu_ps((float*)&body->rotation);
    __m128 w = _mm_shuffle_ps(q, q, 0xFF);
    __m128 qc9 = _mm_shuffle_ps(q, q, 0xC9);
    __m128 qd2 = _mm_shuffle_ps(q, q, 0xD2);
    __m128 ww = _mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5);

    __m128 d = Dot3(_mm_mul_ps(fwd, q));
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(fwd, fwd, 0xD2), qc9),
                          _mm_mul_ps(_mm_shuffle_ps(fwd, fwd, 0xC9), qd2));
    __m128 fwdWs = _mm_add_ps(_mm_mul_ps(c, w),
                              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(d, d, 0), q), _mm_mul_ps(ww, fwd)));
    fwdWs = _mm_add_ps(fwdWs, fwdWs);

    __m128 hinge = _mm_loadu_ps((float*)&self->hingeAxis);
    d = Dot3(_mm_mul_ps(hinge, q));
    c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(hinge, hinge, 0xD2), qc9),
                   _mm_mul_ps(_mm_shuffle_ps(hinge, hinge, 0xC9), qd2));
    __m128 target = _mm_loadu_ps((float*)&self->targetDirection);
    __m128 axis = _mm_add_ps(_mm_mul_ps(c, w),
                             _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(d, d, 0), q), _mm_mul_ps(hinge, ww)));
    axis = _mm_add_ps(axis, axis);
    __m128 sign = _mm_load_ss((float*)kMask_AllS_copy3);
    _mm_storeu_ps((float*)&axisStore, axis);

    // remove the hinge-axis component of the target direction, normalise
    __m128 along = _mm_xor_ps(Dot3(_mm_mul_ps(target, axis)), sign);
    __m128 flat = _mm_add_ps(target, _mm_mul_ps(_mm_shuffle_ps(along, along, 0), axis));
    __m128 len = Dot3(_mm_mul_ps(flat, flat));
    len = _mm_shuffle_ps(len, len, 0);
    __m128 r = _mm_rsqrt_ss(len);
    __m128 isZero = _mm_cmpeq_ss(len, _mm_setzero_ps());
    __m128 n = _mm_mul_ss(_mm_mul_ss(_mm_load_ss((float*)kFloat_0p5_copy3), r),
                          _mm_sub_ss(_mm_load_ss((float*)kFloat_3_copy2), _mm_mul_ss(_mm_mul_ss(len, r), r)));
    n = _mm_andnot_ps(isZero, n);
    flat = _mm_mul_ps(flat, _mm_shuffle_ps(n, n, 0));

    __m128 cosv = Dot3(_mm_mul_ps(flat, fwdWs));
    float cosA = _mm_cvtss_f32(cosv);
    float angle = 0.0f;
    if (_mm_cvtss_f32(_mm_and_ps(cosv, kMask_AllA)) < *(float*)kFloat_1_copy10) {
        angle = acosf_a98fa(cosA);
    } else if (!(cosA > 0.0f)) {
        angle = *(float*)kFloat_3p141593;
    }
    self->angle = angle;

    out = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(flat, flat, 0xD2), _mm_shuffle_ps(fwdWs, fwdWs, 0xC9)),
                     _mm_mul_ps(_mm_shuffle_ps(flat, flat, 0xC9), _mm_shuffle_ps(fwdWs, fwdWs, 0xD2)));
    __m128 absAxis = _mm_and_ps(_mm_and_ps(axis, *(__m128*)kMask_AllA_copy2), *(__m128*)kMask_FFF0_copy2);
    __m128 absCross = _mm_and_ps(_mm_and_ps(out, *(__m128*)kMask_AllA_copy2), *(__m128*)kMask_FFF0_copy2);
    int ia = MajorAxis(absAxis);
    int ic = MajorAxis(absCross);
    unsigned sa = ((unsigned*)&axisStore)[ia] >> 31;
    unsigned sc = ((unsigned*)&out)[ic] >> 31;
    if (((sa ^ sc) & 1) != 0) {
        angle = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(angle), sign));
        self->angle = angle;
    }

    float dt = stepInfo->invDeltaTime;
    float a = (angle * self->angularGain) * dt;
    float dmp = dt * self->angularDamping;
    out = _mm_sub_ps(_mm_mul_ps(_mm_set1_ps(a), axis), _mm_mul_ps(_mm_set1_ps(dmp), *(__m128*)&body->angularVelocity));
    hkpEntity_Activate(body);
    char* motion = (char*)&body->motion;
    (*(void (**)(char*, __m128*))(*(char**)motion + 0xa8))(motion, &out);
}
