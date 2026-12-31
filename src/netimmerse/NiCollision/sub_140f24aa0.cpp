// name: NiCollision::TestEntryListsCollision  // src: GUESS (confidence: low) (nested scan of two entry tables at +0x40 and +0x74, pair tests, sets *outFound on a hit)
// sub_140f24aa0: nested scan over two entry tables (loop via pair callbacks), sets *a4=1 on a match.
#include "types/Struct_140f20b20.h"
#include "types/Struct_140f24aa0.h"
#include "types/CollisionPairContext.h"
#include "types/NiCollisionTarget.h"
#include "types/NiCollisionData.h"

namespace {
// Struct_140f24aa0_entriesB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f24aa0_entriesB {
    unsigned char _pad_0[0x24];
    unsigned char velocity[0x4];  // 24  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140f24aa0_entriesB) == 0x28, "Struct_140f24aa0_entriesB layout");
}

// Opaque_140f24aa0_q0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f24aa0_q0;

// Opaque_140f24aa0_q1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f24aa0_q1;

// Opaque_140f24aa0_q2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f24aa0_q2;

// Opaque_140f24aa0_r0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f24aa0_r0;

// Opaque_140f24aa0_r1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f24aa0_r1;

// Opaque_140f24aa0_r2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f24aa0_r2;
extern "C" bool NiCollisionData_GetWorldTriangle();  // 140f241c0
extern "C" void* TriTriContext_ctor(void* out, const void* p1, const void* p2, const void* p3, const void* p4);  // 140f262f0
extern "C" bool TestTriangleCollision(void* obj, float f);  // 140f26950

extern "C" __int64 sub_140f24aa0(float f, NiCollisionData* listA /* src: GUESS (medium) */, NiCollisionTarget* listB /* src: GUESS (medium) */, Struct_140f20b20* outFound /* src: GUESS (medium) */) {
    Struct_140f24aa0* entriesA = (Struct_140f24aa0*)listA->worldABV;  // src: GUESS (medium)
    if (!entriesA) goto done;
    CollisionPairContext* entriesB = listB->listNode;  // src: GUESS (medium)
    if (!entriesB) goto done;
    {
        unsigned short countA = entriesA->unk74;  // src: GUESS (medium)
        unsigned short countB = entriesB->triangleCount;  // src: GUESS (medium)
        unsigned short indexA = 0;  // src: GUESS (medium)
        if (indexA >= countA) goto done;
        for (;;) {
            unsigned short indexB = 0;  // src: GUESS (medium)
            if (indexB < countB) {
                for (;;) {
                    void* aPair[2];  // src: GUESS (low)
                    void* sharedPair[2];  // src: GUESS (low)
                    void* bPair[2];  // src: GUESS (low)
                    char scratch[624];  // src: GUESS (low)
                    char scratchA[24];  // src: GUESS (low)
                    char scratchB[24];  // src: GUESS (low)
                    Opaque_140f24aa0_q0* q0 = 0;
                    Opaque_140f24aa0_q1* q1 = 0;
                    Opaque_140f24aa0_q2* q2 = 0;  // src: GUESS (low)
                    Opaque_140f24aa0_r0* r0 = 0;
                    Opaque_140f24aa0_r1* r1 = 0;
                    Opaque_140f24aa0_r2* r2 = 0;  // src: GUESS (low)
                    typedef bool (*F1)(void*, unsigned, void*, void*, void*);
                    typedef bool (*F2)(void*, unsigned, void*, void*, void*);
                    if (((F1)NiCollisionData_GetWorldTriangle)(entriesA, indexA, &aPair[0], &aPair[1], &sharedPair[0])) {
                        if (((F2)NiCollisionData_GetWorldTriangle)(entriesB, indexB, &bPair[0], &bPair[1], &sharedPair[1])) {
                            TriTriContext_ctor(scratch, &scratchA, &entriesA->unk24, &scratchB, ((Struct_140f24aa0_entriesB*)entriesB)->velocity);
                            if (TestTriangleCollision(scratch, f))
                                break;
                        }
                    }
                    if (++indexB >= countB)
                        goto next;
                }
                outFound->hasCollision = 1;
                goto done;
            }
        next:
            if (++indexA >= countA) goto done;
        }
    }
done:
    return 0;
}
