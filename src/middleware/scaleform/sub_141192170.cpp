// name: GHeapTreeBin::Push  // src: GUESS (confidence: medium) (puts a large free block into the tree of its size class)
// sub_141192170: Scaleform free-block tree insert for large blocks (size in blocks at +0x20). The bin index is
// 2 * (highest set bit of size >> 6) + the next lower bit (0 for sizes < 64); +0x40 = bin, +0x30/+0x38 children
// cleared. An empty bin (mask bit clear at +0) takes the block as root (parent = the bin slot). Otherwise walk the
// bin's radix tree on the size bits (shifted so the bits below the bin's leading ones come first): an equal-size
// node gets the block appended to its ring (+0 next, +8 prev, parent +0x28 = 0), an empty child slot takes it.
#include "global_names.h"  // global names

namespace {
// Struct_141192170_node_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141192170_node_h {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
}

namespace {
// Struct_141192170_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141192170_blk {
    char* blk;                        // 00  src: GUESS (low)
    char* unk08;                        // 08
    unsigned char _pad_10[0x10];
    unsigned long long size;           // 20  src: GUESS (low)
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    unsigned long long bin;           // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_141192170_blk) == 0x48, "Struct_141192170_blk layout");
}

namespace {
// Struct_141192170_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141192170_node {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x10];
    unsigned long long unk20;  // 20
};
static_assert(sizeof(Struct_141192170_node) == 0x28, "Struct_141192170_node layout");
}

extern "C" unsigned char DAT_141ab7ad0[];

namespace {
__forceinline unsigned char HighBit(unsigned long long v) {
    if (v & 0xFFFFFFFF00000000ull) {
        if (v & 0xFFFF000000000000ull)
            return (v & 0xFF00000000000000ull) ? Table_GHeapTreeBin_Push[v >> 56] + 0x38
                                               : Table_GHeapTreeBin_Push[(unsigned char)(v >> 48)] + 0x30;
        return (v & 0xFF0000000000ull) ? Table_GHeapTreeBin_Push[(unsigned char)(v >> 40)] + 0x28
                                       : Table_GHeapTreeBin_Push[(unsigned char)(v >> 32)] + 0x20;
    }
    if (v & 0xFFFF0000)
        return (v & 0xFF000000) ? Table_GHeapTreeBin_Push[v >> 24] + 0x18 : Table_GHeapTreeBin_Push[(unsigned char)(v >> 16)] + 0x10;
    return (v & 0xFF00) ? Table_GHeapTreeBin_Push[(unsigned char)(v >> 8)] + 8 : Table_GHeapTreeBin_Push[(unsigned char)v];
}
}

extern "C" char* sub_141192170(unsigned long long* bins, Struct_141192170_blk* blk) {
    unsigned long long size = blk->size;
    unsigned long long bin = 0;
    if (size >> 6) {
        unsigned long long hb = HighBit(size >> 6);
        bin = ((size >> (hb + 5)) & 1) + 2 * hb;
    }
    blk->bin = bin;
    blk->unk38 = 0;
    blk->unk30 = 0;
    unsigned long long* slot = &bins[bin + 1];
    unsigned long long bit = 1ull << bin;
    if (!(bins[0] & bit)) {
        bins[0] |= bit;
        *slot = (unsigned long long)blk;
        blk->unk28 = slot;
        blk->blk = (char*)blk;
        blk->unk08 = (char*)blk;
        return (char*)blk;
    }
    Struct_141192170_node* node = (Struct_141192170_node*)*slot;
    unsigned long long shift = bin < 0x3F ? 0x3B - (bin >> 1) : 0;
    unsigned long long bits = size << (unsigned char)shift;
    if (node->unk20 != size) {
        for (;;) {
            unsigned long long b = bits >> 63;
            bits += bits;
            void** child = &((void**)((Struct_141192170_node_h*)node)->unk30)[b];
            if (!(*child)) {
                *child = blk;
                blk->unk28 = node;
                blk->blk = (char*)blk;
                blk->unk08 = (char*)blk;
                return (char*)blk;
            }
            node = (Struct_141192170_node*)*child;
            if (node->unk20 == size)
                break;
        }
    }
    char* prev = node->unk08;  // append to the equal-size ring
    *(char**)prev = (char*)blk;
    node->unk08 = (char*)blk;
    blk->unk28 = 0;
    blk->blk = (char*)node;
    blk->unk08 = prev;
    return prev;
}
