// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,u32>::remove  // src: GUESS (confidence: medium) (clears the root when it is the only leaf, else unlinks the leaf; gives the node back and counts down)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141137120: conditional reset of a1+0x10 / a1+0x18 state, else query via sub_141137660, then release-style call on a1+0x20 and decrement a1+0x1C.

namespace {
// Struct_141137120_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141137120_a1::unk10; class not known)
struct Struct_141137120_a1_unk10 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_141137120_a1_unk10) == 0x1C, "Struct_141137120_a1_unk10 layout");
}

namespace {
// Struct_141137120_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141137120_a1 {
    unsigned char _pad_0[0x10];
    Struct_141137120_a1_unk10* rootNode;   // 10  src: GUESS (medium)
    int rootIndex;                          // 18  src: GUESS (medium)
    int leafCount;                          // 1C  src: GUESS (medium)
    unsigned char nodeManager;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141137120_a1) == 0x28, "Struct_141137120_a1 layout");
}
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_unlinkLeaf(void* self, unsigned int leaf, unsigned int* out);  // 141137660
extern "C" void hkAabbTreeNodeManager_releaseNode_Thunk_35950();  // 141135950

extern "C" long long sub_141137120(Struct_141137120_a1* self, unsigned int leafIdx /* src: GUESS (medium) */) {
    unsigned int savedLeafIdx = leafIdx;
    unsigned int nodeIndex;
    long long result;
    if (self->rootNode->unk18 < 0) {
        self->rootNode = 0;
        self->rootIndex = 0x7fffffff;
    } else {
        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u32_unlinkLeaf(self, leafIdx, &nodeIndex);
        ((void (*)(char*, unsigned int))hkAabbTreeNodeManager_releaseNode_Thunk_35950)((char*)&self->nodeManager, nodeIndex);
    }
    result = ((long long (*)(char*, unsigned int))hkAabbTreeNodeManager_releaseNode_Thunk_35950)((char*)&self->nodeManager, savedLeafIdx);
    --self->leafCount;
    return result;
}
