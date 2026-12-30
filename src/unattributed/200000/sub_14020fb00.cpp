// name: DirectoryTree::InsertOrReplace  // src: GUESS (confidence: medium) (B-tree insert/replace on the DL/IL directory tree; 12-byte-entry twin of BTree::InsertOrReplace, cal)
// sub_14020fb00 -- B-tree insert/replace into the DL/IL directory tree (DAT_1421a3e90); the 12-byte-entry twin of
// sub_14020f870. Leaf entries are {u32 index, u32 id, u32 offset} (three plain dwords, no BSFixedString), leaf
// capacity 0x54. `path` is a prior descent for the key (nodes at +0x10*lvl, slot indices at +0x40+4*lvl, depth +0x50).
//  replace=true : swap the existing entry with *a3 (old value out through a4).
//  replace=false: insert into the leaf if it has room; else shift into a sibling leaf (sub_14020f130), else split the
//    leaf (sub_14020ffd0); at the root a new leaf is allocated (sub_140ed76d0), split (sub_1402108b0) and a new root
//    created (sub_140210d70). Bumps tree+0x18 when an entry was added. Returns 0 if the path depth != tree levels (+0x1c).
// Requested by hosts2.
#include "types/DirTreeNode.h"
#include <string.h>  // inline memmove_s (the errno/invalid-parameter checks around memmove)
#include "skd_ints.h"

namespace {
// Struct_14020fb00_path: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020fb00_path {
    unsigned char _pad_0[0x50];
    int depth;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020fb00_path) == 0x54, "Struct_14020fb00_path layout");
}

namespace {
// Struct_14020fb00_parentNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020fb00_parentNode {
    unsigned char _pad_0[0x3FC];
    unsigned int keyCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020fb00_parentNode) == 0x400, "Struct_14020fb00_parentNode layout");
}

// Opaque_14020fb00_leftSib: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14020fb00_leftSib;
extern "C" char DirectoryTree_InsertLeafSplitCascade(long long* tree, char* path, void* node, void* entry, unsigned idx, unsigned level);  // 14020ffd0
extern "C" unsigned long long* BTreeLeaf_SplitInsert12(void* dst, void* src, void* entry, unsigned idx, unsigned long long* sepOut);  // 1402108b0
extern "C" long long DirectoryTree_CreateNewRoot(DirTreeNode* tree, void* key, long long aux);  // 140210d70
extern "C" char BTree_RebalanceLeafOnInsert(char* left, char* right, char* node, unsigned* entry, unsigned idx, char* parent, unsigned pidx, unsigned* out);  // 14020f130
extern "C" char BTree_AllocateNodeBlock(long long pool, void** node, long long* aux);  // 140ed76d0

namespace {
// Struct_14020fb00_path_a_e0: an element of the array at 0, the fields this code uses; src: SHAPE (class not known)
struct Struct_14020fb00_path_a_e0 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14020fb00_path_a_e0) == 0x10, "Struct_14020fb00_path_a_e0 layout");
// Struct_14020fb00_path_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14020fb00_path_a {
    Struct_14020fb00_path_a_e0 nodes[1];  // 00  src: GUESS (medium)
    unsigned char _pad_10[0x30];
    unsigned int indices[1];  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_14020fb00_parentNode_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14020fb00_parentNode_a {
    unsigned char _pad_0[0x1F0];
    void* children[1];  // 1F0  src: GUESS (medium)
};
}

extern "C" char sub_14020fb00(DirTreeNode* tree /* src: GUESS (high) */, char* path /* src: GUESS (high) */, unsigned* entry /* src: GUESS (high) */, unsigned* oldEntry /* src: GUESS (medium) */, char replace /* src: GUESS (high) */) {
    int depth = ((Struct_14020fb00_path*)path)->depth;  // src: GUESS (high)
    if (depth == (int)tree->count) {
        long long leafLevel = (unsigned)(depth - 1);  // src: GUESS (high)
        unsigned slot = *(unsigned*)&((Struct_14020fb00_path_a*)path)->indices[leafLevel];  // src: GUESS (high)
        unsigned slotCopy = slot;  // src: GUESS (medium)
        unsigned* leaf = *(unsigned**)&((Struct_14020fb00_path_a*)path)->nodes[(unsigned)leafLevel].unk00;  // src: GUESS (high)
        if (replace) {
            unsigned* target = &leaf[3 * slot];  // src: GUESS (high)
            *oldEntry = *target;
            oldEntry[1] = target[1];
            oldEntry[2] = target[2];
            *target = *entry;
            target[1] = entry[1];
            target[2] = entry[2];
            return 1;
        }
        char inserted = 0;  // src: GUESS (high)
        s64 splitAux;  // src: GUESS (low)
        long long sibAux;  // src: GUESS (low)
        u64 sepKey;  // src: GUESS (medium)
        unsigned count = leaf[0xff] & 0x7fffffffu;  // src: GUESS (high)
        if (count < 0x54) {
            if (count != slot) {
                unsigned moveBytes = 0xc * (count - slot);  // src: GUESS (high)
                unsigned* shiftSrc = &leaf[3 * slot];  // src: GUESS (high)
                memmove_s(shiftSrc + 3, moveBytes, shiftSrc, moveBytes);
            }
            inserted = 1;
            unsigned* newSlot = &leaf[3 * slot];  // src: GUESS (high)
            *newSlot = *entry;
            newSlot[1] = entry[1];
            newSlot[2] = entry[2];
            leaf[0xff] = (count + 1) | 0x80000000u;
        }
        if (inserted) goto done;
        if ((unsigned)leafLevel) {
            long long parentLevel = (unsigned)(leafLevel - 1);  // src: GUESS (high)
            unsigned sibIdx = *(unsigned*)&((Struct_14020fb00_path_a*)path)->indices[parentLevel];  // src: GUESS (high)
            Struct_14020fb00_parentNode* parentNode = (Struct_14020fb00_parentNode*)*(char**)&((Struct_14020fb00_path_a*)path)->nodes[parentLevel].unk00;  // src: GUESS (high)
            unsigned* rightSib = 0;  // src: GUESS (high)
            Opaque_14020fb00_leftSib* leftSib = 0;  // src: GUESS (high)
            int hasRight = 1;  // src: GUESS (medium)
            int hasLeft;  // src: GUESS (medium)
            if (sibIdx) {
                hasLeft = 1;
                leftSib = (Opaque_14020fb00_leftSib*)*(char**)&((Struct_14020fb00_parentNode_a*)parentNode)->children[(sibIdx - 1)];
            } else {
                hasLeft = 0;
            }
            long long rightIdx = sibIdx + 1;  // src: GUESS (medium)
            if ((unsigned)rightIdx > parentNode->keyCount)
                hasRight = 0;
            else
                rightSib = *(unsigned**)&((Struct_14020fb00_parentNode_a*)parentNode)->children[rightIdx];
            if (hasLeft + hasRight) inserted = BTree_RebalanceLeafOnInsert((char*)leftSib, (char*)rightSib, (char*)leaf, entry, slot, (char*)parentNode, sibIdx, (unsigned*)&sibAux);  // src: GUESS (low)
            if (inserted) goto done;
            inserted = DirectoryTree_InsertLeafSplitCascade((long long*)tree, path, leaf, entry, slotCopy, parentLevel);  // src: GUESS (low)
        } else {
            long long pool = tree->nodePool;  // src: GUESS (medium)
            splitAux = 0;
            sibAux = 0;
            if (BTree_AllocateNodeBlock(pool, (void**)&sibAux, &splitAux)) {
                BTreeLeaf_SplitInsert12((void*)sibAux, leaf, entry, slot, &sepKey);
                DirectoryTree_CreateNewRoot(tree, &sepKey, splitAux);
                inserted = 1;
                goto done;
            }
        }
        if (inserted) {
        done:
            ++tree->entryCount;
        }
        return inserted;  // src: GUESS (low)
    }
    return 0;
}
