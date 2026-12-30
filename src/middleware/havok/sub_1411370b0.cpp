// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::remove  // src: GUESS (confidence: medium) (clears the root when it is the only leaf, else unlinks the leaf; gives the node back and counts down)
// Re-links node (maybe via lookup) into the list at +0x20, then decrements the count at +0x1c.

namespace {
// Struct_1411370b0_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1411370b0_a1::unk10; class not known)
struct Struct_1411370b0_a1_unk10 {
    unsigned char _pad_0[0x18];
    unsigned short unk18;  // 18
};
static_assert(sizeof(Struct_1411370b0_a1_unk10) == 0x1A, "Struct_1411370b0_a1_unk10 layout");
}

namespace {
// Struct_1411370b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411370b0_a1 {
    unsigned char _pad_0[0x10];
    Struct_1411370b0_a1_unk10* rootNode;   // 10  src: GUESS (medium)
    unsigned short rootIndex;               // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x2];
    int leafCount;                          // 1C  src: GUESS (medium)
    unsigned char nodeManager;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1411370b0_a1) == 0x28, "Struct_1411370b0_a1 layout");
}
extern "C" void hkAabbTreeNodeManager_deleteNode_Thunk_35940();  // 141135940
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u16_unlinkLeaf(void*, unsigned short, unsigned short*);  // 141137390

extern "C" void sub_1411370b0(Struct_1411370b0_a1* self, unsigned short leafIdx /* src: GUESS (medium) */) {
    typedef void (*Fn)(void*, unsigned short);
    if ((self->rootNode->unk18 & 0x8000) == 0) {
        unsigned short v;
        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_u16_unlinkLeaf(self, leafIdx, &v);
        ((Fn)hkAabbTreeNodeManager_deleteNode_Thunk_35940)(&self->nodeManager, v);
    } else {
        self->rootNode = 0;
        self->rootIndex = 0x7FFF;
    }
    ((Fn)hkAabbTreeNodeManager_deleteNode_Thunk_35940)(&self->nodeManager, leafIdx);
    --self->leafCount;
}
