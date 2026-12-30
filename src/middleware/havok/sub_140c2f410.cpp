// name: hkPredGskAgent3::process  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.250; declared void * hkPredGskAgent3::process(hkpAgent3ProcessInput const &,hkpAgentEntry *,void *,hkVector4 *,hkpProcessCollisionOutput &))
// sub_140c2f410: Havok predictive GSKF agent entry (TtPredGskf3)
#include "types/Struct_140c2f410.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c2f410_rdi_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c2f410_rdi_el {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04
};
}

namespace {
// Struct_140c2f410_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c2f410_a1 {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0x5C];
    void* unk70;  // 70
};
}

namespace {
// Struct_140c2f410_ptr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c2f410_ptr_el {
    unsigned char unk00[0x2];  // 00
};
}

namespace {
// Struct_140c2f410_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2f410_a3 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c2f410_a3) == 0x10, "Struct_140c2f410_a3 layout");
}

namespace {
// Struct_140c2f410_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2f410_i {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c2f410_i) == 0x20, "Struct_140c2f410_i layout");
}

namespace {
// Struct_140c2f410_j: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2f410_j {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c2f410_j) == 0x20, "Struct_140c2f410_j layout");
}

namespace {
// Struct_140c2f410_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2f410_cur {
    void* unk00;                        // 00
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c2f410_cur) == 0x18, "Struct_140c2f410_cur layout");
}

namespace {
// Struct_140c2f410_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2f410_cur2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c2f410_cur2) == 0x18, "Struct_140c2f410_cur2 layout");
}

namespace {
// Struct_140c2f410_r8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2f410_r8 {
    unsigned char _pad_0[0xC];
    float unk0C;                        // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x4];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0xC];           // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x4];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x4];           // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c2f410_r8) == 0x30, "Struct_140c2f410_r8 layout");
}

namespace {
// Struct_140c2f410_r8_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2f410_r8_ptr {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140c2f410_r8_ptr) == 0x10, "Struct_140c2f410_r8_ptr layout");
}

namespace {
// Struct_140c2f410_rcx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2f410_rcx {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x48];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c2f410_rcx) == 0x70, "Struct_140c2f410_rcx layout");
}

namespace {
// Struct_140c2f410_rdx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2f410_rdx {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x48];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c2f410_rdx) == 0x70, "Struct_140c2f410_rdx layout");
}

namespace {
// Struct_140c2f410_bodyA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2f410_bodyA {
    unsigned long long shapeA;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140c2f410_bodyA) == 0x18, "Struct_140c2f410_bodyA layout");
}

namespace {
// Struct_140c2f410_bodyB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2f410_bodyB {
    unsigned long long shapeB;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140c2f410_bodyB) == 0x18, "Struct_140c2f410_bodyB layout");
}

namespace {
// Struct_140c2f410_rdi: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2f410_rdi {
    unsigned char countA;                // 00  src: GUESS (low)
    unsigned char countB;                // 01  src: GUESS (low)
    unsigned char unk02;                // 02
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_140c2f410_rdi) == 0x8, "Struct_140c2f410_rdi layout");
}

namespace {
// Struct_140c2f410_shapeA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2f410_shapeA {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x18];
    float unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c2f410_shapeA) == 0x28, "Struct_140c2f410_shapeA layout");
}

namespace {
// Struct_140c2f410_shapeB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2f410_shapeB {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x18];
    float unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c2f410_shapeB) == 0x28, "Struct_140c2f410_shapeB layout");
}

namespace {
// Struct_140c2f410_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2f410_tls {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c2f410_tls) == 0x20, "Struct_140c2f410_tls layout");
}

namespace {
// Struct_140c2f410_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2f410_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c2f410_tls2) == 0x20, "Struct_140c2f410_tls2 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_141a11bb8[];
extern "C" char DAT_1419c09c0[];

extern "C" void havok_processToi(void* agent, float allowedPenetration, float minSeparation, float toiSeparation, void* cache, void* separatingNormal, void* output);  // 140c9b230
extern "C" void hkGskAgentUtil_processCollisionNoTim(void* input, void* entry, void* agentData, void* cache, void* manifold, void* separatingNormal, int forceAddPoint, void* output);  // 140c9a890
extern "C" int hkGskManifold_verifyAndGetPoints(void* manifold, void* work, int firstPoint, void* output, void* contactMgr);  // 140c99320

namespace {
struct LocalBuf {
    __m128 v[16];
    __m128 extra;
    float f0;
    float f1;
    float f2;
    float f3;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint8_t* sub_140c2f410(float* agentInput /* src: GUESS (medium) */, uint8_t* entry /* src: GUESS (medium) */, Struct_140c2f410_a3* cache /* src: GUESS (medium) */, float* separatingNormal /* src: GUESS (medium) */, Struct_140c2f410* output /* src: GUESS (medium) */) {
    Struct_140c2f410_tls* tls = (Struct_140c2f410_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c2f410_cur* cur = (Struct_140c2f410_cur*)tls->unk08;
    if ((uint64_t)cur < tls->unk18) {
        cur->unk00 = str_TtPredGskf3;
        uint64_t tsc = __rdtsc();
        cur->tsc = tsc;
        tls->unk08 = (uint64_t)&cur->unk10;
    }

    Struct_140c2f410_rdi* rdi = (Struct_140c2f410_rdi*)&cache->unk0C;
    float xmm3 = agentInput[0x1C];
    int ebx = 0;
    Struct_140c2f410_r8* r8 = (Struct_140c2f410_r8*)*(uint8_t**)&((Struct_140c2f410_a1*)(*((uint64_t*)agentInput + 3)))->unk70;

    if (r8->unk10 != 0) {
        Struct_140c2f410_rcx* rcx = (Struct_140c2f410_rcx*)*(uint8_t**)agentInput;
        for (Struct_140c2f410_i* i = (Struct_140c2f410_i*)rcx->unk18; i; i = (Struct_140c2f410_i*)i->unk18)
            rcx = (Struct_140c2f410_rcx*)i;
        Struct_140c2f410_rdx* rdx = (Struct_140c2f410_rdx*)*((uint8_t**)agentInput + 1);
        for (Struct_140c2f410_j* j = (Struct_140c2f410_j*)rdx->unk18; j; j = (Struct_140c2f410_j*)j->unk18)
            rdx = (Struct_140c2f410_rdx*)j;

        __m128 s1 = _mm_load_ss((const float*)&rdx->unk68);
        s1 = _mm_min_ss(s1, _mm_load_ss((const float*)&rcx->unk68));
        float xmm1 = _mm_cvtss_f32(s1);
        float xmm4 = separatingNormal[3];

        __m128 t2 = _mm_add_ss(_mm_mul_ss(s1, _mm_load_ss((const float*)&r8->unk1C)), _mm_set_ss(xmm4));
        __m128 t0 = _mm_mul_ss(s1, _mm_load_ss((const float*)&r8->unk18));
        float xmm2 = _mm_cvtss_f32(_mm_min_ss(t2, t0));

        if (xmm3 < xmm2) {
            __m128 u3 = _mm_add_ss(_mm_mul_ss(s1, _mm_load_ss((const float*)&r8->unk2C)), _mm_set_ss(xmm4));
            __m128 u0 = _mm_mul_ss(s1, _mm_load_ss((const float*)&r8->unk28));
            float toiSeparation = _mm_cvtss_f32(_mm_min_ss(u3, u0));
            havok_processToi(agentInput, xmm1, xmm2, toiSeparation, cache, separatingNormal, output);
            goto call_a890;
        }
    }

    if (xmm3 <= r8->unk0C || (((uint8_t*)cache)[0xB] & 0x10) != 0) {
    call_a890:
        hkGskAgentUtil_processCollisionNoTim(agentInput, entry, cache, cache, rdi, separatingNormal, ebx, output);
    } else {
        separatingNormal[3] = xmm3;
        uint8_t dl = rdi->unk02;
        if (dl != 0) {
            LocalBuf buf;
            Struct_140c2f410_bodyB* bodyB = (Struct_140c2f410_bodyB*)*((uint64_t**)agentInput + 1);
            Struct_140c2f410_bodyA* bodyA = (Struct_140c2f410_bodyA*)*(uint64_t**)agentInput;
            float f2 = ((Struct_140c2f410_a1*)(*((uint64_t*)agentInput + 3)))->unk10;
            buf.f2 = f2;
            Struct_140c2f410_shapeA* shapeA = (Struct_140c2f410_shapeA*)bodyA->shapeA;
            Struct_140c2f410_shapeB* shapeB = (Struct_140c2f410_shapeB*)bodyB->shapeB;
            uint32_t countA = rdi->countA;
            uint8_t* ptr = (unsigned char*)&((Struct_140c2f410_rdi_el*)rdi)[(size_t)dl].unk04[0];
            float f0 = shapeA->unk20;
            buf.f0 = f0;
            float sum = f0 + f2;
            float f1 = shapeB->unk20;
            buf.f1 = f1;
            sum += f1;
            buf.extra = _mm_load_ps(separatingNormal);
            buf.f3 = sum * sum;

            (*(void(__fastcall**)(void*, void*, uint32_t, __m128*))(shapeA->unk00 + 0x78))(
                shapeA, ptr, countA, buf.v);

            const __m128* mA = (const __m128*)bodyA->unk10;
            intptr_t cA = rdi->countA;
            __m128 mA0 = mA[0];
            __m128 mA1 = mA[1];
            __m128 mA2 = mA[2];
            __m128 mA3 = mA[3];
            intptr_t idxA = (int)cA - 1;
            __m128* pA = &buf.v[idxA];
            do {
                __m128 v = *pA;
                __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), mA0);
                __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), mA1);
                __m128 z = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), mA2), mA3);
                *pA = _mm_add_ps(_mm_add_ps(x, y), z);
                --pA;
                --idxA;
            } while (idxA >= 0);

            uint32_t countB = rdi->countB;
            __m128* baseB = &buf.v[cA];
            (*(void(__fastcall**)(void*, void*, uint32_t, __m128*))(shapeB->unk00 + 0x78))(
                shapeB, (char*)&((Struct_140c2f410_ptr_el*)ptr)[cA], countB, baseB);

            const __m128* mB = (const __m128*)bodyB->unk10;
            __m128 mB0 = mB[0];
            __m128 mB1 = mB[1];
            __m128 mB2 = mB[2];
            __m128 mB3 = mB[3];
            intptr_t idxB = (int)rdi->countB - 1;
            __m128* pB = &baseB[idxB];
            do {
                __m128 v = *pB;
                __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), mB1);
                __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), mB0);
                __m128 z = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), mB2), mB3);
                *pB = _mm_add_ps(_mm_add_ps(y, x), z);
                --pB;
                --idxB;
            } while (idxB >= 0);

            ebx = hkGskManifold_verifyAndGetPoints(rdi, buf.v, 0, output, (void*)*((uint64_t*)agentInput + 4));
            if (ebx != 0 && (int8_t)((uint8_t*)cache)[0xB] < 0) {
                output->unk00 += (uint64_t)((intptr_t)rdi->unk02 * -0x30);
                goto call_a890;
            }
            uint8_t c2 = rdi->unk02;
            if (c2 != 0) {
                Struct_140c2f410_r8_ptr* r8_ptr = (Struct_140c2f410_r8_ptr*)output->unk3090;
                if (r8_ptr != 0) {
                    *(uint64_t*)r8_ptr->unk08 = output->unk00 - (uint64_t)c2 * 0x30;
                    *(uint64_t*)&r8_ptr->unk08 += 8;
                }
            }
        }
    }

    entry[2] = rdi->unk02;
    int offset = 4 + 2 * ((int)rdi->countA + (int)rdi->countB + 4 * (int)rdi->unk02);
    uint8_t* result = (uint8_t*)cache + (((intptr_t)offset + 0x1B) & -0x10);

    Struct_140c2f410_tls2* tls2 = (Struct_140c2f410_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c2f410_cur2* cur2 = (Struct_140c2f410_cur2*)tls2->unk08;
    if ((uint64_t)cur2 < tls2->unk18) {
        cur2->unk00 = str_Et;
        uint64_t tsc2 = __rdtsc();
        cur2->unk08 = tsc2;
        tls2->unk08 = (uint64_t)&cur2->unk10;
    }

    return result;
}
