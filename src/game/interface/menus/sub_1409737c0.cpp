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
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    unsigned char unk2C[0x10];          // 2C  src: SHAPE (embedded object: address only)
    float unk3C;                        // 3C
    float unk40;                        // 40
    unsigned char unk44;                // 44
    unsigned char _pad_45[0x3];
};
static_assert(sizeof(Struct_1409737c0_anim) == 0x48, "Struct_1409737c0_anim layout");
}

namespace {
// Struct_1409737c0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409737c0_out {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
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
    if (anim->unk44) {
        blend = 1.0f;
    } else {
        float ease = 1.0f;  // src: GUESS (medium)
        float endTime = anim->unk40 + anim->unk3C;  // src: GUESS (medium)
        if ((float)appTimer < endTime)
            ease = ((float)appTimer - anim->unk40) / (endTime - anim->unk40);
        anim->unk44 = (float)appTimer > endTime;
        float eased = (1.0f - crt_sinf((ease * 3.1415927f) + 1.5707964f)) * 0.5f;  // src: GUESS (medium)
        blend = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(eased), _mm_setzero_ps()), _mm_set_ss(1.0f)));
    }
    Pose to, from;  // src: GUESS (medium) (end pose and start pose of the blend)
    to.p[1] = anim->unk24;
    to.p[0] = anim->unk20;
    to.p[2] = anim->unk28;
    _mm_storeu_ps(to.q, _mm_loadu_ps((float*)&anim->unk2C));
    from.p[1] = anim->unk08;
    from.p[0] = anim->unk04;
    from.p[2] = anim->unk0C;
    _mm_storeu_ps(from.q, _mm_loadu_ps((float*)&anim->unk10));
    s64 callResult = NiQuaternion_Slerp(&out->unk0C, blend, from.q, to.q);  // retail: movaps xmm1,xmm6 (the blend factor) (src: GUESS (low))
    float x = ((to.p[0] - from.p[0]) * blend) + from.p[0];  // src: GUESS (medium)
    float y = ((to.p[1] - from.p[1]) * blend) + from.p[1];  // src: GUESS (medium)
    float z = ((to.p[2] - from.p[2]) * blend) + from.p[2];  // src: GUESS (medium)
    out->unk00 = x;
    out->unk04 = y;
    out->unk08 = z;
    return callResult;  // src: GUESS (low)
}
