// name: DirTree::Search  // src: GUESS (confidence: medium) (B-tree descent over DL/IL directory, hosts2)
// sub_14020f6e0 -- B-tree search for the DL/IL directory tree (DAT_1421a3e90; same as sub_14020f560 except the
// 12-byte leaf entries {hi u32 = table index, lo u32 = id, u32 offset}; hosts2): fills the descent path (per-level node/aux, chosen index,
// depth) for *key and returns whether the leaf entry at the final index equals the key.
//  tree: +8 root node, +0x10 root aux, +0x1c level count.   path: +0x10*i node, +0x10*i+8 aux, +0x40+4*i index, +0x50 depth.
//  Node: inner nodes keep u64 keys at +8*i and children at +0x1f0+8*i; leaf nodes (count bit31 set) keep 12-byte entries
//  {hi u32, lo u32, u32 offset}; the count lives at +0x3fc.
#include "types/DirTreeNode.h"
#include "skd_ints.h"

namespace {
// Struct_14020f6e0_node_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14020f6e0_node_el {
    unsigned int keyHigh;                 // 00  src: GUESS (medium)
    unsigned int keyLow;                 // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];          // 08
};
static_assert(sizeof(Struct_14020f6e0_node_el) == 0xC, "Struct_14020f6e0_node_el layout");
}

namespace {
// Struct_14020f6e0_path_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020f6e0_path_el {
    char* node;                        // 00  src: GUESS (medium)
    long long cachedNode;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14020f6e0_path_el) == 0x10, "Struct_14020f6e0_path_el layout");
}

namespace {
// Struct_14020f6e0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020f6e0_node {
    unsigned char _pad_0[0x3FC];
    int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020f6e0_node) == 0x400, "Struct_14020f6e0_node layout");
}

namespace {
// Struct_14020f6e0_inner_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020f6e0_inner_node {
    unsigned char _pad_0[0x3FC];
    unsigned int index;  // 3FC  src: GUESS (low)
};
static_assert(sizeof(Struct_14020f6e0_inner_node) == 0x400, "Struct_14020f6e0_inner_node layout");
}

namespace {
// Struct_14020f6e0_path: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020f6e0_path {
    long long node;                    // 00  src: GUESS (medium)
    long long cachedNode;                    // 08  src: GUESS (low)
    unsigned char _pad_10[0x40];
    unsigned int level;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14020f6e0_path) == 0x58, "Struct_14020f6e0_path layout");
}

namespace {
// Struct_14020f6e0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020f6e0_slot {
    unsigned char _pad_0[0x1F0];
    long long child;  // 1F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020f6e0_slot) == 0x1F8, "Struct_14020f6e0_slot layout");
}
namespace {
// Struct_14020f6e0_path_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14020f6e0_path_a {
    unsigned char _pad_0[0x40];
    unsigned int indices[1];  // 40  src: GUESS (medium)
};
}

extern "C" bool sub_14020f6e0(DirTreeNode* tree /* src: GUESS (high) (tree header: root at +8, level count at +0x1c) */,
                              Struct_14020f6e0_path* path /* src: GUESS (high) (descent path buffer, 0x10 per level) */,
                              u64* key /* src: GUESS (high) (search key, u64) */) {
    long long root = (long long)tree->data;  // src: GUESS (medium) (root node pointer)
    bool found = false;  // src: GUESS (high) (set when the final leaf entry equals *key)
    unsigned level = 0;  // src: GUESS (high) (loop counter, also depth on exit)
    if (path->node != root) {
        path->node = root;
        path->cachedNode = tree->unk10;
    }
    do {
        unsigned long long level_idx = level;  // src: GUESS (high) (copy of level used for path offsets)
        char* node = ((Struct_14020f6e0_path_el*)path)[(unsigned long long)level].node;  // src: GUESS (medium) (node at current level)
        Struct_14020f6e0_inner_node* inner_node = (Struct_14020f6e0_inner_node*)node;  // src: GUESS (medium) (node, nulled when it is a leaf)
        int raw_count = ((Struct_14020f6e0_node*)node)->entryCount;  // src: GUESS (high) (sign bit marks a leaf)
        if (raw_count < 0) inner_node = 0;
        if (inner_node) {
            unsigned idx = inner_node->index;  // src: GUESS (medium) (child index chosen in inner node)
            unsigned lo = 0;  // src: GUESS (medium) (binary search lower bound)
            if (idx) {
                unsigned long long key_val = *key;  // src: GUESS (high) (search key value)
                do {
                    unsigned prev = idx;  // src: GUESS (medium) (previous upper bound)
                    idx = (lo + idx) >> 1;
                    unsigned mid = idx;  // src: GUESS (medium) (probe position)
                    if (key_val == ((unsigned long long*)inner_node)[idx]) break;
                    if (key_val >= ((unsigned long long*)inner_node)[idx]) {
                        idx = prev;
                        lo = mid + 1;
                    }
                } while (lo < idx);
            }
            ++level;
            *(unsigned*)&((Struct_14020f6e0_path_a*)path)->indices[level_idx] = idx;
            Struct_14020f6e0_slot* slot = (Struct_14020f6e0_slot*)(&((unsigned long long*)inner_node)[idx]);  // src: GUESS (medium) (key slot for chosen index)
            long long child = slot->child;  // src: GUESS (medium) (child node pointer)
            if (((Struct_14020f6e0_path_el*)path)[(unsigned long long)level].cachedNode != child) {
                *(long long*)&((Struct_14020f6e0_path_el*)path)[(unsigned long long)level].node = child;
                ((Struct_14020f6e0_path_el*)path)[(unsigned long long)level].cachedNode = slot->child;
            }
        } else {
            unsigned count = (unsigned)raw_count & 0x7fffffffu;  // src: GUESS (high) (leaf entry count, bit31 masked)
            unsigned lo = 0;  // src: GUESS (medium) (binary search lower bound)
            unsigned hi = count;  // src: GUESS (medium) (binary search upper bound)
            if (count) {
                unsigned long long key_val = *key;  // src: GUESS (high) (search key value)
                do {
                    unsigned mid = (hi + lo) >> 1;  // src: GUESS (medium) (probe position)
                    unsigned long long entry = ((Struct_14020f6e0_node_el*)node)[mid].keyLow | ((unsigned long long)((Struct_14020f6e0_node_el*)node)[mid].keyHigh << 32);  // src: GUESS (medium) (12-byte leaf entry key)
                    unsigned next_hi = mid;  // src: GUESS (low) (next upper bound)
                    if (key_val > entry) next_hi = hi;
                    hi = next_hi;
                    if (key_val > entry) lo = mid + 1;
                } while (lo < hi);
            }
            *(unsigned*)&((Struct_14020f6e0_path_a*)path)->indices[level] = hi;
            found = hi < count && (((unsigned long long)((Struct_14020f6e0_node_el*)node)[hi].keyHigh << 32) | ((Struct_14020f6e0_node_el*)node)[hi].keyLow) == *key;
            ++level;
        }
    } while (level < tree->count);
    path->level = level;
    return found;
}
