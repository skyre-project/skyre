// name: GHeapTreeBin::Pull  // src: GUESS (confidence: medium) (takes a node out of the tree of large free blocks and puts another in its place)
// sub_141191fc0: Scaleform free-block tree remove (counterpart of sub_141192170). The replacement is the next block
// of the node's equal-size ring, or (alone in its ring) the deepest last descendant, detached from its parent slot.
// If the node is in the tree (parent +0x28), the replacement takes its place: in the bin head (clearing the bin bit
// when there is none) or in the parent's child slot, inheriting the node's children (+0x30 / +0x38).

namespace {
// Struct_141191fc0_l: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141191fc0_l {
    unsigned char _pad_0[0x28];
    char* parent;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_141191fc0_l) == 0x30, "Struct_141191fc0_l layout");
}

namespace {
// Struct_141191fc0_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141191fc0_parent {
    unsigned char _pad_0[0x30];
    char* leftChild;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141191fc0_parent) == 0x38, "Struct_141191fc0_parent layout");
}

namespace {
// Struct_141191fc0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141191fc0_node {
    unsigned char _pad_0[0x8];
    char* prev;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    char* parent;                        // 28  src: GUESS (medium)
    char* leftChild;                        // 30  src: GUESS (medium)
    char* rightChild;                        // 38  src: GUESS (medium)
    unsigned long long bin;           // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_141191fc0_node) == 0x48, "Struct_141191fc0_node layout");
}

namespace {
// Struct_141191fc0_rep: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141191fc0_rep {
    unsigned char _pad_0[0x8];
    char* prev;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    char* parent;                        // 28  src: GUESS (medium)
    char* leftChild;                        // 30  src: GUESS (medium)
    char* rightChild;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141191fc0_rep) == 0x40, "Struct_141191fc0_rep layout");
}

extern "C" void sub_141191fc0(unsigned long long* bins, Struct_141191fc0_node* node) {
    Struct_141191fc0_rep* rep = (Struct_141191fc0_rep*)*(char**)node;
    Struct_141191fc0_parent* parent = (Struct_141191fc0_parent*)node->parent;
    if ((char*)rep != (char*)node) {  // unlink from the ring
        char* prev = node->prev;
        *(char**)prev = (char*)rep;
        rep->prev = prev;
    } else {
        void** slot = (void**)&node->rightChild;
        rep = (Struct_141191fc0_rep*)*slot;
        if (!rep) {
            slot = (void**)&node->leftChild;
            rep = (Struct_141191fc0_rep*)*slot;
        }
        if (rep) {
            for (;;) {
                char** s = &rep->rightChild;
                char* c = *s;
                if (!c) {
                    s = &rep->leftChild;
                    c = *s;
                    if (!c)
                        break;
                }
                slot = (void**)s;
                rep = (Struct_141191fc0_rep*)c;
            }
            *slot = 0;
        }
    }
    if (!parent)
        return;
    unsigned long long bin = node->bin;
    if ((char*)node == (char*)bins[bin + 1]) {
        bins[bin + 1] = (unsigned long long)rep;
        if (!rep) {
            bins[0] &= ~(1ull << node->bin);
            return;
        }
    } else {
        long long off = parent->leftChild != (char*)node ? 0x38 : 0x30;
        *(char**)((char*)parent + off) = (char*)rep;
        if (!rep)
            return;
    }
    rep->parent = (char*)parent;
    if (char* l = node->leftChild) {
        rep->leftChild = l;
        ((Struct_141191fc0_l*)l)->parent = (char*)rep;
    }
    if (char* r = node->rightChild) {
        rep->rightChild = r;
        ((Struct_141191fc0_l*)r)->parent = (char*)rep;
    }
}
