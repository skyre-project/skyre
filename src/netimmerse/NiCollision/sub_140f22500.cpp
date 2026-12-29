// name: NiCollision::CheckCollisionPair  // src: GUESS (confidence: low) (lazily inits two sub-shapes at +0x40/+0x60, then forwards both objects with a float and flag to sub_)
#include "types/CollisionPairContext.h"
#include "types/NiCollisionTarget.h"
#include "types/NiCollisionContactRecord.h"

// Opaque_140f22500_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f22500_a4;

// Opaque_140f22500_a6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f22500_a6;
extern "C" void sub_140f24be0(float f, NiCollisionTarget* ownerA, NiCollisionTarget* ownerB, bool b, NiCollisionContactRecord* outSlots, void* outFound);
extern "C" void NiCollisionData_CreateWorldVertices(void* self);  // 140f23900
extern "C" void NiCollisionData_UpdateWorldVertices(void* self);  // 140f23910

extern "C" void sub_140f22500(float f, NiCollisionTarget* collA /* src: GUESS (low) */, NiCollisionTarget* collB /* src: GUESS (low) */, Opaque_140f22500_a4* a4 /* src: GUESS (low) unused */, NiCollisionContactRecord* contactRecord /* src: GUESS (low) */, Opaque_140f22500_a6* extraState /* src: GUESS (low) */) {
    CollisionPairContext* shapeA = collA->listNode;  // src: GUESS (medium) sub-object at +0x40
    CollisionPairContext* shapeB = collB->listNode;  // src: GUESS (medium) sub-object at +0x40
    // Lazily initialise each shape if its +0x60 slot is still empty.
    if (!shapeA->worldVertices) NiCollisionData_CreateWorldVertices(shapeA);
    if (!shapeB->worldVertices) NiCollisionData_CreateWorldVertices(shapeB);
    NiCollisionData_UpdateWorldVertices(shapeA);
    NiCollisionData_UpdateWorldVertices(shapeB);
    sub_140f24be0(f, collA, collB, true, contactRecord, extraState);
}
