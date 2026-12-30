// name: GRadixTree<GHeapDualTNode,GHeapAllocLite::SizeAccessor>::Remove  // src: GUESS (confidence: high) (takes a node out of SizeTree, by its equal-size list or by a leaf in its place)
// sub_1411b1470: unlink node a2 from intrusive list/tree (fast list unlink tail-calls sub_1411b1400, else tree detach)
#include "types/Struct_1411b1470.h"
#include "skd_ints.h"

namespace {
// Struct_1411b1470_a2: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1411b1470_a2 {
    unsigned char _pad_0[0x8];
    void* prev;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1411b1470_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b1470_root {
    void* repl;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1411b1470_root) == 0x8, "Struct_1411b1470_root layout");
}

namespace {
// Struct_1411b1470_child3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b1470_child3 {
    unsigned char _pad_0[0x10];
    void* repl;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1411b1470_child3) == 0x18, "Struct_1411b1470_child3 layout");
}

namespace {
// Struct_1411b1470_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b1470_parent {
    unsigned char _pad_0[0x18];
    void* leftChild;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b1470_parent) == 0x20, "Struct_1411b1470_parent layout");
}

namespace {
// Struct_1411b1470_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b1470_node {
    void* next;                        // 00  src: GUESS (low)
    void* prev;                        // 08  src: GUESS (low)
    void* parent;                        // 10  src: GUESS (medium)
    void* leftChild;                        // 18  src: GUESS (medium)
    void* rightChild;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b1470_node) == 0x28, "Struct_1411b1470_node layout");
}

namespace {
// Struct_1411b1470_repl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b1470_repl {
    unsigned char _pad_0[0x10];
    void* parent;                        // 10  src: GUESS (medium)
    void* leftChild;                        // 18  src: GUESS (medium)
    void* rightChild;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b1470_repl) == 0x28, "Struct_1411b1470_repl layout");
}
extern "C" void ReplaceTreeNode(void* a, void* b, void* c);  // 1411b1400

extern "C" void sub_1411b1470(Struct_1411b1470_root* root /* src: GUESS (medium) */, Struct_1411b1470_node* node /* src: GUESS (medium) */) {
    void** next = (void**)node->next;  // src: GUESS (medium)
    if (next != (void**)node) {
        void** prev = (void**)node->prev;  // src: GUESS (medium)
        *prev = next;
        ((Struct_1411b1470_a2*)next)->prev = prev;
        return ReplaceTreeNode(root, node, next);
    }
    Struct_1411b1470_repl* repl = (Struct_1411b1470_repl*)node->rightChild;  // src: GUESS (low)
    void** replSlot = &node->rightChild;  // src: GUESS (low)
    if (!repl) {
        repl = (Struct_1411b1470_repl*)node->leftChild;
        replSlot = &node->leftChild;
        if (!repl)
            goto store;
    }
    for (;;) {
        void** deeper = (void**)repl->rightChild;  // src: GUESS (low)
        void** deeperSlot = &repl->rightChild;  // src: GUESS (low)
        if (!deeper) {
            deeper = (void**)repl->leftChild;
            deeperSlot = &repl->leftChild;
            if (!deeper)
                break;
        }
        replSlot = deeperSlot;
        repl = (Struct_1411b1470_repl*)deeper;
    }
store:
    *replSlot = 0;
    {
        Struct_1411b1470_parent* parent = (Struct_1411b1470_parent*)node->parent;  // src: GUESS (medium)
        if (parent) {
            if ((void**)node == (void**)root->repl) {
                root->repl = repl;
            } else {
                s64 childOffset = 0x18;  // src: GUESS (low)
                if ((void**)parent->leftChild != (void**)node)
                    childOffset = 0x20;
                *(void**)((char*)parent + childOffset) = repl;
            }
            if (repl) {
                repl->parent = parent;
                Struct_1411b1470_child3* child3 = (Struct_1411b1470_child3*)node->leftChild;  // src: GUESS (low)
                if (child3) {
                    repl->leftChild = child3;
                    child3->repl = repl;
                }
                Struct_1411b1470* child4 = (Struct_1411b1470*)node->rightChild;  // src: GUESS (low)
                if (child4) {
                    repl->rightChild = child4;
                    child4->unk10 = repl;
                }
            }
        }
    }
    node->rightChild = 0;
    node->leftChild = 0;
    node->parent = 0;
}
