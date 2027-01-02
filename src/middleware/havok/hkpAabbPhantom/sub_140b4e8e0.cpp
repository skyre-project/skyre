// name: hkpAabbPhantom::linearCast  // src: COMMONLIB (CommonLibSSE-po3)
// hkpAabbPhantom::linearCast (sub_140b4e8e0)
#include "types/hkpCdPointCollector.h"
#include "types/hkpShape.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpCollisionFilter.h"
#include "types/hkpCollidableCollidableFilter.h"
#include "types/hkpWorld.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpAabbPhantom.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b4e8e0_collidable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b4e8e0_collidable {
    unsigned char _pad_0[0x30];
    unsigned char position[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140b4e8e0_colDisp_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b4e8e0_colDisp_el {
    unsigned char linearCast[0x28];  // 00  src: GUESS (medium)
};
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" float DAT_141829400;
extern "C" char str_1419ebd70[];
extern "C" char DAT_1419c09c0[];

namespace {

struct hkBool {
    char m_bool;
    ~hkBool() {}
};

struct CollisionFilter {
    virtual void dummy0();
    virtual hkBool isCollisionEnabled(void* a, void* b);
};

struct CollisionInputBase {
    uint64_t f00;
    uint32_t f08;
    uint32_t f0c;
    float f10;
    uint64_t f18;
    uint64_t f20;
    uint32_t f28;
    __m128 f30;
    __m128 f40;
    __m128 f50;
};

struct LinearCastInput : CollisionInputBase {
    __m128 path;
    float maxExtraPenetration;
    float cachedPathLength;
    uint64_t config;
};

}  // namespace

extern "C" void sub_140b4e8e0(
    hkpAabbPhantom* self,
    uint64_t* collidable,
    const __m128* castInput,
    hkpCdPointCollector* castCollector /* src: LE_MAP */,
    hkpCdPointCollector* startPointCollector /* src: LE_MAP */) {
    hkMonitorStream* tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)tls->end;
    if ((uint64_t)cur < ((unsigned long long)tls->capacityMinusPadding)) {
        cur->name = (const char *)str_TthkpAabbPhantomLinearCast;
        cur->timeStamp = __rdtsc();
        tls->end = (char *)(uint64_t)&cur->next;
    }

    hkpWorld* world = self->world;
    int64_t idx = 0;
    int64_t count = self->overlappingCollidables.size;

    __m128 diff = _mm_sub_ps(castInput[0], *(__m128*)&((Struct_140b4e8e0_collidable*)collidable[2])->position[0]);

    LinearCastInput lcInput;
    lcInput.maxExtraPenetration = kFloat_1p192093em7;
    lcInput.f0c = 0;

    hkpProcessCollisionInput* worldInput = world->collisionInput;
    *(CollisionInputBase*)&lcInput = *(const CollisionInputBase*)worldInput;

    float tolerance = castInput[1].m128_f32[1];
    uint64_t cfg = (uint64_t)worldInput->config;
    lcInput.path = diff;

    __m128 sq = _mm_mul_ps(diff, diff);
    lcInput.config = cfg;
    lcInput.f10 = tolerance;

    __m128 y = _mm_shuffle_ps(sq, sq, 0x55);
    y = _mm_add_ss(y, sq);
    __m128 z = _mm_shuffle_ps(sq, sq, 0xAA);
    z = _mm_add_ss(z, y);
    z = _mm_shuffle_ps(z, z, 0x00);
    __m128 lenVec = _mm_sqrt_ss(z);

    float len = _mm_cvtss_f32(lenVec);
    lcInput.cachedPathLength = len;
    lcInput.maxExtraPenetration = castInput[1].m128_f32[0];

    char* colDisp = (char*)world->collisionDispatcher;
    hkpCollisionFilter* filter = world->collisionFilter;

    if (count > 0) {
        do {
            uint64_t* other = ((uint64_t**)self->overlappingCollidables.data)[idx];
            CollisionFilter* cf = (CollisionFilter*)&static_cast<hkpCollidableCollidableFilter&>(*filter);
            hkBool enabled = cf->isCollisionEnabled(collidable, other);
            if (*other && enabled.m_bool && other != collidable) {
                int64_t otherType = *(int32_t*)&((hkpShape*)(*other))->type;
                int64_t selfType = *(int32_t*)&((hkpShape*)(*collidable))->type;
                uint8_t agentIdx = *(uint8_t*)(colDisp + (selfType << 5) + otherType + 0x2B0);
                typedef void(__fastcall * LinearCastFn)(uint64_t*, uint64_t*, LinearCastInput*, void*, void*);
                LinearCastFn fn = *(LinearCastFn*)&((Struct_140b4e8e0_colDisp_el*)colDisp)[((uint64_t)agentIdx + 0x45)].linearCast[0];
                fn(collidable, other, &lcInput, castCollector, startPointCollector);
            }
            ++idx;
        } while (idx < count);
    }

    hkMonitorStream* tlsEnd = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* curEnd = (hkMonitorStream__TimerCommand*)tlsEnd->end;
    if ((uint64_t)curEnd < ((unsigned long long)tlsEnd->capacityMinusPadding)) {
        curEnd->name = (const char *)str_Et;
        curEnd->timeStamp = __rdtsc();
        tlsEnd->end = (char *)(uint64_t)&curEnd->next;
    }
}
