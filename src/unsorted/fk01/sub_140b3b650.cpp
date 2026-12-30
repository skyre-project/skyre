// name: hkpClosestCdPointCollector::addCdPoint  // src: LE_MAP (?addCdPoint@hkpClosestCdPointCollector@@MAEXABUhkpCdPoint@@@Z, matched by vtable slot 0x1 of hkpClosestCdPointCollector)
// sub_140b3b650: updates a closest-hit result if empty or closer than the current best hit.
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140b3b650_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b3b650_a0 {
    unsigned char _pad_0[0x2C];
    float distance;  // 2C  src: GUESS (medium)
};
}

namespace {
// Struct_140b3b650_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b3b650_a1 {
    unsigned char _pad_0[0x1C];
    float distance;  // 1C  src: GUESS (medium)
};
}

namespace {

struct Node {
    char pad00[0x8];
    uint32_t field08;
    char pad0C[0xC];
    Node* parent;  // +0x18
};

struct HitCandidate {
    __m128 v00;                         // +0x00
    __m128 v10;                         // +0x10 (float at +0x1C)
    __m128 v20;                         // +0x20
    Node* nodeA;                        // +0x30
    Node* nodeB;                        // +0x38
};

struct HitResult {
    void* vftbl;                        // +0x00
    uint32_t dist08;                    // +0x08
    uint32_t pad0C;                     // +0x0C
    __m128 v10;                         // +0x10
    __m128 v20;                         // +0x20 (float at +0x2C)
    Node* rootA;                        // +0x30
    uint32_t idA;                       // +0x38
    uint32_t pad3C;                     // +0x3C
    Node* rootB;                        // +0x40
    uint32_t idB;                       // +0x48
    uint32_t pad4C;                     // +0x4C
    __m128 v50;                         // +0x50
};

}  // namespace

extern "C" void sub_140b3b650(HitResult* hitOut /* src: GUESS (medium) */, const HitCandidate* candidateInfo /* src: GUESS (medium) */) {
    if (!hitOut->rootA || ((Struct_140b3b650_a0*)hitOut)->distance > ((Struct_140b3b650_a1*)candidateInfo)->distance) {
        hitOut->v10 = candidateInfo->v00;
        hitOut->v20 = candidateInfo->v10;

        Node* curA = candidateInfo->nodeA;
        for (Node* i = curA->parent; i; i = i->parent) {
            curA = i;
        }
        hitOut->rootA = curA;
        hitOut->idA = candidateInfo->nodeA->field08;

        Node* curB = candidateInfo->nodeB;
        for (Node* j = curB->parent; j; j = j->parent) {
            curB = j;
        }
        hitOut->rootB = curB;
        hitOut->idB = candidateInfo->nodeB->field08;

        hitOut->dist08 = *(const uint32_t*)&((Struct_140b3b650_a1*)candidateInfo)->distance;
        hitOut->v50 = candidateInfo->v20;
    }
}
