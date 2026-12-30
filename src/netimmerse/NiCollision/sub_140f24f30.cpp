// name: NiCollision::CollideObjects  // src: GUESS (confidence: low) (iterates sub-elements of two objects, calls a per-pair test, then a contact handler vtable slot)
// Iterates over collision sub-elements of one object against another and invokes the contact handler.
#include "types/CollisionPairContext.h"
#include "types/NiCollisionContactRecord.h"
#include <stdint.h>
#include <intrin.h>
struct NiBoundingVolume;
struct NiCollisionContactRecord;
struct NiCollisionData;
struct NiPoint3;

namespace {
// Struct_140f24f30_rootB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f24f30_rootB {
    unsigned char _pad_0[0x24];
    unsigned char worldVelocity[0x4];  // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f24f30_rootB) == 0x28, "Struct_140f24f30_rootB layout");
}

namespace {
// Struct_140f24f30_objA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f24f30_objA {
    unsigned char _pad_0[0x40];
    char* rootA;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x34];
    unsigned char worldRotation[0x10];          // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk8C[0x10];          // 8C  src: SHAPE (embedded object: address only)
    int tagA;                          // 9C  src: GUESS (low)
    unsigned char worldTranslate[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f24f30_objA) == 0xA8, "Struct_140f24f30_objA layout");
}

namespace {
// Struct_140f24f30_objB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f24f30_objB {
    unsigned char _pad_0[0x40];
    char* rootB;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x34];
    unsigned char worldRotation[0x10];          // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk8C[0x10];          // 8C  src: SHAPE (embedded object: address only)
    int tagA;                          // 9C  src: GUESS (low)
    unsigned char worldTranslate[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f24f30_objB) == 0xA8, "Struct_140f24f30_objB layout");
}

namespace {
// Struct_140f24f30_hitFlag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f24f30_hitFlag {
    unsigned char isHit;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140f24f30_hitFlag) == 0x8, "Struct_140f24f30_hitFlag layout");
}

extern "C" void NiCollisionData_CreateWorldVertices(void* rcx);  // 140f23900
extern "C" void NiCollisionData_UpdateWorldVertices(void* rcx);  // 140f23910
extern "C" long long NiCollisionData_FindCollisionProcessing(NiCollisionData* self, NiCollisionContactRecord* kIntr, unsigned int ePropagationMode1, unsigned int ePropagationMode2);  // 140f23b90: NiCollisionData::FindCollisionProcessing
extern "C" bool NiCollisionData_GetWorldTriangle(void* rcx, unsigned short edx, void* r8, void* r9, void* stack0);  // 140f241c0
extern "C" char NiBoundingVolume_FindTriIntersect(float f, const NiBoundingVolume* a2, const NiPoint3* a3, const NiPoint3* a4, const NiPoint3* a5, const NiPoint3* a6, const NiPoint3* a7, void* a8, NiPoint3* a9, char a10, NiPoint3* a11, NiPoint3* a12);

namespace {
struct TransformData {
    __m128 v21;
    __m128 v22;
    int v23;
    unsigned char v24[16];
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_140f24f30(
    float distance /* src: GUESS (low) */,
    Struct_140f24f30_objA* objA /* src: GUESS (medium) */,
    Struct_140f24f30_objB* objB /* src: GUESS (medium) */,
    char flags /* src: GUESS (low) */,
    NiCollisionContactRecord* contact /* src: GUESS (medium) */,
    Struct_140f24f30_hitFlag* hitFlag /* src: GUESS (medium) */) {
    CollisionPairContext* rootA = (CollisionPairContext*)objA->rootA;  // src: GUESS (medium)
    CollisionPairContext* rootB = (CollisionPairContext*)objB->rootB;  // src: GUESS (medium)
    CollisionPairContext* owner;  // src: GUESS (medium)
    int tagA;  // src: GUESS (low)
    __m128 extra;  // src: GUESS (low)
    TransformData td;  // src: GUESS (low)

    if ((uint32_t)rootA->collisionMode > 1u) {
        __m128 firstVector = _mm_loadu_ps((const float*)&objA->unk8C);  // src: GUESS (low)
        tagA = objA->tagA;
        owner = rootB;
        __m128 secondVector = _mm_loadu_ps((const float*)&objA->worldRotation);  // src: GUESS (low)
        rootB = rootA;
        td.v22 = firstVector;
        extra = _mm_loadu_ps((const float*)&objA->worldTranslate);
        td.v21 = secondVector;
    } else {
        __m128 firstVector = _mm_loadu_ps((const float*)&objB->worldRotation);  // src: GUESS (low)
        tagA = objB->tagA;
        owner = rootA;
        __m128 secondVector = _mm_loadu_ps((const float*)&objB->unk8C);  // src: GUESS (low)
        td.v21 = firstVector;
        extra = _mm_loadu_ps((const float*)&objB->worldTranslate);
        td.v22 = secondVector;
    }
    _mm_storeu_ps((float*)td.v24, extra);
    td.v23 = tagA;

    if (!rootB->modelBoundingVolume)
        return 0;

    if (!owner->worldVertices)
        NiCollisionData_CreateWorldVertices(owner);
    NiCollisionData_UpdateWorldVertices(owner);

    __int64 handler = rootB->worldBoundingVolume;  // src: GUESS (medium)
    (*(void (**)(__int64, __int64, TransformData*))(*(__int64*)handler + 0x28LL))(
        handler, rootB->modelBoundingVolume, &td);

    uint16_t count = owner->triangleCount;  // src: GUESS (medium)
    uint16_t index = 0;  // src: GUESS (medium)
    if (!count)
        return 0;

    __int64 elem[3];  // src: GUESS (low) per-pair sub-element records
    for (;;) {
        if (NiCollisionData_GetWorldTriangle(owner, index, &elem[0], &elem[1], &elem[2]) &&
            NiBoundingVolume_FindTriIntersect(
                distance,
                (const NiBoundingVolume*)handler,
                (const NiPoint3*)((Struct_140f24f30_rootB*)rootB)->worldVelocity,
                (const NiPoint3*)elem[0],
                (const NiPoint3*)elem[1],
                (const NiPoint3*)elem[2],
                (const NiPoint3*)((Struct_140f24f30_rootB*)owner)->worldVelocity,
                &contact->collisionTime,
                (NiPoint3*)(&contact->contactPoint),
                flags,
                (NiPoint3*)&contact->normalA,
                (NiPoint3*)&contact->normalB)) {
            if (owner == rootA)
                contact->triangleA = (__int64)&elem[0];
            else
                contact->triangleB = (__int64)&elem[0];
            hitFlag->isHit = 1;
            int result = NiCollisionData_FindCollisionProcessing(  // src: GUESS (medium)
                (NiCollisionData*)owner, contact, owner->propagationMode, rootB->propagationMode);
            if (result == 1)
                return 1;
            if (result == 2)
                return 0;
        }
        if (++index >= count)
            return 0;
    }
}
