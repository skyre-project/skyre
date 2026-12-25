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
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c813f0_cur) == 0x18, "Struct_140c813f0_cur layout");
}

namespace {
// Struct_140c813f0_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c813f0_curEnd {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c813f0_curEnd) == 0x18, "Struct_140c813f0_curEnd layout");
}

namespace {
// Struct_140c813f0_shapeA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c813f0_shapeA {
    unsigned char _pad_0[0x20];
    float unk20;  // 20
};
static_assert(sizeof(Struct_140c813f0_shapeA) == 0x24, "Struct_140c813f0_shapeA layout");
}

namespace {
// Struct_140c813f0_shapeB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c813f0_shapeB {
    unsigned char _pad_0[0x20];
    float unk20;  // 20
};
static_assert(sizeof(Struct_140c813f0_shapeB) == 0x24, "Struct_140c813f0_shapeB layout");
}

namespace {
// Struct_140c813f0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c813f0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c813f0_tls) == 0x20, "Struct_140c813f0_tls layout");
}

extern "C" uint32_t DAT_14325a8e0;
extern "C" __m128 DAT_14325a850;
extern "C" float DAT_141b5be28;
extern "C" __m128 DAT_141b5c730;
extern "C" char DAT_1419c09c0[];

extern "C" void sub_140c813f0(hkpSphereSphereAgent* a1, hkpCdBody* a2, hkpCdBody* a3, hkpProcessCollisionInput* a4, void** a5) {
    Struct_140c813f0_tls* tls = (Struct_140c813f0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c813f0_cur* cur = (Struct_140c813f0_cur*)tls->unk08;
    if ((uint64_t)cur < tls->unk18) {
        cur->unk00 = "TtSphereSphere";
        cur->unk08 = __rdtsc();
        tls->unk08 = (uint64_t)&cur->unk10;
    }

    Struct_140c813f0_shapeA* shapeA = (Struct_140c813f0_shapeA*)a2->shape;
    Struct_140c813f0_shapeB* shapeB = (Struct_140c813f0_shapeB*)a3->shape;
    __m128* xfA = (__m128*)a2->motion;
    __m128* xfB = (__m128*)a3->motion;

    __m128 diff = _mm_sub_ps(xfA[3], xfB[3]);
    __m128 sq = _mm_mul_ps(diff, diff);
    float distSq = _mm_cvtss_f32(_mm_add_ss(
        _mm_shuffle_ps(sq, sq, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq)));

    float sumR = shapeA->unk20 + shapeB->unk20 + a4->tolerance;
    if (distSq < sumR * sumR) {
        __m128* out = (__m128*)a5[0];
        float pen;
        __m128 radB;
        if (distSq > 0.0f) {
            __m128 one = _mm_set_ss(kFloat_1_copy10);
            __m128 invLen = _mm_div_ss(one, _mm_sqrt_ss(_mm_set_ss(distSq)));
            float invLenF = _mm_cvtss_f32(invLen);
            out[1] = _mm_mul_ps(_mm_shuffle_ps(invLen, invLen, 0), diff);
            radB = _mm_load_ss(&shapeB->unk20);
            pen = distSq * invLenF - (_mm_cvtss_f32(radB) + shapeA->unk20);
        } else {
            out[1] = hkTransformIdentity;
            radB = _mm_load_ss(&shapeB->unk20);
            __m128 s = _mm_add_ss(radB, _mm_load_ss(&shapeA->unk20));
            pen = _mm_cvtss_f32(_mm_xor_ps(s, kMask_AllS_copy3));
        }

        out[0] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(radB, radB, 0), out[1]), xfB[3]);
        ((float*)&out[1])[3] = pen;

        if (a1->unk18 == 0xFFFF) {
            void* mgr = (void*)a1->contactMgr;
            uint16_t id = ((hkpContactMgr*)mgr)->addContactPointImpl((void**)a2, (void**)a3, (char*)a4, a5, nullptr, out);
            a1->unk18 = id;
        }
        uint16_t id = a1->unk18;
        if (id != 0xFFFF) {
            *(uint32_t*)(&out[2]) = id;
            *(char**)a5 += 0x30;
        }
    } else {
        uint16_t id = a1->unk18;
        if (id != 0xFFFF) {
            void* mgr = (void*)a1->contactMgr;
            ((void (*)(hkpContactMgr*, uint64_t, void*))(*(const hkpContactMgr_vtbl**)mgr)->removeContactPointImpl)((hkpContactMgr*)mgr, id, a5[1]);
            a1->unk18 = 0xFFFF;
        }
    }

    Struct_140c813f0_tls* tlsEnd = (Struct_140c813f0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c813f0_curEnd* curEnd = (Struct_140c813f0_curEnd*)tlsEnd->unk08;
    if ((uint64_t)curEnd < tlsEnd->unk18) {
        curEnd->unk00 = str_Et;
        curEnd->unk08 = __rdtsc();
        tlsEnd->unk08 = (uint64_t)&curEnd->unk10;
    }
}
