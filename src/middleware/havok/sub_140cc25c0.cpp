// name: hkpGskBaseAgent::getPenetrations  // src: HAVOK_SDK (vtable slot 0x3 of hkpGskBaseAgent, declared by hkpCollisionAgent: void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cc25c0: TLS-traced pose/transform evaluation via vtable dispatch, writes result at a1+0x30/0x3c.
#include "types/hkpGskBaseAgent.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBodyPairCollector.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cc25c0_vertices_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cc25c0_vertices_el {
    unsigned char vertexId[0x2];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140cc25c0_p1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc25c0_p1_2 {
    unsigned char _pad_0[0x3C];
    float separatingDistance;  // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc25c0_p1_2) == 0x40, "Struct_140cc25c0_p1_2 layout");
}

namespace {
// Struct_140cc25c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc25c0_unk00 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cc25c0_unk00) == 0x80, "Struct_140cc25c0_unk00 layout");
}

namespace {
// Struct_140cc25c0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc25c0_unk10 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cc25c0_unk10) == 0x28, "Struct_140cc25c0_unk10 layout");
}

namespace {
// Struct_140cc25c0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc25c0_p1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char unk22;                // 22
    unsigned char _pad_23[0xD];
    unsigned char unk30[0xC];           // 30  src: SHAPE (embedded object: address only)
    float unk3C;                        // 3C
};
static_assert(sizeof(Struct_140cc25c0_p1) == 0x40, "Struct_140cc25c0_p1 layout");
}

namespace {
// Struct_140cc25c0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc25c0_v12 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc25c0_v12) == 0x18, "Struct_140cc25c0_v12 layout");
}

namespace {
// Struct_140cc25c0_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc25c0_v22 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc25c0_v22) == 0x18, "Struct_140cc25c0_v22 layout");
}

namespace {
// Struct_140cc25c0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc25c0_v9 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* sectionName;                        // 10  src: GUESS (medium)
    unsigned char next[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc25c0_v9) == 0x20, "Struct_140cc25c0_v9 layout");
}

namespace {
// Struct_140cc25c0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc25c0_Value {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc25c0_Value) == 0x20, "Struct_140cc25c0_Value layout");
}

namespace {
// Struct_140cc25c0_b2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc25c0_b2 {
    void* shapeA;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    Struct_140cc25c0_unk10* motion;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc25c0_b2) == 0x18, "Struct_140cc25c0_b2 layout");
}

namespace {
// Struct_140cc25c0_b3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc25c0_b3 {
    void* shapeB;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* motion;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc25c0_b3) == 0x18, "Struct_140cc25c0_b3 layout");
}

namespace {
// Struct_140cc25c0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc25c0_result {
    unsigned char _pad_0[0x8];
    unsigned long long endEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc25c0_result) == 0x20, "Struct_140cc25c0_result layout");
}

namespace {
// Struct_140cc25c0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc25c0_v11 {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc25c0_v11) == 0x20, "Struct_140cc25c0_v11 layout");
}

namespace {
// Struct_140cc25c0_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc25c0_v14 {
    Struct_140cc25c0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140cc25c0_v14) == 0x28, "Struct_140cc25c0_v14 layout");
}

namespace {
// Struct_140cc25c0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc25c0_v15 {
    Struct_140cc25c0_unk00* unk00;  // 00
    unsigned char _pad_8[0x18];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140cc25c0_v15) == 0x28, "Struct_140cc25c0_v15 layout");
}

extern "C" unsigned int DAT_14325a8e0;

extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" int hkpGsk_getClosestFeature(void* a, void* b, void* c, void* d, void* e);  // 140c95a90
extern "C" void hkpGsk_exitAndExportCacheImpl(void* a, void* b);  // 140c980d0

namespace {
struct Ctx {
    int v24;
    unsigned int v25;
    int v26;
    unsigned int v27;
    long long v28;
    // retail: ONE stack object at rsp+0x40 -- header (0x18), vertex buffer A at rsp+0x60 (`lea r9,[rsp+0x60]`,
    // 0xc0), vertex buffer B at rsp+0x120 (0xa0), ends at rsp+0x1c0 (the aTb transform). sub_140c95a90 gets
    // `lea rcx,[rsp+0x40]` and reads / writes both buffers through it (extent 0x178); as three locals it worked on
    // whatever followed the 0x18-byte header on our stack.
    long long pad18;
    char vertsA[0xc0];                  // +0x20
    char vertsB[0xa0];                  // +0xe0
};
static_assert(sizeof(Ctx) == 0x180, "retail GSK input");
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140cc25c0(hkpGskBaseAgent* self, Struct_140cc25c0_b2* bodyA, Struct_140cc25c0_b3* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) {
    Struct_140cc25c0_Value* Value = (Struct_140cc25c0_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140cc25c0_v9* unk08 = (Struct_140cc25c0_v9*)Value->current;
    if ((unsigned long long)unk08 < Value->end) {
        unk08->name = "LtGsk";
        unk08->sectionName = "Sttim";
        unsigned long long t = __rdtsc();
        unk08->timestamp = t;
        Value->current = (unsigned long long)&unk08->next;
    }
    Struct_140cc25c0_v11* monitorStream = (Struct_140cc25c0_v11*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140cc25c0_v12* monitorEntry = (Struct_140cc25c0_v12*)monitorStream->monitorEntry;
    if ((unsigned long long)monitorEntry < monitorStream->end) {
        monitorEntry->name = "StSepNormal";
        unsigned long long t = __rdtsc();
        monitorEntry->timestamp = t;
        monitorStream->monitorEntry = (unsigned long long)&monitorEntry->next;
    }

    hkpGskBaseAgent* agent = self;
    Struct_140cc25c0_b2* b2 = bodyA;
    Struct_140cc25c0_b3* b3 = bodyB;
    Struct_140cc25c0_v14* shapeA = (Struct_140cc25c0_v14*)b2->shapeA;
    Struct_140cc25c0_v15* shapeB = (Struct_140cc25c0_v15*)b3->shapeB;

    __m128 btoa[4];
    hkTransform_setMulInverseMul_a4460(btoa, (const __m128*)b2->motion, (const __m128*)b3->motion);

    unsigned char b21 = agent->cache.dimB;
    unsigned char b22 = agent->cache.maxDimensions;
    unsigned char b20 = agent->cache.dimA;

    Ctx c;
    c.v25 = b21;
    c.v27 = b22 >> 4;
    c.v26 = b22 & 0xF;
    c.v28 = 1;
    c.v24 = b20;

    char* vertsA = c.vertsA;
    char* vertsB = c.vertsB;
    (*(void (**)(void*, void*, long long, void*))(shapeA->vtbl)->unk78)(shapeA, &(*(unsigned char(*)[8])(&agent->cache.vertices)), b20, vertsA);
    (*(void (**)(void*, void*, unsigned int, void*))(shapeB->unk00)->unk78)(
        shapeB, (unsigned char*)&((Struct_140cc25c0_vertices_el*)(&(*(unsigned char(*)[8])(&agent->cache.vertices))))[(long long)c.v24], c.v25, vertsB);

    __m128 separatingNormalOut;
    int featureError = hkpGsk_getClosestFeature(&c, shapeA, shapeB, btoa, &separatingNormalOut);
    if ((c.v28 >> 32) != 0)
        hkpGsk_exitAndExportCacheImpl(&c, &(*(unsigned char(*)[8])(&agent->cache.vertices)));

    if (featureError) {
        *(__m128*)&(*(unsigned char(*)[12])(&agent->separatingNormal)) = _mm_setzero_ps();
    } else {
        float separatingDist = (separatingNormalOut.m128_f32[3] - shapeA->radius) - shapeB->radius;
        __m128 A = *(__m128*)((&b2->motion) == nullptr ? 0 : 0);  // placeholder replaced below
        (void)A;
        __m128 m2 = *(__m128*)b2->motion;
        *(__m128*)&(*(unsigned char(*)[12])(&agent->separatingNormal)) = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(separatingNormalOut, separatingNormalOut, 0x55), *(__m128*)(b2->motion)->unk10),
                _mm_mul_ps(_mm_shuffle_ps(separatingNormalOut, separatingNormalOut, 0x0), *(__m128*)b2->motion)),
            _mm_mul_ps(_mm_shuffle_ps(separatingNormalOut, separatingNormalOut, 0xAA), *(__m128*)(b2->motion)->unk20));
        (void)m2;
        (((Struct_140cc25c0_p1_2*)agent)->separatingDistance) = separatingDist;
        if (separatingDist >= 0.0f)
            goto LABEL_12;
    }
    collector->addCdBodyPair((hkpCdBody*)bodyA, (hkpCdBody*)bodyB);

LABEL_12:
    Struct_140cc25c0_result* result = (Struct_140cc25c0_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140cc25c0_result* savedResult = result;
    Struct_140cc25c0_v22* endEntry = (Struct_140cc25c0_v22*)result->endEntry;
    if ((unsigned long long)endEntry < result->end) {
        endEntry->name = "lt";
        unsigned long long t = __rdtsc();
        endEntry->timestamp = t;
        savedResult->endEntry = (unsigned long long)&endEntry->next;
        result = (Struct_140cc25c0_result*)t;
    }
    return result;
}
