// name: BSResource::BPlusTree::FindWithCursor  // src: GUESS (confidence: medium) (B+-tree descent that fills a per-level path cursor)
// sub_140ecb020 -- B+-tree "find with cursor": descends the tree (this+8 root, +0x10 root aux,
// +0x1c depth) filling a path cursor.  cursor[level] = {node, aux} (16 B each), chosen child index
// per level at ((u32*)cursor)[0x20 + level], final level count at +0xa0.
// Internal node (count@+0x3fc >= 0): 12-byte keys at +0, 8-byte child slots at +0x258; a binary
// search compares a 12-byte key ({u32 a,b; u32 c}: packed(a,b)==... && c==...) and falls back to
// the less-than helper sub_140ed4040.  Leaf node (count@+0x3fc < 0, count & 0x7fffffff): array of
// entry pointers searched with sub_140ed4080(key, entry) (lower_bound); the result flag says the
// key was found exactly at the final slot.  Returns that flag.
#include "types/BPlusTreeCursorState.h"
#include "skd_ints.h"
#include "types/Struct_140ec9c20.h"

namespace {
// Struct_140ecb020_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecb020_a1_el {
    unsigned char key[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140ecb020_inner_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecb020_inner_el {
    unsigned char childSlot[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140ecb020_inner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecb020_inner {
    unsigned char _pad_0[0x3FC];
    unsigned int count;  // 3FC  src: GUESS (low)
};
static_assert(sizeof(Struct_140ecb020_inner) == 0x400, "Struct_140ecb020_inner layout");
}

namespace {
// Struct_140ecb020_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecb020_e {
    unsigned char _pad_0[0x8];
    unsigned int directoryHash;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ecb020_e) == 0x10, "Struct_140ecb020_e layout");
}

namespace {
// Struct_140ecb020_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecb020_node {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecb020_node) == 0x400, "Struct_140ecb020_node layout");
}

namespace {
// Struct_140ecb020_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecb020_slot {
    unsigned char _pad_0[0x258];
    long long child;  // 258  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecb020_slot) == 0x260, "Struct_140ecb020_slot layout");
}

namespace {
// Struct_140ecb020_tree: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecb020_tree {
    unsigned char _pad_0[0x8];
    long long rootNode;                    // 08  src: GUESS (medium)
    long long rootPage;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    unsigned int depth;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecb020_tree) == 0x20, "Struct_140ecb020_tree layout");
}
extern "C" bool RID_LessEqual(const void* key, const void* entry);  // 140ed4080
extern "C" bool BSResource_BPlusTree_KeyLessThan(const void* key, const void* entry);  // 140ed4040

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

namespace {
static __forceinline unsigned long long Pack(Struct_140ec9c20* p) {
    return (unsigned long long)p->extension << 32 | p->fileHash;
}
}

extern "C" unsigned char sub_140ecb020(Struct_140ecb020_tree* tree /* src: GUESS (medium) (tree header: root at +8, aux root at +0x10, depth at +0x1c) */, BPlusTreeCursorState* cur /* src: GUESS (medium) (path cursor, 16 B per level) */, Struct_140ec9c20* key /* src: GUESS (medium) (12-byte search key) */) {
    unsigned char found /* src: GUESS (high) (result flag: key found exactly) */ = 0;
    unsigned long long lo /* src: GUESS (medium) (lower bound of binary search) */ = 0;
    unsigned long long level /* src: GUESS (high) (current tree level) */ = lo;
    u64 nextLevel;  // src: GUESS (medium) (level + 1, the child level)
    if ((long long)cur->rootNode != tree->rootNode) {
        cur->rootNode = tree->rootNode;
        cur->unk08 = tree->rootPage;
        level = 0;
    }
    do {
        lo = 0;
        Struct_140ecb020_node* node = (Struct_140ecb020_node*)(F_(char*, cur, level * 16));  // src: GUESS (medium) (node at this level)
        Struct_140ecb020_inner* inner = (Struct_140ecb020_inner*)node;  // src: GUESS (medium) (internal-node view of node, null for leaves)
        if ((int)node->entryCount < 0) inner = (Struct_140ecb020_inner*)(char*)lo;
        if (inner != 0) {
            unsigned count = inner->count;  // src: GUESS (high) (key count of internal node)
            unsigned hi = count;  // src: GUESS (medium) (binary search upper bound)
            unsigned mid = count;  // src: GUESS (medium) (binary search midpoint / final slot)
            if (count != 0) {
                do {
                    mid = (unsigned)(hi + (unsigned)lo) >> 1;
                    Struct_140ecb020_e* entry = (Struct_140ecb020_e*)&((Struct_140ecb020_a1_el*)inner)[(unsigned long long)mid];  // src: GUESS (medium) (12-byte key at mid)
                    if (key->directoryHash == entry->directoryHash && Pack((Struct_140ec9c20*)entry) == Pack((Struct_140ec9c20*)key)) break;
                    if (BSResource_BPlusTree_KeyLessThan(key, entry) == 0) {
                        lo = mid + 1;
                        mid = hi;
                    }
                    hi = mid;
                    mid = hi;
                } while ((unsigned)lo < hi);
            }
            nextLevel = (unsigned)((int)level + 1);
            F_(unsigned, cur, level * 4 + 0x80) = mid;
            Struct_140ecb020_slot* slot = (Struct_140ecb020_slot*)&((Struct_140ecb020_inner_el*)inner)[(unsigned long long)mid];  // src: GUESS (medium) (child slot at mid)
            long long child = slot->child;  // src: GUESS (medium) (child node pointer)
            if (F_(long long, cur, nextLevel * 16 + 8) != child) {
                F_(long long, cur, nextLevel * 16) = child;
                F_(long long, cur, nextLevel * 16 + 8) = slot->child;
            }
        } else {
            unsigned count = node->entryCount & 0x7fffffff;  // src: GUESS (high) (leaf entry count, sign bit is the leaf flag)
            unsigned hi = count;  // src: GUESS (medium) (binary search upper bound)
            unsigned mid = count;  // src: GUESS (medium) (lower_bound result slot)
            if (count != 0) {
                do {
                    mid = (unsigned)(hi + (unsigned)lo) >> 1;
                    if (RID_LessEqual(key, F_(void*, node, (unsigned long long)mid * 8)) == 0) {
                        lo = mid + 1;
                        mid = hi;
                    }
                    hi = mid;
                } while ((unsigned)lo < mid);
            }
            F_(unsigned, cur, level * 4 + 0x80) = mid;
            Struct_140ecb020_e* e;  // src: GUESS (low) (leaf entry at the final slot)
            if (count <= mid ||
                (e = (Struct_140ecb020_e*)(F_(char*, node, (unsigned long long)mid * 8)), e->directoryHash != key->directoryHash) ||
                (found = 1, Pack((Struct_140ec9c20*)e) != Pack((Struct_140ec9c20*)key)))
                found = 0;
            nextLevel = (unsigned)((int)level + 1);
        }
        level = nextLevel;
    } while ((unsigned)level < tree->depth);
    cur->entryIndex = (unsigned)level;
    return found;
}
