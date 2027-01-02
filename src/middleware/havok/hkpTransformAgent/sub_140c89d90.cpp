// name: hkpTransformAgent::processCollision  // src: HAVOK_SDK (vtable slot 0x6 of hkpTransformAgent, declared by hkpCollisionAgent: void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result))
// Builds a child hkpCdBody for the hkpTransformShape of bodyA: a temporary hkMotionState whose transform is
// bodyA.transform * shape.transform, with the swept-transform rotations multiplied by the shape rotation (+0x40)
// and the centre-of-mass-local offset rotated into shape space, then forwards to the child agent (+0x18) slot 6
// (processCollision(bodyA, bodyB, input, output)).
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpTransformShape.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpTransformAgent.h"
#include "types/hkpCollisionAgent.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a8e0;  // hkMonitorStream TLS slot
extern "C" char DAT_1419c09c0[];  // "Et"
extern "C" void hkTransform_setMul(void* out, void* a, void* b);  // 140aa43a0: hkTransform::setMul

namespace {
struct CdBody {  // hkpCdBody
    void* shape;                        // +0x00
    unsigned shapeKey;                  // +0x08
    unsigned pad0c;
    void* motion;                       // +0x10
    void* parent;                       // +0x18
};
struct MotionState {  // hkMotionState, 0xb0
    __m128 transform[4];                // +0x00
    __m128 swept[5];                    // +0x40 centre0, centre1, rotation0, rotation1, centreLocal
    __m128 deltaAngle;                  // +0x90
    float objectRadius;                 // +0xa0
    float pad[3];
};

inline __m128 QuatMulKeep(__m128 q, __m128 r)  // retail's inlined hkQuaternion::setMul(r, q) form
{
    __m128 rw = _mm_shuffle_ps(r, r, 0xFF);
    __m128 qw = _mm_shuffle_ps(q, q, 0xFF);
    __m128 a = _mm_mul_ps(_mm_shuffle_ps(rw, rw, 0), q);
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(q, q, 0xD2), _mm_shuffle_ps(r, r, 0xC9)),
                          _mm_mul_ps(_mm_shuffle_ps(q, q, 0xC9), _mm_shuffle_ps(r, r, 0xD2)));
    __m128 d = _mm_mul_ps(q, r);
    __m128 s = _mm_shuffle_ps(d, d, 0xAA);
    __m128 v = _mm_add_ps(_mm_add_ps(c, a), _mm_mul_ps(_mm_shuffle_ps(qw, qw, 0), r));
    s = _mm_add_ss(s, _mm_add_ss(_mm_shuffle_ps(d, d, 0x55), d));
    return _mm_shuffle_ps(v, _mm_unpackhi_ps(v, _mm_sub_ps(d, _mm_shuffle_ps(s, s, 0))), 0xC4);
}
}

extern "C" void sub_140c89d90(hkpTransformAgent* self, void** bodyA, hkpCdBody* bodyB, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* output) {
    hkMonitorStream* mon = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)mon->end;
    if ((unsigned long long)cur < ((unsigned long long)mon->capacityMinusPadding)) {
        cur->name = "TtTransform";
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        mon->end = (char *)(unsigned long long)&cur->next;
    }

    CdBody child;
    MotionState ms;
    __m128* shape = (__m128*)bodyA[0];  // hkpTransformShape
    hkTransform_setMul(&ms, bodyA[2], shape + 5);
    __m128* src = (__m128*)bodyA[2];  // bodyA motion state
    ms.swept[0] = src[4];
    ms.swept[1] = src[5];
    ms.swept[2] = QuatMulKeep(shape[4], src[6]);
    ms.swept[3] = QuatMulKeep(shape[4], src[7]);
    hkpCollisionAgent* childAgent = self->childAgent;
    __m128 d = _mm_sub_ps(src[8], shape[8]);
    __m128 c3 = shape[7];
    __m128 c1 = shape[5];
    __m128 hi = _mm_unpackhi_ps(c1, shape[6]);
    __m128 lo = _mm_unpacklo_ps(c1, shape[6]);
    __m128 r0 = _mm_movelh_ps(lo, c3);
    ms.swept[4] = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(_mm_movehl_ps(r0, lo), c3, 0xD4), _mm_shuffle_ps(d, d, 0x55)),
                   _mm_mul_ps(_mm_shuffle_ps(d, d, 0), r0)),
        _mm_mul_ps(_mm_shuffle_ps(d, d, 0xAA), _mm_shuffle_ps(hi, c3, 0xE4)));
    ms.deltaAngle = src[9];
    ms.objectRadius = *(float*)&src[10];
    child.motion = &ms;
    child.parent = bodyA;
    child.shape = ((hkpTransformShape*)shape)->childShape.childShape;
    child.shapeKey = 0;
    childAgent->processCollision((hkpCdBody*)&child, bodyB, input, output);

    mon = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    cur = (hkMonitorStream__TimerCommand*)mon->end;
    if ((unsigned long long)cur < ((unsigned long long)mon->capacityMinusPadding)) {
        cur->name = str_Et;
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        mon->end = (char *)(unsigned long long)&cur->next;
    }
}
