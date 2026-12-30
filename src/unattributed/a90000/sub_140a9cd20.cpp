// name: gen_bitlen  // src: GUESS (confidence: high) (zlib trees.c layout: bl_count, heap_max, opt_len/static_len, Kraft-overflow repair loop)
// sub_140a9cd20 -- deflate (zlib) gen_bitlen: compute Huffman code lengths for a tree from the sorted heap.
//   state s: bl_count[16] ushort at +0xb88, heap[] int at +0xba8, heap_max at +0x14a0, opt_len at +0x1700,
//   static_len at +0x1704. desc: {dyn_tree, max_code, stat_desc*} with stat_desc {static_tree, extra_bits,
//   extra_base, max_length}. Nodes are 4-byte {freq/code, dad/len}. Lengths exceeding max_length are
//   clamped and the resulting Kraft-sum overflow repaired by splitting leaves one level down.
#include "types/Struct_140a97980.h"

namespace {
// Struct_140a9cd20_treeDesc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a9cd20_treeDesc {
    long long tree;                    // 00  src: GUESS (low)
    long long maxCode;                    // 08  src: GUESS (low)
    long long statDesc;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140a9cd20_treeDesc) == 0x18, "Struct_140a9cd20_treeDesc layout");
}

namespace {
// Struct_140a9cd20_statDesc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a9cd20_statDesc {
    long long stree;                    // 00  src: GUESS (low)
    long long extraBits;                    // 08  src: GUESS (medium)
    long long extraBase;                    // 10  src: GUESS (low)
    long long maxLength;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140a9cd20_statDesc) == 0x20, "Struct_140a9cd20_statDesc layout");
}
namespace {
struct Ct {
    unsigned short fc;
    unsigned short dl;
};
}  // namespace

extern "C" void sub_140a9cd20(Struct_140a97980* self /* src: GUESS (high) deflate_state */, Struct_140a9cd20_treeDesc* treeDesc /* src: GUESS (high) tree_desc */) {
    Struct_140a9cd20_statDesc* statDesc = (Struct_140a9cd20_statDesc*)treeDesc->statDesc;  // src: GUESS (medium) stat_desc pointer
    Ct* tree = (Ct*)treeDesc->tree;  // src: GUESS (medium) dyn_tree nodes
    int maxCode = treeDesc->maxCode;  // src: GUESS (medium) max_code
    Ct* stree = (Ct*)statDesc->stree;  // src: GUESS (medium) static_tree
    int* extra = (int*)statDesc->extraBits;  // src: GUESS (medium) extra_bits
    int extraBase = statDesc->extraBase;  // src: GUESS (medium) extra_base
    int maxLen = statDesc->maxLength;  // src: GUESS (medium) max_length
    unsigned short* blCount = &self->unkB88;  // src: GUESS (medium) bl_count
    int* heap = (int*)&self->unkBA8;  // src: GUESS (medium) heap
    int overflow = 0;  // src: GUESS (medium) Kraft-sum overflow
    for (int i = 16; i != 0; i--) blCount[16 - i] = 0;  // src: GUESS (low) loop counter
    tree[heap[self->heapMax]].dl = 0;  // root has length 0
    int heapStart = self->heapMax + 1;  // src: GUESS (medium) first heap index after heap_max
    if (heapStart < 573) {
        int base = heapStart;  // src: GUESS (medium) first heap index, kept for the repair pass
        int left = 573 - heapStart;  // src: GUESS (medium) remaining heap entries
        int* hp = heap + heapStart;  // src: GUESS (medium) heap cursor
        do {
            int n = *hp;  // src: GUESS (medium) current heap symbol
            int bits = tree[tree[n].dl].dl + 1;  // src: GUESS (medium) length from parent
            int stored = maxLen;  // src: GUESS (medium) clamped length
            int ov = overflow + 1;  // src: GUESS (low) overflow candidate
            if (bits <= maxLen) {
                ov = overflow;
                stored = bits;
            }
            overflow = ov;
            tree[n].dl = stored;
            if (n <= maxCode) {
                int xbits = 0;  // src: GUESS (medium) extra bits for this symbol
                blCount[stored]++;
                if (extraBase <= n) xbits = extra[n - extraBase];
                unsigned short f = tree[n].fc;  // src: GUESS (medium) frequency
                self->dynamicBitLength = self->dynamicBitLength + (stored + xbits) * (unsigned int)f;  // opt_len
                if (stree != 0) self->staticBitLength = self->staticBitLength + ((unsigned int)stree[n].dl + xbits) * (unsigned int)f;  // static_len
            }
            hp++;
            left--;
        } while (left != 0);
        if (overflow != 0) {
            do {
                int bits = maxLen - 1;  // src: GUESS (medium) deepest level with a leaf
                while (blCount[bits] == 0) bits--;
                overflow -= 2;
                blCount[bits]--;
                blCount[bits + 1] = blCount[bits + 1] + 2;
                blCount[maxLen]--;
            } while (0 < overflow);
            if (maxLen != 0) {
                long long heapIdx = base + (573 - base);  // src: GUESS (low) heap cursor end
                unsigned int bitsv = maxLen;  // src: GUESS (medium) current length level
                do {
                    unsigned int cnt = blCount[(int)bitsv];  // src: GUESS (medium) leaves at this level
                    if (cnt != 0) {
                        int* hq = heap + heapIdx;  // src: GUESS (low) heap cursor
                        do {
                            int m = *(hq - 1);  // src: GUESS (medium) symbol index
                            hq--;
                            heapIdx--;
                            if (m <= maxCode) {
                                Ct* t = &tree[m];  // src: GUESS (low) node
                                unsigned int len = t->dl;  // src: GUESS (medium) current length
                                if (len != bitsv) {
                                    self->dynamicBitLength = self->dynamicBitLength + (bitsv - len) * (unsigned int)t->fc;
                                    t->dl = bitsv;
                                }
                                cnt--;
                            }
                        } while (cnt != 0);
                    }
                    bitsv--;
                } while (bitsv != 0);
            }
        }
    }
}
