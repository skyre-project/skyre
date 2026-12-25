// ni_collision_children.h -- going down the scene graph for a collision test between two objects: the children of the first one,
// then those of the second, as each node's collision data allows. Retail has one function for the yes-or-no test and one that fills in the contact.
// src: GUESS (confidence: medium) for the names (what the code does)
#pragma once
#include "types/NiAVObject.h"

namespace nicollide {

struct CollisionData {  // NiCollisionData  src: SHAPE
    unsigned char _pad_0[0x30];
    int propagation;  // 30  src: GUESS (medium)
    int testKind;     // 34  src: GUESS (low)
};
enum Propagation { kOnSuccess = 0, kOnFailure = 1, kAlways = 2 };  // src: GUESS (confidence: high)
enum { kChildrenOnly = 3 };

struct Node {  // NiNode  src: SHAPE
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* AsNode();            // 18  src: COMMONLIB
    unsigned char _pad_8[0x38];
    const CollisionData* collision;    // 40
    unsigned char _pad_48[0xD0];
    NiAVObject** children;             // 118
    unsigned short childCapacity;
    unsigned short childCount;         // 122  one past the last child
};
static_assert(sizeof(Node) == 0x128, "NiNode prefix layout");

struct Side {  // src: SHAPE
    bool isFinished;  // 00  this object's children are done, the other side is next
    int kind;         // 04
    void* unk08;
    void* object;     // 10
    int unk18;
    int unk1C;
};
static_assert(sizeof(Side) == 0x20, "side layout");

__forceinline bool Allows(int propagation, bool hit) { return propagation == kOnSuccess ? hit : propagation == kOnFailure && !hit; }

__forceinline bool GoesDown(const CollisionData* collision, int propagation, bool hit) {
    if (propagation == kAlways)
        return true;
    return collision->testKind != kChildrenOnly && Allows(propagation, hit);
}
__forceinline Side ChildOf(const Side& parent, NiAVObject* child) {
    Side side;
    side.isFinished = false;
    side.kind = 2;
    side.unk08 = parent.unk08;
    side.object = child;
    side.unk18 = parent.unk18;
    side.unk1C = parent.unk1C;
    return side;
}

// test(child) tests one child of the parent; 1 ends the walk.
template <class Test> __forceinline int TestChildren(const Side& parent, Test test) {
    const Node* node = (const Node*)parent.object;
    const unsigned count = node->childCount;
    for (unsigned i = 0; i < count; ++i) {
        if (NiAVObject* child = node->children[i]) {
            Side side = ChildOf(parent, child);
            if (test(&side) == 1)
                return 1;
        }
    }
    return 0;
}

// testPair(first, second) tests two objects, again() is the function's call of itself with the first side finished, hit() tells whether the
// pair itself collided. Only the function that fills in the contact asks whether the second object is a node.
template <bool kAsksSecondNode, class TestPair, class Again, class Hit> __forceinline int TestBothSides(Side* first, Side* second, TestPair testPair, Again again, Hit hit) {
    const auto testFirst = [=](Side* child) { return testPair(child, second); };
    if (first->isFinished) {
        Node* node = (Node*)second->object;
        if (const CollisionData* collision = node->collision) {
            const int propagation = collision->propagation;
            if ((kAsksSecondNode && !node->AsNode()) || !GoesDown(collision, propagation, hit()))
                return 0;
        }
        return TestChildren(*second, [=](Side* child) { return testPair(first, child); });
    }

    const CollisionData* collision = ((Node*)first->object)->collision;
    if (collision && Allows(collision->propagation, hit()))
        return TestChildren(*first, testFirst);
    first->isFinished = true;
    const int result = again();
    first->isFinished = false;
    if (result == 1)
        return 1;
    Node* node = (Node*)first->object;
    if (!node || !node->AsNode())
        return 0;
    collision = node->collision;
    if (collision && !GoesDown(collision, collision->propagation, hit()))
        return 0;
    return TestChildren(*first, testFirst);
}

}  // namespace nicollide
