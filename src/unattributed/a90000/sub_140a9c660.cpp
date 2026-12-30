// name: build_tree  // src: GUESS (confidence: high) (heap seeding, forced two-code minimum, depth-based merge loop and gen_codes/gen_bitlen calls match z)
// sub_140a9c660 -- build_tree (zlib trees.c): builds the Huffman tree for one tree descriptor in the deflate
// state s: seeds the heap with non-zero frequencies, forces at least two codes, merges to a single root, then
// generates bit lengths and codes.
#include "types/Struct_140a97980.h"
#include "mem_tag_field_ref_release.h"

namespace {
// Struct_140a9c660_desc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a9c660_desc {
    long long tree;                    // 00  src: GUESS (low)
    int maxCode;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long stat;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140a9c660_desc) == 0x18, "Struct_140a9c660_desc layout");
}

namespace {
// Struct_140a9c660_stat: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a9c660_stat {
    long long stree;  // 00  src: GUESS (low)
    unsigned char _pad_8[0xC];
    int elems;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140a9c660_stat) == 0x18, "Struct_140a9c660_stat layout");
}
extern "C" {
void gen_bitlen(void* s /* src: GUESS (high) */, void* desc /* src: GUESS (high) */);
void pqdownheap(void* s /* src: GUESS (high) */, void* tree /* src: GUESS (high) */, int k /* src: GUESS (high) */);
void BuildHuffmanCodeTable(void* tree /* src: GUESS (high) */, int max_code /* src: GUESS (high) */, void* bl_count /* src: GUESS (high) */);
}
struct CT {
    unsigned short fc, dl;
};
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a9c660(Struct_140a97980* s /* src: GUESS (high) */, Struct_140a9c660_desc* desc /* src: GUESS (high) */) {
    Struct_140a9c660_stat* stat = (Struct_140a9c660_stat*)desc->stat;  // src: GUESS (medium) static tree descriptor
    CT* tree = (CT*)desc->tree;  // src: GUESS (medium) tree frequency/code array
    CT* stree = (CT*)stat->stree;  // src: GUESS (medium) static tree array
    int elems = stat->elems;  // src: GUESS (medium) number of elements
    int max_code = -1;  // src: GUESS (medium) largest symbol index with non-zero frequency
    int n = 0;
    s->heapLength = 0;
    s->heapMax = 0x23d;
    for (; n < elems; n++) {
        if (tree[n].fc != 0) {
            int hl = s->heapLength;  // src: GUESS (medium) heap length
            max_code = n;
            s->heapLength = hl + 1;
            ((int*)s)[hl + 0x2eb] = n;
            *((unsigned char*)s + n + 0x14a4) = 0;
        } else {
            tree[n].dl = 0;
        }
    }
    int hl = s->heapLength;  // src: GUESS (medium) heap length
    while (hl < 2) {
        int new_max = max_code + 1;  // src: GUESS (medium) forced code index
        int node = max_code + 1;  // src: GUESS (medium) forced code index
        if (max_code >= 2) {
            new_max = max_code;
            node = 0;
        }
        max_code = new_max;
        s->heapLength = hl + 1;
        ((int*)s)[hl + 0x2eb] = node;
        tree[node].fc = 1;
        *((unsigned char*)s + node + 0x14a4) = 0;
        --*(int*)&s->dynamicBitLength;
        if (stree) *(int*)&s->staticBitLength -= stree[node].dl;
        hl = s->heapLength;
    }
    desc->maxCode = max_code;
    int heap_len = s->heapLength;  // src: GUESS (medium) heap length
    int pqidx = heap_len / 2;  // src: GUESS (medium) sift-down start index
    if (pqidx >= 1) {
        do { pqdownheap(s, tree, pqidx--); } while (pqidx >= 1);
        heap_len = s->heapLength;
    }
    int node = elems;  // src: GUESS (medium) next internal node index
    do {
        int firstNode = s->heapTop;  // src: GUESS (medium) lowest-frequency node popped
        s->heapTop = ((int*)s)[heap_len + 0x2ea];
        --s->heapLength;
        pqdownheap(s, tree, 1);
        int secondNode = s->heapTop;  // src: GUESS (medium) second node popped
        int heap_max = s->heapMax;  // src: GUESS (medium) top of the stack of merged nodes
        s->heapMax = heap_max - 1;
        ((int*)s)[heap_max + 0x2e9] = firstNode;
        heap_max = s->heapMax;
        s->heapMax = heap_max - 1;
        ((int*)s)[heap_max + 0x2e9] = secondNode;
        tree[node].fc = tree[firstNode].fc + tree[secondNode].fc;
        unsigned char depth1 = *((unsigned char*)s + firstNode + 0x14a4);  // src: GUESS (medium) depth of firstNode
        unsigned char depth2 = *((unsigned char*)s + secondNode + 0x14a4);  // src: GUESS (medium) depth of secondNode
        if (depth1 < depth2) depth1 = depth2;
        *((unsigned char*)s + node + 0x14a4) = depth1 + 1;
        tree[secondNode].dl = node;
        tree[firstNode].dl = node;
        s->heapTop = node;
        node++;
        pqdownheap(s, tree, 1);
        heap_len = s->heapLength;
    } while (heap_len >= 2);
    int heap_max = s->heapMax;  // src: GUESS (medium) top of the stack of merged nodes
    s->heapMax = heap_max - 1;
    ((int*)s)[heap_max + 0x2e9] = s->heapTop;
    gen_bitlen(s, desc);
    BuildHuffmanCodeTable(tree, max_code, &s->unkB88);
}
