// name: BTree::InsertSplitCascade  // src: GUESS (confidence: medium) (split cascade description in header comment)
// sub_14020fd80 -- B-tree insert, split cascade: the leaf at path level `level` was full. Allocates a new leaf, splits via
// sub_140210720 (producing a separator key), then walks up the path: at each level insert the separator into the parent if
// it has room, else try to rotate into the right/left sibling (sub_140212400 / sub_140212160), else split the inner node
// (sub_140210a40) and continue upward; at the root a new root is created (sub_140210c60). Returns 0 only when the node
// allocator fails for the leaf.
#include "types/BTreeNodePage.h"
#include "types/Struct_140210ea0.h"
#include "types/BTreeNodeBlock.h"
#include "skd_ints.h"

namespace {
// Struct_14020fd80_path_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14020fd80_path_h {
    unsigned char _pad_0[0x40];
    unsigned char indices[0x8];  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_14020fd80_node_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14020fd80_node_h {
    unsigned char _pad_0[0x1F0];
    unsigned char children[0x8];  // 1F0  src: GUESS (medium)
};
}

namespace {
// Struct_14020fd80_parent_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14020fd80_parent_h {
    unsigned char _pad_0[0x1F0];
    unsigned char children[0x8];  // 1F0  src: GUESS (medium)
};
}

namespace {
// Struct_14020fd80_path_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14020fd80_path_el {
    char* node;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_14020fd80_parent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020fd80_parent {
    unsigned char _pad_0[0x3FC];
    unsigned int keyCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020fd80_parent) == 0x400, "Struct_14020fd80_parent layout");
}

// Opaque_14020fd80_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14020fd80_entry;
extern "C" char BTree_AllocateNodeBlock(long long pool, void** node, long long* aux);  // 140ed76d0
extern "C" long long BTreeLeaf_SplitInsert(void* dst, void* src, void* entry, unsigned idx, unsigned long long* sepOut);  // 140210720
extern "C" void ShiftSlotRunUpByOne(char* node, unsigned idx, unsigned count);  // 140211f40
extern "C" bool BTree_InsertIntoRightSibling(char* sib, char* node, void* key, long long aux, unsigned idx, char* parent, unsigned pidx);  // 140212400
extern "C" bool BTreeNode_RotateIntoLeftSibling(char* sib, char* node, void* key, long long aux, unsigned idx, char* parent, unsigned pidx);  // 140212160
extern "C" long long BTree_SplitInnerNode(void* dst, BTreeNodePage* node, void* key, long long aux, unsigned idx);  // 140210a40
extern "C" long long BTree_SplitRoot(long long* tree, void* key, long long aux);  // 140210c60

extern "C" char sub_14020fd80(Struct_140210ea0* tree /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, BTreeNodeBlock* key /* src: GUESS (medium) */, Opaque_14020fd80_entry* entry /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */, unsigned level /* src: GUESS (medium) */) {
    s64 leafAux = 0;  // src: GUESS (medium)
    Struct_140210ea0* treeRef = tree;  // src: GUESS (medium)
    long long newLeaf = 0;  // src: GUESS (medium)
    if (BTree_AllocateNodeBlock(tree->nodeAllocator, (void**)&newLeaf, &leafAux)) {
        unsigned lvl = level;  // src: GUESS (medium)
        int needRoot = 1;  // src: GUESS (medium)
        long long sepAux = leafAux;  // src: GUESS (medium)
        unsigned nextLvl = level + 1;  // src: GUESS (medium)
        unsigned long long sepKey;  // src: GUESS (medium)
        BTreeLeaf_SplitInsert((void*)newLeaf, key, entry, idx, &sepKey);
        unsigned resume;  // src: GUESS (medium)
        long long rightLeaf;  // src: GUESS (medium)
        for (;;) {
            BTreeNodePage* node = (BTreeNodePage*)((Struct_14020fd80_path_el*)path)[lvl].node;  // src: GUESS (medium)
            unsigned long long nodeIdx = ((unsigned*)((Struct_14020fd80_path_h*)path)->indices)[lvl];  // src: GUESS (medium)
            unsigned count = node->entryCount;  // src: GUESS (medium)
            if (count < 0x3e) {
                ShiftSlotRunUpByOne(((Struct_14020fd80_path_el*)path)[lvl].node, nodeIdx, count);
                ((unsigned long long*)node)[nodeIdx] = sepKey;
                ((long long*)((Struct_14020fd80_node_h*)node)->children)[(unsigned)(nodeIdx + 1)] = sepAux;
                node->entryCount = count + 1;
            l5:
                needRoot = 0;
            l6:
                resume = nextLvl;
                goto l7;
            }
            if (lvl) {
                char* parent = ((Struct_14020fd80_path_el*)path)[(lvl - 1)].node;  // src: GUESS (medium)
                int pidx = ((int*)((Struct_14020fd80_path_h*)path)->indices)[(lvl - 1)];  // src: GUESS (medium)
                unsigned long long sibIdx = (unsigned)(pidx + 1);  // src: GUESS (medium)
                if (((unsigned)sibIdx <= ((Struct_14020fd80_parent*)parent)->keyCount &&
                     BTree_InsertIntoRightSibling(((char**)((Struct_14020fd80_parent_h*)parent)->children)[sibIdx], (char*)node, &sepKey, sepAux, nodeIdx, parent, pidx)) ||
                    (pidx && BTreeNode_RotateIntoLeftSibling(((char**)((Struct_14020fd80_parent_h*)parent)->children)[(unsigned)(pidx - 1)], (char*)node, &sepKey, sepAux, nodeIdx, parent, pidx))) {
                    goto l5;
                }
                treeRef = tree;
            }
            rightLeaf = 0;
            if (!BTree_AllocateNodeBlock(treeRef->nodeAllocator, (void**)&rightLeaf, &leafAux)) goto l6;
            BTree_SplitInnerNode((void*)rightLeaf, node, &sepKey, sepAux, nodeIdx);
            sepAux = leafAux;
            resume = lvl;
            nextLvl = lvl--;
        l7:
            if (!resume) break;
            treeRef = tree;
            if (!needRoot) return 1;
        }
        if (needRoot) BTree_SplitRoot((long long*)tree, &sepKey, sepAux);
        return 1;
    }
    return 0;
}
