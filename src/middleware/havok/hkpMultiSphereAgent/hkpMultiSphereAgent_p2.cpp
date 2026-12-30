// hkpMultiSphereAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpMultiSphereAgent.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with hkpMultiSphereAgent.cpp.
#include "types/hkpMultiSphereAgent.h"
#include <intrin.h>
#include <stdint.h>
namespace {
// Struct_140c8eae0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c8eae0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c8eae0_unk00) == 0x30, "Struct_140c8eae0_unk00 layout");
}
namespace {
struct Struct_140c8eae0_target;
}
// Opaque_140c8eae0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8eae0_a3;
// Opaque_140c8eae0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8eae0_a4;
// Opaque_140c8eae0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8eae0_a5;
// Opaque_140c8eae0_a6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c8eae0_a6;
namespace {
// Struct_140c8eae0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8eae0_a2 {
    void* spheres;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* motion;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8eae0_a2) == 0x18, "Struct_140c8eae0_a2 layout");
}
namespace {
// Struct_140c8eae0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8eae0_holder {
    unsigned char _pad_0[0x8];
    Struct_140c8eae0_target* childAgent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8eae0_holder) == 0x10, "Struct_140c8eae0_holder layout");
}
namespace {
// Struct_140c8eae0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8eae0_target {
    Struct_140c8eae0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140c8eae0_target) == 0x8, "Struct_140c8eae0_target layout");
}
namespace {
// Struct_140c8eae0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8eae0_self {
    unsigned char _pad_0[0x18];
    Struct_140c8eae0_holder* childEntries;     // 18  src: GUESS (low)
    int sphereCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c8eae0_self) == 0x28, "Struct_140c8eae0_self layout");
}
extern "C" char* hkpSphereShape_ctor(char* self, float radius);
// 140b3a8f0
namespace {

struct alignas(16) TransformContext {
    __m128 m0;
    __m128 m1;
    __m128 m2;
    __m128 m3;
    __m128 m4;
    __m128 m5;
    __m128 m6;
    __m128 m7;
    __m128 m8;
    __m128 m9;
    float fA0;
    uint16_t wA4;
    uint16_t wA6;
    uint16_t wA8;
    uint8_t bAA;
    uint8_t bAB;
    uint8_t bAC;
};

struct alignas(16) StackSphereShape {
    char base[0x20];
    float radius;
    char pad[0x1C];
};

struct ChildInput {
    void* shape;
    uint32_t key;
    uint32_t pad;
    TransformContext* ctx;
    void* parentInput;
};

}

// sub_140c8eae0  name: hkpMultiSphereAgent::linearCast  // src: LE_MAP (?linearCast@hkpMultiSphereAgent@@UAEXABVhkpCdBody@@0ABUhkpLinearCastCollisionInput@@AAVhkpCdPointCollector@@PAV4@@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140c8eae0: transform sphere entries and invoke child collision callback
void hkpMultiSphereAgent::linearCast_140c8eae0(void* a2__p, void* a3__p, void* a4__p, void* a5__p, void* a6__p) {
    SKD_FN(140c8eae0);
    Struct_140c8eae0_self* self = (Struct_140c8eae0_self*)this;
    Struct_140c8eae0_a2* castIn = (Struct_140c8eae0_a2*)a2__p;
    Opaque_140c8eae0_a3* bodyA = (Opaque_140c8eae0_a3*)a3__p;
    Opaque_140c8eae0_a4* bodyB = (Opaque_140c8eae0_a4*)a4__p;
    Opaque_140c8eae0_a5* castInfo = (Opaque_140c8eae0_a5*)a5__p;
    Opaque_140c8eae0_a6* collectorOut = (Opaque_140c8eae0_a6*)a6__p;
    const TransformContext* src = (const TransformContext*)castIn->motion;
    const __m128* spheres = (const __m128*)castIn->spheres;

    TransformContext localCtx;
    localCtx.m0 = src->m0;
    localCtx.m1 = src->m1;
    localCtx.m2 = src->m2;
    localCtx.m3 = src->m3;
    localCtx.m4 = src->m4;
    localCtx.m5 = src->m5;
    localCtx.m6 = src->m6;
    localCtx.m7 = src->m7;
    localCtx.m8 = src->m8;
    localCtx.m9 = src->m9;
    localCtx.fA0 = src->fA0;
    localCtx.wA4 = src->wA4;
    localCtx.wA6 = src->wA6;
    localCtx.wA8 = src->wA8;
    localCtx.bAA = src->bAA;
    localCtx.bAB = src->bAB;
    localCtx.bAC = src->bAC;

    StackSphereShape sphereShape;
    hkpSphereShape_ctor((char*)&sphereShape, 0.0f);

    int idx = self->sphereCount - 1;
    Struct_140c8eae0_holder* holder = self->childEntries;

    ChildInput input;
    input.ctx = &localCtx;
    input.parentInput = castIn;

    if (idx >= 0) {
        const __m128* cur = spheres + (int64_t)idx + 3;
        do {
            __m128 v = *cur;
            __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), localCtx.m0);
            __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), localCtx.m1);
            __m128 z = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), localCtx.m2);
            const TransformContext* curSrc = (const TransformContext*)castIn->motion;
            localCtx.m3 = _mm_add_ps(_mm_add_ps(_mm_add_ps(y, x), z), curSrc->m3);

            sphereShape.radius = *(const float*)((const char*)cur + 0xC);
            input.shape = &sphereShape;
            input.key = idx;

            Struct_140c8eae0_target* target = holder->childAgent;
            typedef void (*Fn)(void*, ChildInput*, void*, void*, void*, void*);
            (*(Fn*)(target->unk00)->unk28)(target, &input, bodyA, bodyB, castInfo, collectorOut);

            --cur;
            --idx;
        } while (idx >= 0);
    }
}
