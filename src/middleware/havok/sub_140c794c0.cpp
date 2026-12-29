// name: hkpPredGskfAgent::processCollision  // src: HAVOK_SDK (vtable slot 0x6 of hkpPredGskfAgent, declared by hkpCollisionAgent: void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result))
// sub_140c794c0: Havok GJK / manifold agent collision processing
#include "types/hkpShape.h"
#include "types/hkpCollisionQualityInfo.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140c794c0_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c794c0_unk18_el {
    unsigned char unk00[0x2];  // 00
};
}

namespace {
// Struct_140c794c0_unk44_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c794c0_unk44_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140c794c0_v81_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c794c0_v81_el {
    unsigned char unk00[0x2];  // 00
};
}

namespace {
// Struct_140c794c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c794c0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x28];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x4];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk44[0x4];           // 44  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c794c0_a1) == 0x48, "Struct_140c794c0_a1 layout");
}

namespace {
// Struct_140c794c0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c794c0_p1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c794c0_p1) == 0x18, "Struct_140c794c0_p1 layout");
}

namespace {
// Struct_140c794c0_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c794c0_p2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c794c0_p2) == 0x18, "Struct_140c794c0_p2 layout");
}

namespace {
// Struct_140c794c0_v35: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c794c0_v35 {
    unsigned char _pad_0[0x20];
    float unk20;  // 20
};
static_assert(sizeof(Struct_140c794c0_v35) == 0x24, "Struct_140c794c0_v35 layout");
}

namespace {
// Struct_140c794c0_v36: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c794c0_v36 {
    unsigned char _pad_0[0x20];
    float unk20;  // 20
};
static_assert(sizeof(Struct_140c794c0_v36) == 0x24, "Struct_140c794c0_v36 layout");
}

namespace {
// Struct_140c794c0_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c794c0_a4 {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0x4C];
    float unk60;                        // 60
    int unk64;                          // 64
    float unk68;                        // 68
    unsigned char _pad_6C[0x4];
    void* unk70;  // 70
};
static_assert(sizeof(Struct_140c794c0_a4) == 0x78, "Struct_140c794c0_a4 layout");
}

namespace {
// Struct_140c794c0_tls1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c794c0_tls1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c794c0_tls1) == 0x20, "Struct_140c794c0_tls1 layout");
}

namespace {
// Struct_140c794c0_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c794c0_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c794c0_tls2) == 0x20, "Struct_140c794c0_tls2 layout");
}

namespace {
// Struct_140c794c0_v29: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c794c0_v29 {
    float unk00;  // 00
    unsigned char _pad_4[0x8];
    float unk0C;                        // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    float unk18;                        // 18
    float unk1C;                        // 1C
    unsigned char _pad_20[0x8];
    float unk28;                        // 28
    float unk2C;                        // 2C
};
static_assert(sizeof(Struct_140c794c0_v29) == 0x30, "Struct_140c794c0_v29 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_141a199c8[];
extern "C" char DAT_1419c09c0[];
extern "C" float DAT_141b5be14;

extern "C" void hkSweptTransformUtil_lerp2(__m128* swept, float time, __m128* transform);  // 140c023c0
extern "C" long long hkpGsk_exitAndExportCacheImpl(int* a1, char* a2);  // 140c980d0
extern "C" void hkGskManifold_cleanup(unsigned char* a1, void** contactMgr, long long a3);  // 140c9a310
extern "C" __m128* sub_140cc2fe0(long long* bodyA, long long* bodyB, float input, void* cache, __m128* plane);
extern "C" __int64 hkpGskfAgent_processCollisionNoTim(__m128* self, __int64 bodyA, __int64 bodyB, __int64 input, int explicitlyAllowNewPoint, __int64 result);  // 140cc3750
extern "C" void havok_processToi(void* agent, float allowedPenetration, float minSeparation, float toiSeparation, void* cache, void* separatingNormal, void* output);  // 140c9b230
extern "C" int hkGskManifold_verifyAndGetPoints(void* manifold, void* work, int firstPoint, void* output, long long contactMgr);  // 140c99320

namespace {
struct alignas(16) Buf32 {
    union {
        __m128 m[2];
        struct {
            uint64_t f0;
            uint32_t f8;
            uint32_t fc;
            void* f10;
            int64_t f18;
        };
    };
};

struct alignas(16) BigBuf {
    union {
        __m128 m[24];
        int32_t i32[96];
        int64_t i64[48];
        float f32[96];
        char bytes[384];
    };
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c794c0(__m128* a1, hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpProcessCollisionInput* input /* src: GUESS (medium) */, hkpProcessCollisionOutput* output /* src: GUESS (medium) */) {
    Struct_140c794c0_tls1* tls1 = (Struct_140c794c0_tls1*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c794c0_p1* p1 = (Struct_140c794c0_p1*)tls1->unk08;
    if ((uint64_t)p1 < tls1->unk18) {
        p1->unk00 = str_TtGsk;
        p1->unk08 = __rdtsc();
        tls1->unk08 = (uint64_t)&p1->unk10;
    }

    Buf32 b40;
    Buf32 b60;
    BigBuf big;
    __m128 v78[4];
    __m128 transform[4];

    float time = input->stepInfo.startTime;
    int v14 = 0;

    if (time != a1[2].m128_f32[1]) {
        if (*(uint32_t*)&input->collisionQualityInfo->useContinuousPhysics == 0) {
            a1[2].m128_i32[1] = *(int*)&input->stepInfo.endTime;
            hkpGskfAgent_processCollisionNoTim(a1, (__int64)bodyA, (__int64)bodyB, (__int64)input, v14, (__int64)output);
            goto epilogue;
        }

        b60.f10 = v78;
        b60.f0 = (uint64_t)bodyA->shape;
        b60.f8 = bodyA->shapeKey;
        b40.f10 = transform;
        b40.f0 = (uint64_t)bodyB->shape;
        b40.f8 = bodyB->shapeKey;
        b60.f18 = (__int64)bodyA;
        b40.f18 = (__int64)bodyB;

        hkSweptTransformUtil_lerp2((__m128*)((uint64_t)bodyA->motion + 0x40), time, v78);
        hkSweptTransformUtil_lerp2((__m128*)((uint64_t)bodyB->motion + 0x40), input->stepInfo.startTime, transform);

        uint32_t v16 = a1[2].m128_u8[2];
        hkpShape* v17 = bodyA->shape;
        uint32_t v18 = a1[2].m128_u8[0];
        hkpShape* v19 = bodyB->shape;

        big.i32[1] = a1[2].m128_u8[1];
        big.i32[3] = v16 >> 4;
        big.i32[2] = v16 & 0xF;
        big.i64[2] = 0;
        big.i32[0] = v18;

        (*(void(__fastcall**)(void*, void*, uint64_t, void*))(*(uint64_t*)v17 + 0x78))(
            v17, ((Struct_140c794c0_a1*)a1)->unk18, v18, &big.bytes[0x20]);

        (*(void(__fastcall**)(void*, void*, uint32_t, void*))(*(uint64_t*)v19 + 0x78))(
            v19, (char*)&((Struct_140c794c0_unk18_el*)(((Struct_140c794c0_a1*)a1)->unk18))[(int64_t)big.i32[0]], big.i32[1], &big.bytes[0xE0]);

        float tol = *(float*)input->collisionQualityInfo;
        sub_140cc2fe0((long long*)&b60, (long long*)&b40, tol, &big, &a1[3]);

        if (big.i32[5] != 0) {
            hkpGsk_exitAndExportCacheImpl(&big.i32[0], (char*)((Struct_140c794c0_a1*)a1)->unk18);
        }
    }

    {
        a1[2].m128_i32[1] = *(int*)&input->stepInfo.endTime;
        __m128* v22 = (__m128*)bodyA->motion;
        __m128* v23 = (__m128*)bodyB->motion;
        float f68 = input->stepInfo.deltaTime;
        float v25 = a1[3].m128_f32[3];

        float s1 = f68 * v22[5].m128_f32[3];
        float s2 = f68 * v23[5].m128_f32[3];

        __m128 d1 = _mm_sub_ps(v22[4], v22[5]);
        float w1 = (s1 * v22[9].m128_f32[3]) * v22[10].m128_f32[0];

        __m128 d2 = _mm_sub_ps(v23[5], v23[4]);
        hkpCollisionQualityInfo* v29 = input->collisionQualityInfo;

        __m128 v_s1 = _mm_set_ss(s1);
        v_s1 = _mm_shuffle_ps(v_s1, v_s1, 0);
        __m128 p1_vec = _mm_mul_ps(d1, v_s1);

        float w2 = (s2 * v23[9].m128_f32[3]) * v23[10].m128_f32[0];
        __m128 v_s2 = _mm_set_ss(s2);
        v_s2 = _mm_shuffle_ps(v_s2, v_s2, 0);
        __m128 p2_vec = _mm_mul_ps(d2, v_s2);

        __m128 sum_vec = _mm_add_ps(p1_vec, p2_vec);
        float sum_w = w2 + w1;

        b40.m[0] = sum_vec;
        b40.m[0].m128_f32[3] = sum_w;

        __m128 v30 = b40.m[0];
        __m128 prod = _mm_mul_ps(v30, a1[3]);
        __m128 shuf1 = _mm_shuffle_ps(prod, prod, 0x55);
        __m128 add1 = _mm_add_ss(shuf1, prod);
        __m128 shuf2 = _mm_shuffle_ps(prod, prod, 0xAA);
        float dot = _mm_cvtss_f32(_mm_add_ss(shuf2, add1));

        float v32 = (v25 - dot) - sum_w;

        if (v32 <= v29->keepContact || v32 <= a1[2].m128_f32[2] * kFloat_0p5_copy3) {
            if ((unsigned int)v29->useContinuousPhysics != 0) {
                float allowedPenetration = a1[2].m128_f32[2];
                uint64_t v34 = a1[1].m128_u64[0];
                big.m[8] = v30;
                big.f32[28] = v32;
                big.i64[2] = 0;
                big.i64[0] = (__int64)bodyA;
                big.i64[1] = (__int64)bodyB;
                big.i64[3] = (__int64)input;
                big.i64[4] = v34;

                float lim1 = _mm_cvtss_f32(_mm_min_ss(
                    _mm_set_ss(allowedPenetration * v29->minExtraSeparation + v25),
                    _mm_set_ss(allowedPenetration * v29->minSeparation)));

                if (v32 < lim1) {
                    float lim2 = _mm_cvtss_f32(_mm_min_ss(
                        _mm_set_ss(allowedPenetration * v29->toiExtraSeparation + v25),
                        _mm_set_ss(allowedPenetration * v29->toiSeparation)));
                    havok_processToi(&big, allowedPenetration, lim1, lim2, ((Struct_140c794c0_a1*)a1)->unk18, &a1[3], output);
                    hkpGskfAgent_processCollisionNoTim(a1, (__int64)bodyA, (__int64)bodyB, (__int64)input, v14, (__int64)output);
                    goto epilogue;
                }
            }

            if (v32 <= v29->manifoldTimDistance) {
                hkpGskfAgent_processCollisionNoTim(a1, (__int64)bodyA, (__int64)bodyB, (__int64)input, v14, (__int64)output);
                goto epilogue;
            }

            a1[3].m128_f32[3] = v32;
            Struct_140c794c0_v35* v35 = (Struct_140c794c0_v35*)bodyB->shape;
            Struct_140c794c0_v36* v36 = (Struct_140c794c0_v36*)bodyA->shape;
            float v76 = input->tolerance;
            float v74 = v36->unk20;
            float v37 = v35->unk20;
            uint8_t v38 = a1[4].m128_u8[2];

            big.f32[70] = v76;
            big.f32[68] = v74;
            big.f32[69] = v37;
            big.m[16] = a1[3];
            float sum_r = (v74 + v76) + v37;
            big.f32[71] = sum_r * sum_r;

            if (v38 != 0) {
                char* v81 = (char*)&((Struct_140c794c0_unk44_el*)(((Struct_140c794c0_a1*)a1)->unk44))[(uint64_t)v38];
                (*(void(__fastcall**)(void*, void*, uint32_t, void*))(*(uint64_t*)v36 + 0x78))(
                    v36, v81, a1[4].m128_u8[0], &big);

                __m128* v39 = (__m128*)bodyA->motion;
                uint32_t v40 = a1[4].m128_u8[0];
                __m128 m0 = v39[0];
                __m128 m1 = v39[1];
                __m128 m2 = v39[2];
                __m128 m3 = v39[3];
                int64_t v45 = (int)v40 - 1;
                __m128* v46 = &big.m[v45];
                do {
                    __m128 v = *v46;
                    *v46 = _mm_add_ps(
                        _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), m1),
                            _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), m0)),
                        _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), m2),
                            m3));
                    --v46;
                    --v45;
                } while (v45 >= 0);

                __m128* v47 = &big.m[v40];
                (*(void(__fastcall**)(void*, void*, uint32_t, void*))(*(uint64_t*)v35 + 0x78))(
                    v35, (char*)ARRAY_ELEMENT(Struct_140c794c0_v81_el, v81, v40), a1[4].m128_u8[1], v47);

                __m128* v48 = (__m128*)bodyB->motion;
                __m128 n0 = v48[0];
                __m128 n1 = v48[1];
                __m128 n2 = v48[2];
                __m128 n3 = v48[3];
                int64_t v53 = (int)a1[4].m128_u8[1] - 1;
                __m128* v54 = &v47[v53];
                do {
                    __m128 v = *v54;
                    *v54 = _mm_add_ps(
                        _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), n1),
                            _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), n0)),
                        _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), n2),
                            n3));
                    --v54;
                    --v53;
                } while (v53 >= 0);
            }

            v14 = hkGskManifold_verifyAndGetPoints(((Struct_140c794c0_a1*)a1)->unk40, &big, 0, output, a1[1].m128_i64[0]);
            if (v14 != 0 && a1[2].m128_i8[3] < 0) {
                *(uint64_t*)&output->firstFreeContactPoint += (uint64_t)((int64_t)a1[4].m128_u8[2] * -0x30);
                hkpGskfAgent_processCollisionNoTim(a1, (__int64)bodyA, (__int64)bodyB, (__int64)input, v14, (__int64)output);
            }
        } else {
            a1[3].m128_f32[3] = v32;
            if (a1[4].m128_u8[2] != 0) {
                hkGskManifold_cleanup((unsigned char*)&a1[4], (void**)a1[1].m128_u64[0], (uint64_t)output->constraintOwner);
            }
        }
    }

epilogue:
    Struct_140c794c0_tls2* tls2 = (Struct_140c794c0_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c794c0_p2* p2 = (Struct_140c794c0_p2*)tls2->unk08;
    if ((uint64_t)p2 < tls2->unk18) {
        p2->unk00 = str_Et;
        p2->unk08 = __rdtsc();
        tls2->unk08 = (uint64_t)&p2->unk10;
    }
}
