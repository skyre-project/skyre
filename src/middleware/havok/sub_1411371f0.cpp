// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,u32>::remove  // src: GUESS (confidence: medium) (clears the root when it is the only leaf, else unlinks the leaf; gives the node back and counts down)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411371f0: clears or releases a slot at a1+0x20 and decrements a1+0x1c (refcount-like)

namespace {
// Struct_1411371f0_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1411371f0_a1::unk10; class not known)
struct Struct_1411371f0_a1_unk10 {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
static_assert(sizeof(Struct_1411371f0_a1_unk10) == 0x2C, "Struct_1411371f0_a1_unk10 layout");
}

namespace {
// Struct_1411371f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411371f0_a1 {
    unsigned char _pad_0[0x10];
    Struct_1411371f0_a1_unk10* rootNode;   // 10  src: GUESS (medium)
    int rootIndex;                          // 18  src: GUESS (medium)
    int leafCount;                          // 1C  src: GUESS (medium)
    unsigned char nodeManager;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1411371f0_a1) == 0x28, "Struct_1411371f0_a1 layout");
}
extern "C" void hkAabbTreeNodeManager_releaseNode_Thunk_35970();  // 141135970
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_unlinkLeaf();  // 141137b60

extern "C" __int64 sub_1411371f0(Struct_1411371f0_a1* self, unsigned int leafIdx /* src: GUESS (medium) */) {
    unsigned int nodeIndex;
    unsigned int savedLeafIdx = leafIdx;
    if (self->rootNode->unk28 < 0) {
        self->rootNode = 0;
        self->rootIndex = 0x7fffffff;
    } else {
        ((void (*)(char*, unsigned int, unsigned int*))hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_unlinkLeaf)((char*)self, leafIdx, &nodeIndex);
        ((void (*)(char*, unsigned int))hkAabbTreeNodeManager_releaseNode_Thunk_35970)((char*)&self->nodeManager, nodeIndex);
    }
    __int64 result = ((__int64 (*)(char*, unsigned int))hkAabbTreeNodeManager_releaseNode_Thunk_35970)((char*)&self->nodeManager, savedLeafIdx);
    --self->leafCount;
    return result;
}
