// name: NiCollision::CollideChildren  // src: GUESS (confidence: low) (lazily inits two child nodes at 0x40, sets up params, then forwards to a pair-collision routine)
// Calls per-object helpers on a2/a3 sub-objects, then forwards to sub_140f24010 with field values from a4/a5.
#include "types/Struct_140f22760.h"
#include "types/CollisionBvhNode.h"
struct NiCollisionData;

namespace {
// Struct_140f226a0_left: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f226a0_left {
    unsigned char _pad_0[0x40];
    void* bvhRoot;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140f226a0_left) == 0x48, "Struct_140f226a0_left layout");
}

namespace {
// Struct_140f226a0_paramsA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f226a0_paramsA {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int maxDepth;                          // 18  src: GUESS (medium)
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_140f226a0_paramsA) == 0x20, "Struct_140f226a0_paramsA layout");
}
extern "C" void NiCollisionData_CreateWorldVertices(void* self);  // 140f23900
extern "C" void NiCollisionData_UpdateWorldVertices(void* self);  // 140f23910
extern "C" void NiCollisionData_CreateOBB(NiCollisionData*, unsigned int);  // 140f23fd0
extern "C" long long NiCollisionData_TestOBBCollisions(void* self, float deltaTime, void* pkTestData, void* a4, void* a5, int iMaxDepth, int iTestMaxDepth);  // 140f24010

extern "C" __int64 sub_140f226a0(float scale /* src: GUESS (low) */, Struct_140f226a0_left* left /* src: GUESS (medium) */, Struct_140f226a0_left* right /* src: GUESS (medium) */, Struct_140f226a0_paramsA* paramsA /* src: GUESS (medium) */, Struct_140f226a0_paramsA* paramsB /* src: GUESS (medium) */) {
    CollisionBvhNode* leftChild = (CollisionBvhNode*)left->bvhRoot;  // src: GUESS (medium)
    Struct_140f22760* rightChild = (Struct_140f22760*)right->bvhRoot;  // src: GUESS (medium)
    // Lazily initialise each child when its slot at 0x60 is still empty.
    if (!leftChild->worldVertices) NiCollisionData_CreateWorldVertices(leftChild);
    if (!rightChild->worldVertices) NiCollisionData_CreateWorldVertices(rightChild);
    NiCollisionData_UpdateWorldVertices(leftChild);
    NiCollisionData_UpdateWorldVertices(rightChild);
    ((void (*)(char*, int))NiCollisionData_CreateOBB)((char*)leftChild, paramsA->unk1C);
    ((void (*)(char*, int))NiCollisionData_CreateOBB)((char*)rightChild, paramsB->unk1C);
    return NiCollisionData_TestOBBCollisions(leftChild, scale, rightChild, paramsA->unk10, paramsB->unk10,
                                             paramsA->maxDepth, paramsB->maxDepth);
}
