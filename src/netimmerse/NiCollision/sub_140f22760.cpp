// name: NiCollision::ProcessCollisionPair  // src: GUESS (confidence: low) (lazily inits two sub-objects at +0x40, reads setup fields, then forwards with a float to sub_140f240)
// sub_140f22760: pairs two objects' sub-objects, runs the per-field setup calls, then forwards to sub_140f24010.
#include "types/Struct_140f22760.h"
#include "types/CollisionBvhNode.h"
struct NiCollisionData;

namespace {
// Struct_140f22760_objA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f22760_objA {
    unsigned char _pad_0[0x40];
    void* bvhRoot;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140f22760_objA) == 0x48, "Struct_140f22760_objA layout");
}

namespace {
// Struct_140f22760_setupA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f22760_setupA {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned int maxDepth;                 // 18  src: GUESS (medium)
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_140f22760_setupA) == 0x20, "Struct_140f22760_setupA layout");
}
extern "C" void NiCollisionData_CreateWorldVertices(void* self);  // 140f23900
extern "C" void NiCollisionData_UpdateWorldVertices(void* self);  // 140f23910
extern "C" void NiCollisionData_CreateOBB(NiCollisionData*, unsigned int);  // 140f23fd0
extern "C" long long NiCollisionData_TestOBBCollisions(void* p, float f, void* q, void* r, void* s, int a, int b);  // 140f24010

extern "C" __int64 sub_140f22760(float f /* src: GUESS (low) */, Struct_140f22760_objA* objA /* src: GUESS (medium) */, Struct_140f22760_objA* objB /* src: GUESS (medium) */, Struct_140f22760_setupA* setupA /* src: GUESS (medium) */, Struct_140f22760_setupA* setupB /* src: GUESS (medium) */) {
    CollisionBvhNode* subA = (CollisionBvhNode*)objA->bvhRoot;  // src: GUESS (medium)
    Struct_140f22760* subB = (Struct_140f22760*)objB->bvhRoot;  // src: GUESS (medium)
    // Lazily initialise each sub-object when its slot at +0x60 is still empty.
    if (!subA->worldVertices)
        NiCollisionData_CreateWorldVertices(subA);
    if (!subB->worldVertices)
        NiCollisionData_CreateWorldVertices(subB);
    NiCollisionData_UpdateWorldVertices(subA);
    NiCollisionData_UpdateWorldVertices(subB);
    ((void (*)(void*, unsigned))NiCollisionData_CreateOBB)(subA, setupA->unk1C);
    ((void (*)(void*, unsigned))NiCollisionData_CreateOBB)(subB, setupB->unk1C);
    // Final step is NiCollisionData::UpdateOBBPair (sub_140f24010).
    return NiCollisionData_TestOBBCollisions(subA, f, subB,
                                             setupA->unk10, setupB->unk10,
                                             setupA->maxDepth, setupB->maxDepth);
}
