// name: HeapBlock::InitAsFree  // src: FO4_PDB (HeapBlock::InitAsFree, confidence: medium; stands at the same place in 1 paired function; 1 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_140ced2b0 -- MemoryHeap tree-node/list-head init: zero three words (+8, +0x10, +0x18)
// and store `size | 0x4000000000000000` (free bit) at +0.

namespace {
// Struct_140ced2b0_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_140ced2b0_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
}
typedef unsigned long long u64;
extern "C" void sub_140ced2b0(u64* node /* src: GUESS (medium) */, u64 size /* src: GUESS (high) */) {
    u64 header = size | 0x4000000000000000ull;  // src: GUESS (medium) free bit set in size word
    ((Struct_140ced2b0_a0*)node)->unk10 = 0;
    ((Struct_140ced2b0_a0*)node)->unk18 = 0;
    ((Struct_140ced2b0_a0*)node)->unk08 = 0;
    node[0] = header;
}
