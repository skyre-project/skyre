// name: hkpSphereSphereAgent::processCollision  // src: HAVOK_SDK (vtable slot 0x6 of hkpSphereSphereAgent, declared by hkpCollisionAgent: void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result))
// sub_140c813f0: Havok sphere-sphere collision agent (TtSphereSphere)
#include "types/hkpContactMgr.h"
#include "types/hkpSphereSphereAgent.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c813f0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c813f0_cur {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c813f0_cur) == 0x18, "Struct_140c813f0_cur layout");
}

namespace {
// Struct_140c813f0_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c813f0_curEnd {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c813f0_curEnd) == 0x18, "Struct_140c813f0_curEnd layout");
}

namespace {
// Struct_140c813f0_shapeA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c813f0_shapeA {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c813f0_shapeA) == 0x24, "Struct_140c813f0_shapeA layout");
}

namespace {
// Struct_140c813f0_shapeB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c813f0_shapeB {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c813f0_shapeB) == 0x24, "Struct_140c813f0_shapeB layout");
}

namespace {
// Struct_140c813f0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c813f0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c813f0_tls) == 0x20, "Struct_140c813f0_tls layout");
}

extern "C" uint32_t DAT_14325a8e0;
extern "C" __m128 DAT_14325a850;
extern "C" float DAT_141b5be28;
extern "C" __m128 DAT_141b5c730;
extern "C" char DAT_1419c09c0[];

extern "C" void sub_140c813f0(hkpSphereSphereAgent* agent /* src: GUESS (medium) */, hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpProcessCollisionInput* input /* src: GUESS (medium) */, void** outStream /* src: GUESS (medium) */) {
    Struct_140c813f0_tls* tls = (Struct_140c813f0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c813f0_cur* cur = (Struct_140c813f0_cur*)tls->current;
    if ((uint64_t)cur < tls->end) {
        cur->name = "TtSphereSphere";
        cur->timestamp = __rdtsc();
        tls->current = (uint64_t)&cur->next;
    }

    Struct_140c813f0_shapeA* shapeA = (Struct_140c813f0_shapeA*)bodyA->shape;
    Struct_140c813f0_shapeB* shapeB = (Struct_140c813f0_shapeB*)bodyB->shape;
    __m128* xfA = (__m128*)bodyA->motion;
    __m128* xfB = (__m128*)bodyB->motion;

    __m128 diff = _mm_sub_ps(xfA[3], xfB[3]);
    __m128 sq = _mm_mul_ps(diff, diff);
    float distSq = _mm_cvtss_f32(_mm_add_ss(
        _mm_shuffle_ps(sq, sq, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq)));

    float sumR = shapeA->radius + shapeB->radius + input->tolerance;
    if (distSq < sumR * sumR) {
        __m128* out = (__m128*)outStream[0];
        float pen;
        __m128 radB;
        if (distSq > 0.0f) {
            __m128 one = _mm_set_ss(kFloat_1_copy10);
            __m128 invLen = _mm_div_ss(one, _mm_sqrt_ss(_mm_set_ss(distSq)));
            float invLenF = _mm_cvtss_f32(invLen);
            out[1] = _mm_mul_ps(_mm_shuffle_ps(invLen, invLen, 0), diff);
            radB = _mm_load_ss(&shapeB->radius);
            pen = distSq * invLenF - (_mm_cvtss_f32(radB) + shapeA->radius);
        } else {
            out[1] = hkTransformIdentity;
            radB = _mm_load_ss(&shapeB->radius);
            __m128 s = _mm_add_ss(radB, _mm_load_ss(&shapeA->radius));
            pen = _mm_cvtss_f32(_mm_xor_ps(s, kMask_AllS_copy3));
        }

        out[0] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(radB, radB, 0), out[1]), xfB[3]);
        ((float*)&out[1])[3] = pen;

        if (agent->contactPointId == 0xFFFF) {
            void* mgr = (void*)agent->contactMgr;
            uint16_t id = ((hkpContactMgr*)mgr)->addContactPointImpl((void**)bodyA, (void**)bodyB, (char*)input, outStream, nullptr, out);
            agent->contactPointId = id;
        }
        uint16_t id = agent->contactPointId;
        if (id != 0xFFFF) {
            *(uint32_t*)(&out[2]) = id;
            *(char**)outStream += 0x30;
        }
    } else {
        uint16_t id = agent->contactPointId;
        if (id != 0xFFFF) {
            void* mgr = (void*)agent->contactMgr;
            ((void (*)(hkpContactMgr*, uint64_t, void*))(*(const hkpContactMgr_vtbl**)mgr)->removeContactPointImpl)((hkpContactMgr*)mgr, id, outStream[1]);
            agent->contactPointId = 0xFFFF;
        }
    }

    Struct_140c813f0_tls* tlsEnd = (Struct_140c813f0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c813f0_curEnd* curEnd = (Struct_140c813f0_curEnd*)tlsEnd->current;
    if ((uint64_t)curEnd < tlsEnd->end) {
        curEnd->name = str_Et;
        curEnd->timestamp = __rdtsc();
        tlsEnd->current = (uint64_t)&curEnd->next;
    }
}
