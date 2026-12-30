// name: hkpAabbPhantom::linearCast  // src: COMMONLIB (CommonLibSSE-po3)
// hkpAabbPhantom::linearCast (sub_140b4e8e0)
#include "types/hkpCdPointCollector.h"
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
// Struct_140b4e8e0_collidable_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b4e8e0_collidable_b {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140b4e8e0_colDisp_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b4e8e0_colDisp_el {
    unsigned char linearCast[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140b4e8e0_other: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b4e8e0_other {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140b4e8e0_filter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4e8e0_filter {
    unsigned char _pad_0[0x10];
    unsigned char collidableFilter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4e8e0_filter) == 0x18, "Struct_140b4e8e0_filter layout");
}

namespace {
// Struct_140b4e8e0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4e8e0_cur {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b4e8e0_cur) == 0x18, "Struct_140b4e8e0_cur layout");
}

namespace {
// Struct_140b4e8e0_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4e8e0_curEnd {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b4e8e0_curEnd) == 0x18, "Struct_140b4e8e0_curEnd layout");
}

namespace {
// Struct_140b4e8e0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b4e8e0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4e8e0_tls) == 0x20, "Struct_140b4e8e0_tls layout");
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
    Struct_140b4e8e0_tls* tls = (Struct_140b4e8e0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b4e8e0_cur* cur = (Struct_140b4e8e0_cur*)tls->timerCursor;
    if ((uint64_t)cur < tls->timerEnd) {
        cur->label = str_TthkpAabbPhantomLinearCast;
        cur->timeStamp = __rdtsc();
        tls->timerCursor = (uint64_t)&cur->unk10;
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
    Struct_140b4e8e0_filter* filter = (Struct_140b4e8e0_filter*)world->collisionFilter;

    if (count > 0) {
        do {
            uint64_t* other = ((uint64_t**)self->overlappingCollidables.data)[idx];
            CollisionFilter* cf = (CollisionFilter*)&filter->collidableFilter;
            hkBool enabled = cf->isCollisionEnabled(collidable, other);
            if (*other && enabled.m_bool && other != collidable) {
                int64_t otherType = *(int32_t*)&((Struct_140b4e8e0_other*)(*other))->shapeType;
                int64_t selfType = *(int32_t*)&((Struct_140b4e8e0_collidable_b*)(*collidable))->shapeType;
                uint8_t agentIdx = *(uint8_t*)(colDisp + (selfType << 5) + otherType + 0x2B0);
                typedef void(__fastcall * LinearCastFn)(uint64_t*, uint64_t*, LinearCastInput*, void*, void*);
                LinearCastFn fn = *(LinearCastFn*)&((Struct_140b4e8e0_colDisp_el*)colDisp)[((uint64_t)agentIdx + 0x45)].linearCast[0];
                fn(collidable, other, &lcInput, castCollector, startPointCollector);
            }
            ++idx;
        } while (idx < count);
    }

    Struct_140b4e8e0_tls* tlsEnd = (Struct_140b4e8e0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b4e8e0_curEnd* curEnd = (Struct_140b4e8e0_curEnd*)tlsEnd->timerCursor;
    if ((uint64_t)curEnd < tlsEnd->timerEnd) {
        curEnd->label = str_Et;
        curEnd->timeStamp = __rdtsc();
        tlsEnd->timerCursor = (uint64_t)&curEnd->unk10;
    }
}
