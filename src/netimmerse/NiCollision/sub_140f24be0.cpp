// name: NiCollision::FindIntersectingPair  // src: GUESS (confidence: low) (nested loops over two owners' lists, tolerance-based pair test, writes out-slots and found flag)
// Nested search over two object lists: matches pairs via callees, stores out-slots in a5, returns 1 on success.
#include "types/CollisionPairContext.h"
#include "types/NiCollisionContactRecord.h"
#include "types/NiCollisionTarget.h"
#include <windows.h>

namespace {
// Struct_140f24be0_listA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f24be0_listA {
    unsigned char _pad_0[0x24];
    unsigned char velocity[0x4];  // 24  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f24be0_listA) == 0x28, "Struct_140f24be0_listA layout");
}

extern "C" bool NiCollisionData_GetWorldTriangle();  // 140f241c0
extern "C" char sub_140f274e0(void* a, float b, void* c, void* d, char e, void* f, void* g);  // SeparatingAxisTest::Evaluate
extern "C" void* TriTriContext_ctor(void* a, const void* b, const void* c, const void* d, const void* e);  // 140f262f0
extern "C" int NiCollisionData_FindCollisionProcessing(void* a, NiCollisionContactRecord* b, int c, int d);  // 140f23b90: NiCollisionData::FindCollisionProcessing

extern "C" int sub_140f24be0(float tolerance /* src: GUESS (low) */, NiCollisionTarget* ownerA /* src: GUESS (medium) */, NiCollisionTarget* ownerB /* src: GUESS (medium) */, char flag /* src: GUESS (low) */, NiCollisionContactRecord* outSlots /* src: GUESS (medium) */, char* outFound /* src: GUESS (medium) */) {
    char pairLocalA[0x18];  // src: GUESS (low)
    char pairLocalB[0x18];  // src: GUESS (low)
    char scratch[0x270];  // src: GUESS (low)
    unsigned short savedCountA;  // src: GUESS (low)
    unsigned short countB;  // src: GUESS (medium)
    unsigned short countA;  // src: GUESS (medium)
    unsigned short outerIdx;  // src: GUESS (medium)
    unsigned short innerIdx;  // src: GUESS (medium)
    CollisionPairContext* listA;  // src: GUESS (medium)
    CollisionPairContext* listB;  // src: GUESS (medium)
    int r;  // src: GUESS (medium)

    listA = ownerA->listNode;
    if (!listA)
        return 0;
    listB = ownerB->listNode;
    if (!listB)
        return 0;
    countA = listA->triangleCount;
    countB = listB->triangleCount;
    outerIdx = 0;
    savedCountA = countA;
    if (!countA)
        return 0;

outer:
    innerIdx = 0;
    if (!countB)
        goto next_outer;

inner:
    if (NiCollisionData_GetWorldTriangle()) {
        if (NiCollisionData_GetWorldTriangle()) {
            TriTriContext_ctor(scratch, pairLocalA, ((Struct_140f24be0_listA*)listA)->velocity, pairLocalB, ((Struct_140f24be0_listA*)listB)->velocity);
            if (sub_140f274e0(scratch, tolerance, &outSlots->collisionTime, &outSlots->contactPoint, flag,
                              &outSlots->normalA, &outSlots->normalB))
                goto found;
        }
    }

next_inner:
    if (++innerIdx >= countB) {
        countA = savedCountA;
        goto next_outer;
    }
    goto inner;

next_outer:
    if (++outerIdx >= countA)
        return 0;
    goto outer;

found:
    // Publish the matched pair's locals into the out-slots before the both-orders test.
    outSlots->triangleA = (__int64)pairLocalA;
    outSlots->triangleB = (__int64)pairLocalB;
    *outFound = 1;
    r = NiCollisionData_FindCollisionProcessing(listA, outSlots, listA->propagationMode, listB->propagationMode);
    if (r != 1) {
        if (r == 2)
            return 0;
        goto next_inner;
    }
    return 1;
}
