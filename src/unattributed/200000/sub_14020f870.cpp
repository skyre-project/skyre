// name: BTree::InsertOrReplace  // src: GUESS (confidence: medium) (B-tree leaf insert/split, header comment)
// sub_14020f870 -- B-tree insert/replace of a string-table entry. `path` is a prior sub_14020f560 descent for the key.
//  replace=true : swap the entry's contents with the new one (old value returned through a4) -- key already existed.
//  replace=false: insert entry a3 into the leaf at path[depth-1] if it has room (< 0x3e); else try to shift an entry
//    into a sibling leaf (sub_14020ed40), else split the leaf (sub_14020fd80); at the root a new leaf is allocated
//    (sub_140ed76d0), split (sub_140210720) and a new root created (sub_140210c60). Bumps tree+0x18 (entry count) when an
//    entry was added. Returns 0 if the path depth does not match the tree level count (+0x1c) or allocation failed.
#include "types/Struct_140210ea0.h"
#include "skd_ints.h"

namespace {
// Struct_14020f870_path: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020f870_path {
    unsigned char _pad_0[0x50];
    int depth;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020f870_path) == 0x54, "Struct_14020f870_path layout");
}

namespace {
// Struct_14020f870_parentNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020f870_parentNode {
    unsigned char _pad_0[0x3FC];
    unsigned int keyCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020f870_parentNode) == 0x400, "Struct_14020f870_parentNode layout");
}

// Opaque_14020f870_leftSib: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14020f870_leftSib;
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void* BSFixedString_assign_b11e0(void* dst, void* src);  // 140eb11e0
extern "C" char BTree_InsertSplitCascade(Struct_140210ea0* tree, char* path, void* node, void* entry, unsigned idx, unsigned level);  // 14020fd80
extern "C" long long BTreeLeaf_SplitInsert(void* dst, void* src, void* entry, unsigned idx, unsigned long long* sepOut);  // 140210720
extern "C" long long BTree_SplitRoot(Struct_140210ea0* tree, void* key, long long aux);  // 140210c60
extern "C" char BTree_RedistributeLeafForInsert(char* left, char* right, char* node, unsigned* entry, unsigned idx, char* parent, unsigned pidx, unsigned* out);  // 14020ed40
extern "C" char BTree_AllocateNodeBlock(long long pool, void** node, long long* aux);  // 140ed76d0

namespace {
// Struct_14020f870_path_a_e0: an element of the array at 0, the fields this code uses; src: SHAPE (class not known)
struct Struct_14020f870_path_a_e0 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14020f870_path_a_e0) == 0x10, "Struct_14020f870_path_a_e0 layout");
// Struct_14020f870_path_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14020f870_path_a {
    Struct_14020f870_path_a_e0 nodes[1];  // 00  src: GUESS (medium)
    unsigned char _pad_10[0x30];
    unsigned int indices[1];  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_14020f870_parentNode_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14020f870_parentNode_a {
    unsigned char _pad_0[0x1F0];
    void* children[1];  // 1F0  src: GUESS (medium)
};
}

extern "C" char sub_14020f870(Struct_140210ea0* tree /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, unsigned* entry /* src: GUESS (medium) */, unsigned* old /* src: GUESS (medium) */, char replace /* src: GUESS (high) */) {
    int pathDepth = ((Struct_14020f870_path*)path)->depth;  // src: GUESS (medium)
    if (pathDepth == (int)tree->unk1C) {
        long long level = (unsigned)(pathDepth - 1);  // src: GUESS (medium)
        unsigned pos = *(unsigned*)&((Struct_14020f870_path_a*)path)->indices[level];  // src: GUESS (medium)
        long long levelSlot = level;  // src: GUESS (low)
        unsigned* leafNode = *(unsigned**)&((Struct_14020f870_path_a*)path)->nodes[(unsigned)level].unk00;  // src: GUESS (medium)
        if (replace) {
            unsigned* slot = &leafNode[4 * pos];  // src: GUESS (medium)
            *old = *slot;
            old[1] = slot[1];
            BSFixedString_assign_b11e0(old + 2, slot + 2);
            *slot = *entry;
            slot[1] = entry[1];
            BSFixedString_assign_b11e0(slot + 2, entry + 2);
            return 1;
        }
        char handled = 0;  // src: GUESS (medium)
        long long aux;  // src: GUESS (low)
        unsigned long long sepOut[2];  // src: GUESS (low)
        unsigned count = leafNode[0xff] & 0x7fffffffu;  // src: GUESS (medium)
        if (count < 0x3e) {
            if (count != pos) {
                unsigned shiftBytes = 0x10 * (count - pos);  // src: GUESS (low)
                unsigned* shiftDst = &leafNode[4 * pos];  // src: GUESS (low)
                if (shiftBytes) {
                    if (shiftDst == (unsigned*)0xfffffffffffffff0ull || !shiftDst) {
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    } else {
                        crt_memmove(shiftDst + 4, shiftDst, shiftBytes);
                    }
                }
            }
            s64 idx64 = 4ll * pos;  // src: GUESS (low)
            leafNode[idx64] = *entry;
            leafNode[idx64 + 1] = entry[1];
            BSFixedString_ctor_b1040(&leafNode[idx64 + 2], entry + 2);
            handled = 1;
            leafNode[0xff] = (count + 1) | 0x80000000u;
            level = *(unsigned*)&levelSlot;
        }
        if (handled) goto done;
        if ((unsigned)level) {
            long long parentLevel = (unsigned)(level - 1);  // src: GUESS (medium)
            unsigned siblingPos = *(unsigned*)&((Struct_14020f870_path_a*)path)->indices[parentLevel];  // src: GUESS (medium)
            Struct_14020f870_parentNode* parentNode = (Struct_14020f870_parentNode*)*(char**)&((Struct_14020f870_path_a*)path)->nodes[parentLevel].unk00;  // src: GUESS (medium)
            unsigned* rightSib = 0;  // src: GUESS (medium)
            Opaque_14020f870_leftSib* leftSib = 0;  // src: GUESS (medium)
            int hasRight = 1;  // src: GUESS (low)
            int hasLeft;  // src: GUESS (low)
            if (siblingPos) {
                hasLeft = 1;
                leftSib = (Opaque_14020f870_leftSib*)*(char**)&((Struct_14020f870_parentNode_a*)parentNode)->children[(siblingPos - 1)];
            } else {
                hasLeft = 0;
            }
            long long rightPos = siblingPos + 1;  // src: GUESS (low)
            if ((unsigned)rightPos > parentNode->keyCount)
                hasRight = 0;
            else
                rightSib = *(unsigned**)&((Struct_14020f870_parentNode_a*)parentNode)->children[rightPos];
            if (hasLeft + hasRight) handled = BTree_RedistributeLeafForInsert((char*)leftSib, (char*)rightSib, (char*)leafNode, entry, pos, (char*)parentNode, siblingPos, (unsigned*)&levelSlot);  // src: GUESS (low)
            if (handled) goto done;
            handled = BTree_InsertSplitCascade(tree, path, leafNode, entry, pos, parentLevel);  // src: GUESS (low)
        } else {
            long long pool = tree->nodeAllocator;  // src: GUESS (medium)
            aux = 0;
            levelSlot = 0;
            if (BTree_AllocateNodeBlock(pool, (void**)&levelSlot, &aux)) {
                BTreeLeaf_SplitInsert((void*)levelSlot, leafNode, entry, pos, sepOut);
                BTree_SplitRoot(tree, sepOut, aux);
                handled = 1;
                goto done;
            }
        }
        if (handled) {
        done:
            ++tree->unk18;
        }
        return handled;  // src: GUESS (low)
    }
    return 0;
}
