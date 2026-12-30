// hkStackTracer__CallTree: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkStackTracer__CallTree.h
#include "types/hkStackTracer__CallTree.h"
#include <stdint.h>
#include "skd_ints.h"
extern "C" int hkStackTracer_CallTree_getFreeNode(void* self);
// 140ab2cc0
namespace {
struct Node {
    uint64_t key;
    int32_t parent;
    int32_t firstChild;
    int32_t nextSibling;
    int32_t count;
};

struct Tree {
    Node* nodes;
    uint64_t pad08;
    uint64_t pad10;
    int32_t root;
};
}
namespace {
struct Node18 {
    uint64_t f0;
    int32_t parent;
    int32_t fC;
    uint64_t f10;
};
}

// sub_140ab28b0  name: hkStackTracer::CallTree::insertCallStack  // src: LE_MAP (?insertCallStack@CallTree@hkStackTracer@@QAEHPBKH@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 7.6)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140ab28b0: inserts path of 64-bit keys into 24-byte node array and increments terminal count
int hkStackTracer__CallTree::insertCallStack(const uint64_t* callStack /* src: GUESS (high) */, int depth /* src: GUESS (high) */) {
    SKD_FN(140ab28b0);
    Tree* self = (Tree*)this;
    if (self->root == -1) {
        self->root = hkStackTracer_CallTree_getFreeNode(self);
    }
    int cur = self->root;
    for (s64 i = depth - 1; i >= 0; --i) {
        Node* base = self->nodes;
        uint64_t key = callStack[i];
        int child = base[cur].firstChild;
        int found = -1;
        while (child > 0) {
            if (base[child].key == key) {
                found = child;
                break;
            }
            child = base[child].nextSibling;
        }
        if (found == -1) {
            found = hkStackTracer_CallTree_getFreeNode(self);
            Node* n = &self->nodes[found];
            n->key = key;
            n->parent = cur;
            n->firstChild = -1;
            n->nextSibling = self->nodes[cur].firstChild;
            self->nodes[cur].firstChild = found;
        }
        cur = found;
    }
    ++self->nodes[cur].count;
    return cur;
}

// sub_140ab2a20  name: hkStackTracer::CallTree::getCallStackSize  // src: LE_MAP (?getCallStackSize@CallTree@hkStackTracer@@QBEHH@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140ab2a20: counts ancestors by walking the +0x8 parent index in a 0x18-stride array while index > 0
int hkStackTracer__CallTree::getCallStackSize(int id) {
    SKD_FN(140ab2a20);
    Node18** self = (Node18**)this;
    int count = 0;
    if (id > 0) {
        Node18* base = *self;
        do {
            ++count;
            id = base[id].parent;
        } while (id > 0);
    }
    return count;
}
