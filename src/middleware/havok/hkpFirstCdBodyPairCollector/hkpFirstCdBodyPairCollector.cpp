// hkpFirstCdBodyPairCollector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpFirstCdBodyPairCollector.h
#include "types/hkpFirstCdBodyPairCollector.h"
#include <stdint.h>
namespace {
struct Node {
    char pad0[0x8];
    uint32_t id;
    char padC[0xC];
    Node* parent;
};

struct Target {
    char pad0[0x8];
    bool valid;
    char pad9[0x7];
    Node* rootA;
    uint32_t idA;
    char pad1C[0x4];
    Node* rootB;
    uint32_t idB;
};
}

// sub_140b3b180  name: hkpFirstCdBodyPairCollector::addCdBodyPair  // src: LE_MAP (?addCdBodyPair@hkpFirstCdBodyPairCollector@@MAEXABVhkpCdBody@@0@Z, matched by vtable slot 0x1 of hkpFirstCdBodyPairCollector)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b3b180: stores root nodes (followed via +0x18) and IDs (+0x8) of two inputs into self
void hkpFirstCdBodyPairCollector::addCdBodyPair_140b3b180(void* a2__p, void* a3__p) {
    SKD_FN(140b3b180);
    Target* self = (Target*)this;
    Node* nodeA = (Node*)a2__p;
    Node* nodeB = (Node*)a3__p;
    Node* curA = nodeA;
    for (Node* next = nodeA->parent; next; next = next->parent) {
        curA = next;
    }
    self->rootA = curA;
    self->idA = nodeA->id;

    Node* curB = nodeB;
    for (Node* next = nodeB->parent; next; next = next->parent) {
        curB = next;
    }
    self->rootB = curB;
    self->idB = nodeB->id;
    self->valid = true;
}
