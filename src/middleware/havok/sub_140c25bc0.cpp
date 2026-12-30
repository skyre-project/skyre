// name: hkpConstraintMotor_calcMotorData  // src: GUESS (confidence: medium) (switch on the motor's type byte +0x10: 1 position, 2 velocity, 3 spring-damper, 4 user callback; called by the motor atom solvers)
// sub_140c25bc0: fills the six solver values of a constraint motor for one step. out = { positionError term, velocity
// target, max force, min force, tau, damping }. An unknown type writes nothing. Every clamp keeps retail's
// comiss sense (the low bound is also taken when the value is unordered).
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c25bc0_motor_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c25bc0_motor_2 {
    unsigned char _pad_0[0x20];
    unsigned char callback[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char useConstraintTarget[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c25bc0_motor_2) == 0x30, "Struct_140c25bc0_motor_2 layout");
}

namespace {
// Struct_140c25bc0_motor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c25bc0_motor {
    unsigned char _pad_0[0x10];
    signed char motorType;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c25bc0_motor) == 0x11, "Struct_140c25bc0_motor layout");
}

extern "C" __m128 DAT_1417ed6c0;  // abs mask
extern "C" __m128 DAT_141b5c730;  // sign mask
extern "C" float DAT_141b5be28;  // 1.0f

namespace {
struct MotorIn {
    float virtualMass;  // +0x00  src: GUESS (medium)
    float pad04;
    const float* stepInfo;  // +0x08  src: GUESS (low)
    float unk10;
    float unk14;                        // +0x14
    float unk18;                        // +0x18
    float positionError;                // +0x1c  src: GUESS (medium)
};
static_assert(sizeof(MotorIn) == 0x20, "MotorIn layout");

__forceinline float Abs(float v) { return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(v), kMask_AllA)); }
__forceinline float Neg(float v) { return _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(v), kMask_AllS_copy3)); }
}  // namespace

extern "C" void sub_140c25bc0(Struct_140c25bc0_motor* motor /* src: GUESS (high) */, const MotorIn* in /* src: GUESS (medium) */, float* out /* src: GUESS (high) */) {
    const float* m = (const float*)motor;
    float o0, o1, maxForce, minForce, tau, damping;

    switch (motor->motorType) {
    case 1: {
        float err = in->positionError;
        const float* step = in->stepInfo;
        float rec = err * m[10] * step[3];
        float lim = step[3] * m[11];
        float d = err - rec;
        if (Abs(d) > lim) {
            if (!(d > 0.0f))
                lim = Neg(lim);
            rec = rec + lim;
        } else {
            rec = err;
        }
        float a = Abs(err);
        o0 = in->unk14;
        float lo = Neg(a) - o0;
        float hi = a - o0;
        if (!(rec >= lo))
            rec = lo;
        else if (rec > hi)
            rec = hi;
        rec = rec + in->unk18;
        maxForce = m[7];
        tau = m[8];
        minForce = Neg(maxForce);
        damping = m[9];
        o1 = rec * step[4];
        break;
    }
    case 2:
        if (*((char*)((Struct_140c25bc0_motor_2*)motor)->useConstraintTarget))
            o1 = (in->positionError + in->unk18) * in->stepInfo[4];
        else
            o1 = m[9];
        tau = m[8];
        o0 = in->unk14;
        damping = tau;
        maxForce = m[7];
        minForce = m[6];
        break;
    case 3: {
        float one = kFloat_1_copy10;
        float inv = one / in->virtualMass;
        float dt = in->stepInfo[0];
        o0 = in->positionError + in->unk18;
        tau = dt * m[8] * dt * inv;
        if (!(tau >= 0.0f))
            tau = 0.0f;
        else if (tau > one)
            tau = one;
        damping = dt * m[9] * inv;
        if (!(damping >= 0.0f))
            damping = 0.0f;
        else if (damping > one)
            damping = one;
        o1 = 0.0f;
        maxForce = m[7];
        minForce = m[6];
        break;
    }
    case 4:
        (*(void (**)(char*, const MotorIn*, float*))((Struct_140c25bc0_motor_2*)motor)->callback)((char*)motor, in, out);
        return;
    default:
        return;
    }

    out[1] = o1;
    out[0] = o0;
    out[2] = maxForce;
    out[3] = minForce;
    out[4] = tau;
    out[5] = damping;
}
