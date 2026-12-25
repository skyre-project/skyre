// name: CopyNodePairStateWithRoots  // src: GUESS (confidence: low) (copies two 16-byte vectors, walks each node's parent chain to its root, copies field8 IDs)
// sub_140b3b3f0: copies 32 bytes and resolves root nodes and IDs for two linked nodes at +0x30 and +0x38
#include <intrin.h>
#include <stdint.h>

namespace {
struct Node {
    char pad0[0x8];
    uint32_t field8;
    char padC[0xC];
    Node* parent;
};

struct Src {
    __m128 v0;
    __m128 v1;
    char pad20[0x10];
    Node* n0;
    Node* n1;
};

struct Dst {
    __m128 v0;
    __m128 v1;
    Node* root0;
    uint32_t id0;
    uint32_t pad2C;
    Node* root1;
    uint32_t id1;
    uint32_t pad3C;
};
}  // namespace

extern "C" void sub_140b3b3f0(Dst* dst, const Src* src) {
    dst->v0 = src->v0;
    dst->v1 = src->v1;

    Node* cur0 = src->n0;
    for (Node* p = cur0->parent; p; p = p->parent)
        cur0 = p;
    dst->root0 = cur0;

    Node* cur1 = src->n1;
    for (Node* p = cur1->parent; p; p = p->parent)
        cur1 = p;
    dst->root1 = cur1;

    dst->id0 = src->n0->field8;
    dst->id1 = src->n1->field8;
}
