// name: DirectoryTree::InsertLeafSplitCascade  // src: GUESS (confidence: medium) (B-tree split cascade with leaf split, parent insert, root creation)
// sub_14020ffd0 -- B-tree insert split cascade for the DL/IL directory tree (DAT_1421a3e90); twin of sub_14020fd80 for
// 12-byte leaf entries. The leaf at path level `a6` was full: allocate a new leaf, split it via sub_1402108b0 (producing
// a separator key), then walk up the path: insert the separator into the parent inner node if it has room (< 0x3e),
// else rotate into the right/left sibling (sub_140212400 / sub_140212160), else split the inner node (sub_140210a40) and
// continue upward; at the root a new root is created (sub_140210d70). Returns 0 only when the leaf allocation fails.
// Requested by hosts2.
#include "types/DirTreeNode.h"
#include "types/BTreeNodeBlock.h"
#include "skd_ints.h"

namespace {
// Struct_14020ffd0_parent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020ffd0_parent {
    unsigned char _pad_0[0x3FC];
    unsigned int keyCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020ffd0_parent) == 0x400, "Struct_14020ffd0_parent layout");
}

namespace {
// Struct_14020ffd0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020ffd0_node {
    unsigned char _pad_0[0x3FC];
    unsigned int count;  // 3FC  src: GUESS (low)
};
static_assert(sizeof(Struct_14020ffd0_node) == 0x400, "Struct_14020ffd0_node layout");
}

// Opaque_14020ffd0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14020ffd0_entry;
extern "C" char BTree_AllocateNodeBlock(long long pool, void** node, long long* aux);  // 140ed76d0
extern "C" long long BTreeLeaf_SplitInsert12(void* dst, void* src, void* entry, unsigned idx, unsigned long long* sepOut);  // 1402108b0
extern "C" void ShiftSlotRunUpByOne(char* node, unsigned idx, unsigned count);  // 140211f40
extern "C" bool BTree_InsertIntoRightSibling(char* sib, char* node, void* key, long long aux, unsigned idx, char* parent, unsigned pidx);  // 140212400
extern "C" bool BTreeNode_RotateIntoLeftSibling(char* sib, char* node, void* key, long long aux, unsigned idx, char* parent, unsigned pidx);  // 140212160
extern "C" long long BTree_SplitInnerNode(void* dst, char* node, void* key, long long aux, unsigned idx);  // 140210a40
extern "C" long long DirectoryTree_CreateNewRoot(DirTreeNode* tree, void* key, long long aux);  // 140210d70

namespace {
// Struct_14020ffd0_path_a_e0: an element of the array at 0, the fields this code uses; src: SHAPE (class not known)
struct Struct_14020ffd0_path_a_e0 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14020ffd0_path_a_e0) == 0x10, "Struct_14020ffd0_path_a_e0 layout");
// Struct_14020ffd0_path_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14020ffd0_path_a {
    Struct_14020ffd0_path_a_e0 nodes[1];  // 00  src: GUESS (medium)
    unsigned char _pad_10[0x30];
    unsigned int indices[1];  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_14020ffd0_node_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14020ffd0_node_a {
    unsigned char _pad_0[0x1F0];
    long long children[1];  // 1F0  src: GUESS (medium)
};
}

namespace {
// Struct_14020ffd0_parent_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14020ffd0_parent_a {
    unsigned char _pad_0[0x1F0];
    void* children[1];  // 1F0  src: GUESS (medium)
};
}

extern "C" char sub_14020ffd0(DirTreeNode* tree /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */,
                              BTreeNodeBlock* key /* src: GUESS (medium) */, Opaque_14020ffd0_entry* entry /* src: GUESS (medium) */,
                              unsigned idx /* src: GUESS (medium) */, unsigned level /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: tree -> DirTreeNode)
    s64 auxOut = 0;  // src: GUESS (medium)
    DirTreeNode* curTree = tree;  // src: GUESS (medium)
    long long newLeaf = 0;  // src: GUESS (medium)
    if (BTree_AllocateNodeBlock(tree->nodePool, (void**)&newLeaf, &auxOut)) {
        unsigned lvl = level;  // src: GUESS (medium)
        int needRoot = 1;  // src: GUESS (medium)
        long long sepAux = auxOut;  // src: GUESS (medium)
        unsigned nextLvl = level + 1;  // src: GUESS (medium)
        unsigned long long sepKey;  // src: GUESS (medium)
        BTreeLeaf_SplitInsert12((void*)newLeaf, key, entry, idx, &sepKey);
        unsigned cont;  // src: GUESS (medium)
        long long newInner;  // src: GUESS (medium)
        for (;;) {
            Struct_14020ffd0_node* node = (Struct_14020ffd0_node*)*(char**)&((Struct_14020ffd0_path_a*)path)->nodes[lvl].unk00;  // src: GUESS (medium)
            unsigned long long slot = *(unsigned*)&((Struct_14020ffd0_path_a*)path)->indices[lvl];  // src: GUESS (medium)
            unsigned count = node->count;  // src: GUESS (medium)
            if (count < 0x3e) {
                ShiftSlotRunUpByOne(*(char**)&((Struct_14020ffd0_path_a*)path)->nodes[lvl].unk00, slot, count);
                ((unsigned long long*)node)[slot] = sepKey;
                ((Struct_14020ffd0_node_a*)node)->children[(unsigned)(slot + 1)] = sepAux;
                node->count = count + 1;
            l5:
                needRoot = 0;
            l6:
                cont = nextLvl;
                goto l7;
            }
            if (lvl) {
                char* parent = *(char**)&((Struct_14020ffd0_path_a*)path)->nodes[(lvl - 1)].unk00;  // src: GUESS (medium)
                int pidx = *(int*)&((Struct_14020ffd0_path_a*)path)->indices[(lvl - 1)];  // src: GUESS (medium)
                unsigned long long sibIdx = (unsigned)(pidx + 1);  // src: GUESS (medium)
                if (((unsigned)sibIdx <= ((Struct_14020ffd0_parent*)parent)->keyCount &&
                     BTree_InsertIntoRightSibling(*(char**)&((Struct_14020ffd0_parent_a*)parent)->children[sibIdx], (char*)node, &sepKey, sepAux, slot, parent, pidx)) ||
                    (pidx && BTreeNode_RotateIntoLeftSibling(*(char**)&((Struct_14020ffd0_parent_a*)parent)->children[(unsigned)(pidx - 1)], (char*)node, &sepKey, sepAux, slot, parent, pidx))) {
                    goto l5;
                }
                curTree = tree;
            }
            newInner = 0;
            if (!BTree_AllocateNodeBlock(curTree->nodePool, (void**)&newInner, &auxOut)) goto l6;
            BTree_SplitInnerNode((void*)newInner, (char*)node, &sepKey, sepAux, slot);
            sepAux = auxOut;
            cont = lvl;
            nextLvl = lvl--;
        l7:
            if (!cont) break;
            curTree = tree;
            if (!needRoot) return 1;
        }
        if (needRoot) DirectoryTree_CreateNewRoot(tree, &sepKey, sepAux);
        return 1;
    }
    return 0;
}
