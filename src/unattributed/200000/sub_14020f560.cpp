// name: BTree::FindWithPath  // src: GUESS (confidence: medium) (descends levels filling a path array, binary-searches keys per node, returns leaf-match bool; caller)
// sub_14020f560 -- B-tree search for the string-table tree: fills the descent path (per-level node/aux, chosen index,
// depth) for *key and returns whether the leaf entry at the final index equals the key.
//  tree: +8 root node, +0x10 root aux, +0x1c level count.   path: +0x10*i node, +0x10*i+8 aux, +0x40+4*i index, +0x50 depth.
//  Node: inner nodes keep u64 keys at +8*i and children at +0x1f0+8*i; leaf nodes (count bit31 set) keep 16-byte entries
//  {hi u32, lo u32, BSFixedString}; the count lives at +0x3fc.
#include "types/Struct_14020e020.h"
#include "skd_ints.h"

namespace {
// Struct_14020f560_node_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14020f560_node_el {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_14020f560_path_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020f560_path_el {
    char* unk00;                        // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14020f560_path_el) == 0x10, "Struct_14020f560_path_el layout");
}

namespace {
// Struct_14020f560_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020f560_node {
    unsigned char _pad_0[0x3FC];
    int unk3FC;  // 3FC
};
static_assert(sizeof(Struct_14020f560_node) == 0x400, "Struct_14020f560_node layout");
}

namespace {
// Struct_14020f560_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020f560_inner {
    unsigned char _pad_0[0x3FC];
    unsigned int unk3FC;  // 3FC
};
static_assert(sizeof(Struct_14020f560_inner) == 0x400, "Struct_14020f560_inner layout");
}

namespace {
// Struct_14020f560_path: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020f560_path {
    long long unk00;                    // 00
    long long unk08;                    // 08
    unsigned char _pad_10[0x40];
    unsigned int lvl;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14020f560_path) == 0x58, "Struct_14020f560_path layout");
}

namespace {
// Struct_14020f560_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020f560_slot {
    unsigned char _pad_0[0x1F0];
    long long unk1F0;  // 1F0
};
static_assert(sizeof(Struct_14020f560_slot) == 0x1F8, "Struct_14020f560_slot layout");
}
namespace {
// Struct_14020f560_path_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14020f560_path_a {
    unsigned char _pad_0[0x40];
    unsigned int unk40[1];  // 40
};
}

extern "C" bool sub_14020f560(Struct_14020e020* self /* src: GUESS (high) */, Struct_14020f560_path* path /* src: GUESS (high) */, u64* key /* src: GUESS (high) */) {
    long long root = (long long)self->unk08;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium)
    unsigned lvl = 0;  // src: GUESS (medium)
    if (path->unk00 != root) {
        path->unk00 = root;
        path->unk08 = self->unk10;
    }
    do {
        unsigned long long curLevel = lvl;  // src: GUESS (medium) (level index before descent)
        char* node = ((Struct_14020f560_path_el*)path)[(unsigned long long)lvl].unk00;  // src: GUESS (medium)
        Struct_14020f560_inner* inner = (Struct_14020f560_inner*)node;  // src: GUESS (medium)
        int cnt = ((Struct_14020f560_node*)node)->unk3FC;  // src: GUESS (medium)
        if (cnt < 0) inner = 0;
        if (inner) {
            unsigned c = inner->unk3FC;  // src: GUESS (medium)
            unsigned lo = 0;  // src: GUESS (medium)
            if (c) {
                unsigned long long k = *key;  // src: GUESS (medium)
                do {
                    unsigned prev = c;  // src: GUESS (low)
                    c = (lo + c) >> 1;
                    unsigned mid = c;  // src: GUESS (low)
                    if (k == ((unsigned long long*)inner)[c]) break;
                    if (k >= ((unsigned long long*)inner)[c]) {
                        c = prev;
                        lo = mid + 1;
                    }
                } while (lo < c);
            }
            ++lvl;
            *(unsigned*)&((Struct_14020f560_path_a*)path)->unk40[curLevel] = c;
            Struct_14020f560_slot* slot = (Struct_14020f560_slot*)(&((unsigned long long*)inner)[c]);  // src: GUESS (medium)
            long long child = slot->unk1F0;  // src: GUESS (medium)
            if (((Struct_14020f560_path_el*)path)[(unsigned long long)lvl].unk08 != child) {
                *(long long*)&((Struct_14020f560_path_el*)path)[(unsigned long long)lvl].unk00 = child;
                ((Struct_14020f560_path_el*)path)[(unsigned long long)lvl].unk08 = slot->unk1F0;
            }
        } else {
            unsigned n = (unsigned)cnt & 0x7fffffffu;  // src: GUESS (medium)
            unsigned lo = 0;  // src: GUESS (medium)
            unsigned hi = n;  // src: GUESS (medium)
            if (n) {
                unsigned long long k = *key;  // src: GUESS (medium)
                do {
                    unsigned mid = (hi + lo) >> 1;  // src: GUESS (low)
                    unsigned long long e = ((Struct_14020f560_node_el*)node)[mid].unk04 | ((unsigned long long)((Struct_14020f560_node_el*)node)[mid].unk00 << 32);  // src: GUESS (medium)
                    unsigned nh = mid;  // src: GUESS (low)
                    if (k > e) nh = hi;
                    hi = nh;
                    if (k > e) lo = mid + 1;
                } while (lo < hi);
            }
            *(unsigned*)&((Struct_14020f560_path_a*)path)->unk40[lvl] = hi;
            found = hi < n && (((unsigned long long)((Struct_14020f560_node_el*)node)[hi].unk00 << 32) | ((Struct_14020f560_node_el*)node)[hi].unk04) == *key;
            ++lvl;
        }
    } while (lvl < self->unk1C);
    path->lvl = lvl;
    return found;
}
