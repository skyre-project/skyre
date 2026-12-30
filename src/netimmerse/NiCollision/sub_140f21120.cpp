// name: NiCollision::ProcessCollisionPair  // src: GUESS (confidence: medium) (switches on a pair-type classifier, runs per-type collision checks on contact nodes and sets hitFlag)
// sub_140f21120: dispatches pair check by type combination (sub_140f241d0)
#include "types/CollisionBvhNode.h"
#include "types/NiCollisionTarget.h"
#include "types/Struct_140f20b20.h"
#include <stdint.h>
#include "types/CollisionPairContext.h"
#include "types/NiCollisionData.h"
struct NiAVObject;
struct NiCollisionData;
struct NiCollisionRecord;
struct NiCollisionTarget;

namespace {
// Struct_140f21120_colObjB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f21120_colObjB {
    unsigned char _pad_0[0x60];
    void* worldVertices;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f21120_colObjB) == 0x68, "Struct_140f21120_colObjB layout");
}

namespace {
// Struct_140f21120_c1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f21120_c1 {
    unsigned char _pad_0[0x30];
    unsigned int propagationMode;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f21120_c1) == 0x34, "Struct_140f21120_c1 layout");
}

// NiCollisionData in sub_140f21120: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" void NiCollisionData_CreateWorldVertices(void* self);  // 140f23900
extern "C" void NiCollisionData_UpdateWorldVertices(void* self);  // 140f23910
extern "C" unsigned int NiCollisionData_TestCollisionProcessing(NiCollisionData* a, void* b, void* c);  // 140f23d90
extern "C" void NiCollisionData_CreateOBB(NiCollisionData*, unsigned int);  // 140f23fd0
extern "C" long long NiCollisionData_TestOBBCollisions(void* self, float deltaTime, void* pkTestData, void* a4, void* a5, int iMaxDepth, int iTestMaxDepth);  // 140f24010
extern "C" unsigned int NiCollisionData_GetCollisionTestType(char* a1, NiCollisionTarget* a2);  // 140f241d0
extern "C" char NiCollisionUtils_BoundingVolumeTestIntersect(float a1, NiAVObject* objA, NiAVObject* objB);  // 140f247c0
extern "C" long long sub_140f24aa0(float f, void* listA, NiCollisionTarget* listB, void* outFound);
extern "C" char NiCollisionUtils_TriToBndVolTestIntersect(float a1, NiCollisionRecord* a2, void* a3, void* hitFlag);  // 140f24da0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140f21120(float distance /* src: GUESS (low) */, Struct_140f20b20* contactA /* src: GUESS (medium) */, Struct_140f20b20* contactB /* src: GUESS (medium) */, Struct_140f20b20* hitFlag /* src: GUESS (medium) */) {
    NiCollisionData* nodeA = (NiCollisionData*)*(char**)&contactA->collisionTarget;  // src: GUESS (medium)
    NiCollisionTarget* nodeB = (NiCollisionTarget*)*(char**)&contactB->collisionTarget;  // src: GUESS (medium)

    switch (NiCollisionData_GetCollisionTestType((char*)nodeA, nodeB)) {
    case 0u:
    case 1u: {
        CollisionBvhNode* colObjA = (CollisionBvhNode*)nodeA->worldABV;  // src: GUESS (medium) [retyped colObjA -> CollisionBvhNode: GUESS (confidence: medium), read off the code]
        Struct_140f21120_colObjB* colObjB = (Struct_140f21120_colObjB*)nodeB->listNode;  // src: GUESS (medium)
        if (!colObjA->worldVertices)
            NiCollisionData_CreateWorldVertices(colObjA);
        if (!colObjB->worldVertices)
            NiCollisionData_CreateWorldVertices(colObjB);
        NiCollisionData_UpdateWorldVertices(colObjA);
        NiCollisionData_UpdateWorldVertices(colObjB);
        ((void (*)(char*, unsigned int))NiCollisionData_CreateOBB)((char*)colObjA, contactA->unk1C);
        ((void (*)(char*, unsigned int))NiCollisionData_CreateOBB)((char*)colObjB, contactB->unk1C);
        if ((unsigned char)NiCollisionData_TestOBBCollisions(
                colObjA,
                distance,
                colObjB,
                contactA->collisionTarget,
                contactB->collisionTarget,
                contactA->maxDepth,
                contactB->maxDepth)) {
            hitFlag->hasCollision = 1;
        }
        return 1;
    }
    case 2u: {
        CollisionBvhNode* colObjA = (CollisionBvhNode*)nodeA->worldABV;  // src: GUESS (medium)
        if (!colObjA->worldVertices)
            return (unsigned char)NiCollisionUtils_TriToBndVolTestIntersect(distance, (NiCollisionRecord*)nodeA, nodeB, hitFlag);
        Struct_140f21120_colObjB* colObjB = (Struct_140f21120_colObjB*)nodeB->listNode;  // src: GUESS (medium)
        if (!colObjB->worldVertices)
            return (unsigned char)NiCollisionUtils_TriToBndVolTestIntersect(distance, (NiCollisionRecord*)nodeA, nodeB, hitFlag);
        NiCollisionData_UpdateWorldVertices(colObjA);
        NiCollisionData_UpdateWorldVertices(colObjB);
        ((void (*)(char*, unsigned int))NiCollisionData_CreateOBB)((char*)colObjA, contactA->unk1C);
        ((void (*)(char*, unsigned int))NiCollisionData_CreateOBB)((char*)colObjB, contactB->unk1C);
        return (unsigned char)NiCollisionData_TestOBBCollisions(
            colObjA,
            distance,
            colObjB,
            contactA->collisionTarget,
            contactB->collisionTarget,
            contactA->maxDepth,
            contactB->maxDepth);
    }
    case 3u:
    case 8u:
    case 9u: {
        if (NiCollisionUtils_BoundingVolumeTestIntersect(distance, (NiAVObject*)nodeA, (NiAVObject*)nodeB)) {
            hitFlag->hasCollision = 1;
            Struct_140f21120_c1* shapeNode = (Struct_140f21120_c1*)nodeA->worldABV;  // src: GUESS (medium)
            CollisionPairContext* pairContext = nodeB->listNode;  // src: GUESS (medium)
            unsigned int res = NiCollisionData_TestCollisionProcessing(
                (NiCollisionData*)shapeNode,
                (char*)(uintptr_t)(shapeNode->propagationMode),
                (char*)(uintptr_t)(pairContext->propagationMode));
            if (res == 1)
                return res;
        }
        return 0;
    }
    case 4u: {
        CollisionBvhNode* colObjA = (CollisionBvhNode*)nodeA->worldABV;  // src: GUESS (medium)
        Struct_140f21120_colObjB* colObjB = (Struct_140f21120_colObjB*)nodeB->listNode;  // src: GUESS (medium)
        if (!colObjA->worldVertices)
            NiCollisionData_CreateWorldVertices(colObjA);
        if (!colObjB->worldVertices)
            NiCollisionData_CreateWorldVertices(colObjB);
        NiCollisionData_UpdateWorldVertices(colObjA);
        NiCollisionData_UpdateWorldVertices(colObjB);
        return sub_140f24aa0(distance, nodeA, nodeB, hitFlag);
    }
    case 5u:
    case 6u:
        return (unsigned char)NiCollisionUtils_TriToBndVolTestIntersect(distance, (NiCollisionRecord*)nodeA, nodeB, hitFlag);
    case 7u: {
        if (!NiCollisionUtils_BoundingVolumeTestIntersect(distance, (NiAVObject*)nodeA, (NiAVObject*)nodeB))
            return 0;
        hitFlag->hasCollision = 1;
        Struct_140f21120_c1* shapeNode = (Struct_140f21120_c1*)nodeA->worldABV;  // src: GUESS (medium)
        CollisionPairContext* pairContext = nodeB->listNode;  // src: GUESS (medium)
        if (NiCollisionData_TestCollisionProcessing(
                (NiCollisionData*)shapeNode,
                (char*)(uintptr_t)(shapeNode->propagationMode),
                (char*)(uintptr_t)(pairContext->propagationMode)) != 1)
            return 0;
        return 1;
    }
    default:
        return 0;
    }
}
