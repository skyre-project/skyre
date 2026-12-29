// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb16,u32>::allocNode  // src: GUESS (confidence: medium) (takes a node index from the free list, which grows by 0x80 when empty; 0x20-byte nodes, 32-bit indices)

namespace {
// Struct_141136180_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141136180_self {
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141136180_self) == 0x20, "Struct_141136180_self layout");
}
extern "C" void hkAabbTreeNodeManager_reserve_37e90(void* self, unsigned int n, void* rootNode, void* rootIndex);  // 141137e90

struct Opaque_141136180_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_141136180_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_141136180(Struct_141136180_self* nodeManager /* src: GUESS (medium) */, Opaque_141136180_a2* rootNode /* src: GUESS (medium) */, Opaque_141136180_a3* rootIndex /* src: GUESS (medium) */, int* nodeIndexOut /* src: GUESS (medium) */) {
    Struct_141136180_self* self = nodeManager;
    if (self->unk18 == 0)
        hkAabbTreeNodeManager_reserve_37e90(nodeManager, self->unk08 + 0x80, rootNode, rootIndex);
    *nodeIndexOut = ((int*)(self->unk10))[self->unk18 - 1];
    self->unk18 -= 1;
    return self->unk00 + 0x20LL * *nodeIndexOut;
}
