// name: hkpSphereSphereAgent::staticGetPenetrations  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400; declared static void hkpSphereSphereAgent::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
#include "types/hkpCollisionInput.h"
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

namespace {
// Struct_140c81990_shape: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c81990_shape {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c81990_shape) == 0x24, "Struct_140c81990_shape layout");
}

namespace {
// Struct_140c81990_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c81990_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c81990_cur) == 0x18, "Struct_140c81990_cur layout");
}

namespace {
// Struct_140c81990_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c81990_cur2 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c81990_cur2) == 0x18, "Struct_140c81990_cur2 layout");
}

namespace {
// Struct_140c81990_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c81990_v {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c81990_v) == 0x20, "Struct_140c81990_v layout");
}

namespace {
// Struct_140c81990_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c81990_v2 {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c81990_v2) == 0x20, "Struct_140c81990_v2 layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a1a358[];
extern "C" char DAT_1419c09c0[];
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c81990(hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCollisionInput* a3, hkpCdBodyPairCollector* collector /* src: GUESS (medium) */) {
    Struct_140c81990_v* v = (Struct_140c81990_v*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c81990_cur* cur = (Struct_140c81990_cur*)v->streamCursor;
    if ((char*)cur < (char*)v->streamEnd) {
        cur->timerName = str_TtSphereSphere;
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        v->streamCursor = (unsigned long long)&cur->nextCommand;
    }
    __m128 d = _mm_sub_ps(*(__m128*)((Struct_140c81990_motion*)bodyB->motion)->translation,
                          *(__m128*)((Struct_140c81990_motion*)bodyA->motion)->translation);
    __m128 m = _mm_mul_ps(d, d);
    float t1 = _mm_cvtss_f32(_mm_shuffle_ps(m, m, 0x55)) + _mm_cvtss_f32(m);
    float dist = _mm_cvtss_f32(_mm_shuffle_ps(m, m, 0xAA)) + t1;
    float s = ((Struct_140c81990_shape*)bodyA->shape)->radius + ((Struct_140c81990_shape*)bodyB->shape)->radius;
    float rsum = s * s;
    if (dist < rsum)
        collector->addCdBodyPair(bodyA, bodyB);
    void* ret = TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c81990_v2* endTls = (Struct_140c81990_v2*)ret;
    Struct_140c81990_cur2* cur2 = (Struct_140c81990_cur2*)endTls->streamCursor;
    if ((char*)cur2 < (char*)endTls->streamEnd) {
        cur2->timerName = str_Et;
        unsigned long long t = __rdtsc();
        ret = (void*)t;
        cur2->timeStamp = t;
        endTls->streamCursor = (unsigned long long)&cur2->nextCommand;
    }
    return ret;
}
