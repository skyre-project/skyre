// name: `anonymous namespace'::hkpTiltPreventAction::applyAction  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of hkpAction; the LE vtable of the class has the same number of slots and this function there; 8 of 9 other sourced functions in this slot have the name; CommonLib: ApplyAction)
// sub_1403fa010 -- rigid-body orientation fixup: from the quaternion at body+0x1e0 (body = *(a1+0x30)) build a
#include "types/hkpMotion.h"
#include <math.h>
// rotated vector; when it is far off-axis (|x| > 0.71 or z < 0) rebuild it with a 500-unit axis kick (sign by x),
// store it and push it through the motion object at body+0x150 (vfunc +0xa8) after sub_140b4aff0.
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" float DAT_14209e030;

namespace {
// Struct_1403fa010_body: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkpEntity, field names from there)
struct Struct_1403fa010_body {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x90];         // 150  src: SHAPE (embedded object: address only)
    unsigned char rotation[0x8];          // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fa010_body) == 0x1E8, "Struct_1403fa010_body layout");
}

namespace {
// Struct_1403fa010_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fa010_self {
    unsigned char _pad_0[0x30];
    void* body;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1403fa010_self) == 0x38, "Struct_1403fa010_self layout");
}

extern "C" void hkpEntity_Activate(void* body);  // 140b4aff0

extern "C" void sub_1403fa010(Struct_1403fa010_self* self /* src: GUESS (medium) */) {
    Struct_1403fa010_body* body = (Struct_1403fa010_body*)self->body;  // src: GUESS (medium) (object at self+0x30, per header comment)
    const __m128 axisMask = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);  // src: GUESS (low) (lane mask with y = 1)
    const __m128 halfNeg = _mm_set1_ps(-0.5f);  // src: GUESS (low) (constant -0.5 broadcast)
    __m128 quat = _mm_loadu_ps((const float*)&body->rotation);  // src: GUESS (high) (quaternion loaded from body+0x1e0)
    __m128 scaledQuat = _mm_mul_ps(quat, axisMask);  // src: GUESS (medium) (quaternion masked to y lane)
    __m128 quatW = _mm_shuffle_ps(quat, quat, 0xFF);  // src: GUESS (medium) (w component broadcast)
    __m128 quatShufA = _mm_shuffle_ps(quat, quat, 0xD2);  // src: GUESS (low) (permuted quaternion)
    float dotTerm = _mm_cvtss_f32(_mm_shuffle_ps(scaledQuat, scaledQuat, 0x55)) + _mm_cvtss_f32(scaledQuat);  // src: GUESS (low) (partial sum)
    __m128 quatShufB = _mm_shuffle_ps(quat, quat, 0xC9);  // src: GUESS (low) (permuted quaternion)
    __m128 lerpTerm = _mm_shuffle_ps(scaledQuat, scaledQuat, 0xAA);  // src: GUESS (low) (z lane of scaled quaternion)
    __m128 wSqMinusHalf = _mm_add_ps(_mm_mul_ps(quatW, quatW), halfNeg);  // src: GUESS (low) (w^2 - 0.5)
    lerpTerm = _mm_move_ss(lerpTerm, _mm_set_ss(_mm_cvtss_f32(lerpTerm) + dotTerm));
    __m128 rotated = _mm_add_ps(  // src: GUESS (medium) (rotated orientation vector)
        _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(axisMask, axisMask, 0xC9), quatShufA), _mm_mul_ps(_mm_shuffle_ps(axisMask, axisMask, 0xD2), quatShufB)), quatW),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(lerpTerm, lerpTerm, 0), quat), _mm_mul_ps(wSqMinusHalf, axisMask)));
    __m128 axisKick = _mm_set_ss(fTipImpulse_Cart);  // src: GUESS (medium) (the push that keeps a cart from tipping over)
    __m128 rotatedDoubled = _mm_add_ps(rotated, rotated);  // src: GUESS (medium) (rotated vector times two)
    float zComp = _mm_cvtss_f32(_mm_shuffle_ps(rotatedDoubled, rotatedDoubled, 0xAA));  // src: GUESS (high) (z lane of rotated vector)
    float x = _mm_cvtss_f32(rotatedDoubled);
    if (fabsf(x) > 0.71f || zComp < 0.0f) {
        if (x <= 0.0f) axisKick = _mm_xor_ps(axisKick, _mm_set1_ps(-0.0f));
        __m128 z = _mm_setzero_ps();
        __m128 kickAxis = _mm_unpacklo_ps(z, _mm_unpacklo_ps(axisKick, z));  // src: GUESS (medium) (kick vector)
        __m128 kickScaled = _mm_mul_ps(quat, kickAxis);  // src: GUESS (low) (quaternion times kick)
        float kickDot = _mm_cvtss_f32(_mm_shuffle_ps(kickScaled, kickScaled, 0x55)) + _mm_cvtss_f32(kickScaled);  // src: GUESS (low) (partial sum)
        __m128 kickLerp = _mm_shuffle_ps(kickScaled, kickScaled, 0xAA);  // src: GUESS (low) (z lane of kick product)
        kickLerp = _mm_move_ss(kickLerp, _mm_set_ss(_mm_cvtss_f32(kickLerp) + kickDot));
        __m128 kickRotated = _mm_add_ps(  // src: GUESS (medium) (kicked orientation vector)
            _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(kickAxis, kickAxis, 0xD2), quatShufB), _mm_mul_ps(_mm_shuffle_ps(kickAxis, kickAxis, 0xC9), quatShufA)), quatW),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(kickLerp, kickLerp, 0), quat), _mm_mul_ps(wSqMinusHalf, kickAxis)));
        __declspec(align(16)) __m128 kickOut = _mm_add_ps(kickRotated, kickRotated);  // src: GUESS (medium) (value passed to motion vfunc)
        hkpEntity_Activate(body);
        hkpMotion* motion = (hkpMotion*)&body->motion;  // src: GUESS (medium) (motion object at body+0x150)
        motion->applyAngularImpulse(&kickOut);
    }
}
