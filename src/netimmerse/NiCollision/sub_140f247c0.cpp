// name: NiCollisionUtils::BoundingVolumeTestIntersect  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; NiCollisionUtils::BoundingVolumeTestIntersect: tests the bounding volumes of two objects, with their velocities, for a time; the collision tests end if it is false)
// sub_140f247c0: selects and calls one of the sub-solvers (25b90 / efee60 / 25ea0) based on +0x38 links of two objects.
// 25b90 = NiCollision::DispatchCollision, efee60 = SweptSphereProximityTest (comment use only).
#include "types/CollisionPairContext.h"
struct NiBound;
struct NiBoundingVolume;
struct NiPoint3;

namespace {
// Struct_140f247c0_objA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f247c0_objA {
    unsigned char _pad_0[0x40];
    char* collisionData;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f247c0_objA) == 0x48, "Struct_140f247c0_objA layout");
}

namespace {
// Struct_140f247c0_ownerB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f247c0_ownerB {
    unsigned char _pad_0[0x24];
    unsigned char worldVelocity[0x4];  // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f247c0_ownerB) == 0x28, "Struct_140f247c0_ownerB layout");
}

// Opaque_140f247c0_innerA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f247c0_innerA;

// Opaque_140f247c0_linkB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f247c0_linkB;

// Opaque_140f247c0_solverA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f247c0_solverA;

// Opaque_140f247c0_solverB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f247c0_solverB;

namespace {
// Struct_140f247c0_ownerA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f247c0_ownerA {
    unsigned char _pad_0[0x24];
    unsigned char worldVelocity[0x14];          // 24  src: GUESS (medium)
    void* modelBound;                        // 38  src: GUESS (medium)
    void* worldBound;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f247c0_ownerA) == 0x48, "Struct_140f247c0_ownerA layout");
}

extern "C" void sub_140f25ea0(void* obj /* src: GUESS (low) */);
extern "C" long long NiBoundingVolume_TestIntersect(float f /* src: GUESS (low) */, const NiBoundingVolume* a2 /* src: GUESS (low) */, const NiPoint3* a3 /* src: GUESS (low) */, const NiBoundingVolume* a4 /* src: GUESS (low) */, const NiPoint3* a5 /* src: GUESS (low) */);  // 140f25b90
extern "C" bool NiBound_TestIntersect(float weight /* src: GUESS (low) */, void* a2 /* src: GUESS (low) */, const NiPoint3* a3 /* src: GUESS (low) */, const NiBound* a4 /* src: GUESS (low) */, const NiPoint3* a5 /* src: GUESS (low) */);  // 140efee60
#define CALL_25EA0(p) (((void* (*)(char*))sub_140f25ea0)(p))

extern "C" char sub_140f247c0(float weight /* src: GUESS (low) */, char* objA /* src: GUESS (medium) */, char* objB /* src: GUESS (medium) */) {
    Struct_140f247c0_ownerA* ownerA = (Struct_140f247c0_ownerA*)((Struct_140f247c0_objA*)objA)->collisionData;  // src: GUESS (medium)
    CollisionPairContext* ownerB = (CollisionPairContext*)((Struct_140f247c0_objA*)objB)->collisionData;  // src: GUESS (medium)
    if (!ownerA || !ownerB)
        return 0;
    Opaque_140f247c0_linkB* linkB = (Opaque_140f247c0_linkB*)ownerB->modelBoundingVolume;  // src: GUESS (medium)
    char* dataA = (char*)&ownerA->worldVelocity;  // src: GUESS (low)
    char* dataB = (char*)((Struct_140f247c0_ownerB*)ownerB)->worldVelocity;  // src: GUESS (low)
    if (ownerA->modelBound != nullptr) {
        if (linkB != 0)
            return NiBoundingVolume_TestIntersect(weight, (const NiBoundingVolume*)ownerA->worldBound, (const NiPoint3*)dataA,
                                                  (const NiBoundingVolume*)ownerB->worldBoundingVolume, (const NiPoint3*)dataB);
        Opaque_140f247c0_innerA* innerA = (Opaque_140f247c0_innerA*)ownerA->worldBound;  // src: GUESS (low)
        Opaque_140f247c0_solverB* solverB = (Opaque_140f247c0_solverB*)(CALL_25EA0(objB + 0xe4));  // src: GUESS (low)
        return NiBoundingVolume_TestIntersect(weight, (const NiBoundingVolume*)innerA, (const NiPoint3*)dataA, (const NiBoundingVolume*)solverB, (const NiPoint3*)dataB);
    }
    if (linkB == 0)
        return NiBound_TestIntersect(weight, objA + 0xe4, (const NiPoint3*)dataA, (const NiBound*)(objB + 0xe4), (const NiPoint3*)dataB);
    char* innerB = (char*)ownerB->worldBoundingVolume;  // src: GUESS (low)
    Opaque_140f247c0_solverA* solverA = (Opaque_140f247c0_solverA*)(CALL_25EA0(objA + 0xe4));  // src: GUESS (low)
    return NiBoundingVolume_TestIntersect(weight, (const NiBoundingVolume*)solverA, (const NiPoint3*)dataA, (const NiBoundingVolume*)innerB, (const NiPoint3*)dataB);
}
