// name: CameraTransitionState::Interpolate  // src: GUESS (confidence: medium) (eases a timed blend from start/duration fields, lerps position, slerps quaternion tails, called from)
// sub_1409737c0: eased blend of two animated 3-vectors (+ 4-float tails) from a1 into out a2[0..2]; the ease factor comes
// from a global tick count vs a1's start/duration (+0x40/+0x3C), done once (+0x44 latch). The tail pairs go through sub_140ef8b30.
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409737c0_anim: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409737c0_anim {
    unsigned char _pad_0[0x4];
    float startX;                        // 04  src: GUESS (medium)
    float startY;                        // 08  src: GUESS (medium)
    float startZ;                        // 0C  src: GUESS (medium)
    unsigned char startRotation[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float endX;                        // 20  src: GUESS (medium)
    float endY;                        // 24  src: GUESS (medium)
    float endZ;                        // 28  src: GUESS (medium)
    unsigned char endRotation[0x10];          // 2C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float duration;                        // 3C  src: GUESS (medium)
    float startTime;                        // 40  src: GUESS (medium)
    unsigned char isFinished;                // 44  src: GUESS (medium)
    unsigned char _pad_45[0x3];
};
static_assert(sizeof(Struct_1409737c0_anim) == 0x48, "Struct_1409737c0_anim layout");
}

namespace {
// Struct_1409737c0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409737c0_out {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
    unsigned char rotation[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409737c0_out) == 0x10, "Struct_1409737c0_out layout");
}
extern "C" long long NiQuaternion_Slerp(void* a, float b, void* c, void* d);  // 140ef8b30
extern "C" float crt_sinf(float x);  // 1415a98ee
extern "C" unsigned int DAT_143275610;

namespace {
struct Pose {
    float p[3];
    float q[4];
};
}

extern "C" long long sub_1409737c0(Struct_1409737c0_anim* anim /* src: GUESS (medium) */, Struct_1409737c0_out* out /* src: GUESS (medium) */) {
    float blend;  // src: GUESS (medium)
    if (anim->isFinished) {
        blend = 1.0f;
    } else {
        float ease = 1.0f;  // src: GUESS (medium)
        float endTime = anim->startTime + anim->duration;  // src: GUESS (medium)
        if ((float)appTimer < endTime)
            ease = ((float)appTimer - anim->startTime) / (endTime - anim->startTime);
        anim->isFinished = (float)appTimer > endTime;
        float eased = (1.0f - crt_sinf((ease * 3.1415927f) + 1.5707964f)) * 0.5f;  // src: GUESS (medium)
        blend = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(eased), _mm_setzero_ps()), _mm_set_ss(1.0f)));
    }
    Pose to, from;  // src: GUESS (medium) (end pose and start pose of the blend)
    to.p[1] = anim->endY;
    to.p[0] = anim->endX;
    to.p[2] = anim->endZ;
    _mm_storeu_ps(to.q, _mm_loadu_ps((float*)&anim->endRotation));
    from.p[1] = anim->startY;
    from.p[0] = anim->startX;
    from.p[2] = anim->startZ;
    _mm_storeu_ps(from.q, _mm_loadu_ps((float*)&anim->startRotation));
    s64 callResult = NiQuaternion_Slerp(&out->rotation, blend, from.q, to.q);  // retail: movaps xmm1,xmm6 (the blend factor) (src: GUESS (low))
    float x = ((to.p[0] - from.p[0]) * blend) + from.p[0];  // src: GUESS (medium)
    float y = ((to.p[1] - from.p[1]) * blend) + from.p[1];  // src: GUESS (medium)
    float z = ((to.p[2] - from.p[2]) * blend) + from.p[2];  // src: GUESS (medium)
    out->x = x;
    out->y = y;
    out->z = z;
    return callResult;  // src: GUESS (low)
}
