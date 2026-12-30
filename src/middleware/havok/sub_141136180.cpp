// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb16,u32>::allocNode  // src: GUESS (confidence: medium) (takes a node index from the free list, which grows by 0x80 when empty; 0x20-byte nodes, 32-bit indices)

namespace {
// Struct_141136180_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141136180_self {
    long long nodes;                    // 00  src: GUESS (medium)
    unsigned int nodeCount;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* freeIndices;                        // 10  src: GUESS (medium)
    int freeCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141136180_self) == 0x20, "Struct_141136180_self layout");
}
extern "C" void hkAabbTreeNodeManager_reserve_37e90(void* self, unsigned int n, void* rootNode, void* rootIndex);  // 141137e90

struct Opaque_141136180_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_141136180_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_141136180(Struct_141136180_self* nodeManager /* src: GUESS (medium) */, Opaque_141136180_a2* rootNode /* src: GUESS (medium) */, Opaque_141136180_a3* rootIndex /* src: GUESS (medium) */, int* nodeIndexOut /* src: GUESS (medium) */) {
    Struct_141136180_self* self = nodeManager;
    if (self->freeCount == 0)
        hkAabbTreeNodeManager_reserve_37e90(nodeManager, self->nodeCount + 0x80, rootNode, rootIndex);
    *nodeIndexOut = ((int*)(self->freeIndices))[self->freeCount - 1];
    self->freeCount -= 1;
    return self->nodes + 0x20LL * *nodeIndexOut;
}
