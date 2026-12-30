// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::allocNode  // src: GUESS (confidence: medium) (takes a node index from the free list, which grows by 0x80 when empty; 0x20-byte nodes, 16-bit indices)

namespace {
// Struct_141136120_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141136120_a1 {
    unsigned char _pad_0[0x8];
    unsigned short nodeCount;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    char* freeIndices;                        // 10  src: GUESS (medium)
    int freeCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141136120_a1) == 0x20, "Struct_141136120_a1 layout");
}
extern "C" void hkAabbTreeNodeManager_reserve_37d80(void* a1, unsigned short reqSize, long long slotOut, long long idxIn);  // 141137d80

extern "C" long long sub_141136120(Struct_141136120_a1* self /* src: GUESS (medium) */, long long rootNode /* src: GUESS (medium) */, long long rootIndex /* src: GUESS (medium) */, unsigned short* index /* src: GUESS (medium) */) {
    if (self->freeCount == 0)
        hkAabbTreeNodeManager_reserve_37d80(self, self->nodeCount + 0x80, rootNode, rootIndex);
    int n = self->freeCount;
    unsigned short v = ((unsigned short*)(self->freeIndices))[n - 1];
    *index = v;
    (self->freeCount)--;
    return *(long long*)self + 0x20LL * (unsigned short)*index;
}
