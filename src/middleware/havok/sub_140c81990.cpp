// name: hkpSphereSphereAgent::staticGetPenetrations  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400; declared static void hkpSphereSphereAgent::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
#include "types/hkpCollisionInput.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpConvexShape.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpCdBody.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c81990_motion: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c81990_motion {
    unsigned char _pad_0[0x30];
    unsigned char translation[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c81990_motion) == 0x38, "Struct_140c81990_motion layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a1a358[];
extern "C" char DAT_1419c09c0[];
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c81990(hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCollisionInput* a3, hkpCdBodyPairCollector* collector /* src: GUESS (medium) */) {
    hkMonitorStream* v = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)v->end;
    if ((char*)cur < (char*)v->capacityMinusPadding) {
        cur->name = str_TtSphereSphere;
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        v->end = (char *)(unsigned long long)&cur->next;
    }
    __m128 d = _mm_sub_ps(*(__m128*)((Struct_140c81990_motion*)bodyB->motion)->translation,
                          *(__m128*)((Struct_140c81990_motion*)bodyA->motion)->translation);
    __m128 m = _mm_mul_ps(d, d);
    float t1 = _mm_cvtss_f32(_mm_shuffle_ps(m, m, 0x55)) + _mm_cvtss_f32(m);
    float dist = _mm_cvtss_f32(_mm_shuffle_ps(m, m, 0xAA)) + t1;
    float s = ((hkpConvexShape*)bodyA->shape)->radius + ((hkpConvexShape*)bodyB->shape)->radius;
    float rsum = s * s;
    if (dist < rsum)
        collector->addCdBodyPair(bodyA, bodyB);
    void* ret = TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* endTls = (hkMonitorStream*)ret;
    hkMonitorStream__TimerCommand* cur2 = (hkMonitorStream__TimerCommand*)endTls->end;
    if ((char*)cur2 < (char*)endTls->capacityMinusPadding) {
        cur2->name = str_Et;
        unsigned long long t = __rdtsc();
        ret = (void*)t;
        cur2->timeStamp = t;
        endTls->end = (char *)(unsigned long long)&cur2->next;
    }
    return ret;
}
