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
    unsigned char gskCache[0x28];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char manifold[0x4];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char manifoldVertexIds[0x4];           // 44  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c794c0_a1) == 0x48, "Struct_140c794c0_a1 layout");
}

namespace {
// Struct_140c794c0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c794c0_p1 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c794c0_p1) == 0x18, "Struct_140c794c0_p1 layout");
}

namespace {
// Struct_140c794c0_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c794c0_p2 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c794c0_p2) == 0x18, "Struct_140c794c0_p2 layout");
}

namespace {
// Struct_140c794c0_v35: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c794c0_v35 {
    unsigned char _pad_0[0x20];
    float radiusB;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140c794c0_v35) == 0x24, "Struct_140c794c0_v35 layout");
}

namespace {
// Struct_140c794c0_v36: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c794c0_v36 {
    unsigned char _pad_0[0x20];
    float radiusA;  // 20  src: GUESS (low)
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
    unsigned long long startRec;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c794c0_tls1) == 0x20, "Struct_140c794c0_tls1 layout");
}

namespace {
// Struct_140c794c0_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c794c0_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long endRec;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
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
extern "C" long long hkpGsk_exitAndExportCacheImpl(int* keyCounts, char* a2);  // 140c980d0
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
extern "C" void sub_140c794c0(__m128* agent /* src: GUESS (low) */, hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpProcessCollisionInput* input /* src: GUESS (medium) */, hkpProcessCollisionOutput* output /* src: GUESS (medium) */) {
    Struct_140c794c0_tls1* tls1 = (Struct_140c794c0_tls1*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c794c0_p1* startRec = (Struct_140c794c0_p1*)tls1->startRec;
    if ((uint64_t)startRec < tls1->streamEnd) {
        startRec->timerName = str_TtGsk;
        startRec->timeStamp = __rdtsc();
        tls1->startRec = (uint64_t)&startRec->nextCommand;
    }

    Buf32 b40;
    Buf32 b60;
    BigBuf big;
    __m128 v78[4];
    __m128 transform[4];

    float time = input->stepInfo.startTime;
    int pointCount = 0;

    if (time != agent[2].m128_f32[1]) {
        if (*(uint32_t*)&input->collisionQualityInfo->useContinuousPhysics == 0) {
            agent[2].m128_i32[1] = *(int*)&input->stepInfo.endTime;
            hkpGskfAgent_processCollisionNoTim(agent, (__int64)bodyA, (__int64)bodyB, (__int64)input, pointCount, (__int64)output);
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

        uint32_t packedInfoA = agent[2].m128_u8[2];
        hkpShape* shapeA = bodyA->shape;
        uint32_t keyIndexA = agent[2].m128_u8[0];
        hkpShape* shapeB = bodyB->shape;

        big.i32[1] = agent[2].m128_u8[1];
        big.i32[3] = packedInfoA >> 4;
        big.i32[2] = packedInfoA & 0xF;
        big.i64[2] = 0;
        big.i32[0] = keyIndexA;

        (*(void(__fastcall**)(void*, void*, uint64_t, void*))(*(uint64_t*)shapeA + 0x78))(
            shapeA, ((Struct_140c794c0_a1*)agent)->gskCache, keyIndexA, &big.bytes[0x20]);

        (*(void(__fastcall**)(void*, void*, uint32_t, void*))(*(uint64_t*)shapeB + 0x78))(
            shapeB, (char*)&((Struct_140c794c0_unk18_el*)(((Struct_140c794c0_a1*)agent)->gskCache))[(int64_t)big.i32[0]], big.i32[1], &big.bytes[0xE0]);

        float tol = *(float*)input->collisionQualityInfo;
        sub_140cc2fe0((long long*)&b60, (long long*)&b40, tol, &big, &agent[3]);

        if (big.i32[5] != 0) {
            hkpGsk_exitAndExportCacheImpl(&big.i32[0], (char*)((Struct_140c794c0_a1*)agent)->gskCache);
        }
    }

    {
        agent[2].m128_i32[1] = *(int*)&input->stepInfo.endTime;
        __m128* motionA = (__m128*)bodyA->motion;
        __m128* motionB = (__m128*)bodyB->motion;
        float f68 = input->stepInfo.deltaTime;
        float prevSep = agent[3].m128_f32[3];

        float s1 = f68 * motionA[5].m128_f32[3];
        float s2 = f68 * motionB[5].m128_f32[3];

        __m128 d1 = _mm_sub_ps(motionA[4], motionA[5]);
        float w1 = (s1 * motionA[9].m128_f32[3]) * motionA[10].m128_f32[0];

        __m128 d2 = _mm_sub_ps(motionB[5], motionB[4]);
        hkpCollisionQualityInfo* qualityInfo = input->collisionQualityInfo;

        __m128 v_s1 = _mm_set_ss(s1);
        v_s1 = _mm_shuffle_ps(v_s1, v_s1, 0);
        __m128 p1_vec = _mm_mul_ps(d1, v_s1);

        float w2 = (s2 * motionB[9].m128_f32[3]) * motionB[10].m128_f32[0];
        __m128 v_s2 = _mm_set_ss(s2);
        v_s2 = _mm_shuffle_ps(v_s2, v_s2, 0);
        __m128 p2_vec = _mm_mul_ps(d2, v_s2);

        __m128 sum_vec = _mm_add_ps(p1_vec, p2_vec);
        float sum_w = w2 + w1;

        b40.m[0] = sum_vec;
        b40.m[0].m128_f32[3] = sum_w;

        __m128 contactVec = b40.m[0];
        __m128 prod = _mm_mul_ps(contactVec, agent[3]);
        __m128 shuf1 = _mm_shuffle_ps(prod, prod, 0x55);
        __m128 add1 = _mm_add_ss(shuf1, prod);
        __m128 shuf2 = _mm_shuffle_ps(prod, prod, 0xAA);
        float dot = _mm_cvtss_f32(_mm_add_ss(shuf2, add1));

        float separation = (prevSep - dot) - sum_w;

        if (separation <= qualityInfo->keepContact || separation <= agent[2].m128_f32[2] * kFloat_0p5_copy3) {
            if ((unsigned int)qualityInfo->useContinuousPhysics != 0) {
                float allowedPenetration = agent[2].m128_f32[2];
                uint64_t contactMgr = agent[1].m128_u64[0];
                big.m[8] = contactVec;
                big.f32[28] = separation;
                big.i64[2] = 0;
                big.i64[0] = (__int64)bodyA;
                big.i64[1] = (__int64)bodyB;
                big.i64[3] = (__int64)input;
                big.i64[4] = contactMgr;

                float lim1 = _mm_cvtss_f32(_mm_min_ss(
                    _mm_set_ss(allowedPenetration * qualityInfo->minExtraSeparation + prevSep),
                    _mm_set_ss(allowedPenetration * qualityInfo->minSeparation)));

                if (separation < lim1) {
                    float lim2 = _mm_cvtss_f32(_mm_min_ss(
                        _mm_set_ss(allowedPenetration * qualityInfo->toiExtraSeparation + prevSep),
                        _mm_set_ss(allowedPenetration * qualityInfo->toiSeparation)));
                    havok_processToi(&big, allowedPenetration, lim1, lim2, ((Struct_140c794c0_a1*)agent)->gskCache, &agent[3], output);
                    hkpGskfAgent_processCollisionNoTim(agent, (__int64)bodyA, (__int64)bodyB, (__int64)input, pointCount, (__int64)output);
                    goto epilogue;
                }
            }

            if (separation <= qualityInfo->manifoldTimDistance) {
                hkpGskfAgent_processCollisionNoTim(agent, (__int64)bodyA, (__int64)bodyB, (__int64)input, pointCount, (__int64)output);
                goto epilogue;
            }

            agent[3].m128_f32[3] = separation;
            Struct_140c794c0_v35* shapeBRec = (Struct_140c794c0_v35*)bodyB->shape;
            Struct_140c794c0_v36* shapeARec = (Struct_140c794c0_v36*)bodyA->shape;
            float v76 = input->tolerance;
            float radiusA = shapeARec->radiusA;
            float radiusB = shapeBRec->radiusB;
            uint8_t cachedCountA = agent[4].m128_u8[2];

            big.f32[70] = v76;
            big.f32[68] = radiusA;
            big.f32[69] = radiusB;
            big.m[16] = agent[3];
            float sum_r = (radiusA + v76) + radiusB;
            big.f32[71] = sum_r * sum_r;

            if (cachedCountA != 0) {
                char* contactSlot = (char*)&((Struct_140c794c0_unk44_el*)(((Struct_140c794c0_a1*)agent)->manifoldVertexIds))[(uint64_t)cachedCountA];
                (*(void(__fastcall**)(void*, void*, uint32_t, void*))(*(uint64_t*)shapeARec + 0x78))(
                    shapeARec, contactSlot, agent[4].m128_u8[0], &big);

                __m128* rowsA = (__m128*)bodyA->motion;
                uint32_t pointCountA = agent[4].m128_u8[0];
                __m128 m0 = rowsA[0];
                __m128 m1 = rowsA[1];
                __m128 m2 = rowsA[2];
                __m128 m3 = rowsA[3];
                int64_t lastIdxA = (int)pointCountA - 1;
                __m128* cursorA = &big.m[lastIdxA];
                do {
                    __m128 v = *cursorA;
                    *cursorA = _mm_add_ps(
                        _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), m1),
                            _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), m0)),
                        _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), m2),
                            m3));
                    --cursorA;
                    --lastIdxA;
                } while (lastIdxA >= 0);

                __m128* pointsB = &big.m[pointCountA];
                (*(void(__fastcall**)(void*, void*, uint32_t, void*))(*(uint64_t*)shapeBRec + 0x78))(
                    shapeBRec, (char*)ARRAY_ELEMENT(Struct_140c794c0_v81_el, contactSlot, pointCountA), agent[4].m128_u8[1], pointsB);

                __m128* rowsB = (__m128*)bodyB->motion;
                __m128 n0 = rowsB[0];
                __m128 n1 = rowsB[1];
                __m128 n2 = rowsB[2];
                __m128 n3 = rowsB[3];
                int64_t lastIdxB = (int)agent[4].m128_u8[1] - 1;
                __m128* cursorB = &pointsB[lastIdxB];
                do {
                    __m128 v = *cursorB;
                    *cursorB = _mm_add_ps(
                        _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), n1),
                            _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), n0)),
                        _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), n2),
                            n3));
                    --cursorB;
                    --lastIdxB;
                } while (lastIdxB >= 0);
            }

            pointCount = hkGskManifold_verifyAndGetPoints(((Struct_140c794c0_a1*)agent)->manifold, &big, 0, output, agent[1].m128_i64[0]);
            if (pointCount != 0 && agent[2].m128_i8[3] < 0) {
                *(uint64_t*)&output->firstFreeContactPoint += (uint64_t)((int64_t)agent[4].m128_u8[2] * -0x30);
                hkpGskfAgent_processCollisionNoTim(agent, (__int64)bodyA, (__int64)bodyB, (__int64)input, pointCount, (__int64)output);
            }
        } else {
            agent[3].m128_f32[3] = separation;
            if (agent[4].m128_u8[2] != 0) {
                hkGskManifold_cleanup((unsigned char*)&agent[4], (void**)agent[1].m128_u64[0], (uint64_t)output->constraintOwner);
            }
        }
    }

epilogue:
    Struct_140c794c0_tls2* tls2 = (Struct_140c794c0_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c794c0_p2* endRec = (Struct_140c794c0_p2*)tls2->endRec;
    if ((uint64_t)endRec < tls2->streamEnd) {
        endRec->timerName = str_Et;
        endRec->timeStamp = __rdtsc();
        tls2->endRec = (uint64_t)&endRec->nextCommand;
    }
}
