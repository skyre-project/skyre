// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::remove  // src: GUESS (confidence: medium) (clears the root when it is the only leaf, else unlinks the leaf; gives the node back and counts down)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditional slot reset or lookup, then forward to sub_141135960 and decrement refcount at +0x1C.
#include <windows.h>

namespace {
// Struct_141137180_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141137180_a1::unk10; class not known)
struct Struct_141137180_a1_unk10 {
    unsigned char _pad_0[0x28];
    unsigned short unk28;  // 28
};
static_assert(sizeof(Struct_141137180_a1_unk10) == 0x2A, "Struct_141137180_a1_unk10 layout");
}

namespace {
// Struct_141137180_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141137180_a1 {
    unsigned char _pad_0[0x10];
    Struct_141137180_a1_unk10* unk10;   // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x2];
    unsigned int unk1C;                 // 1C
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141137180_a1) == 0x28, "Struct_141137180_a1 layout");
}

extern "C" void hkAabbTreeNodeManager_deleteNode_Thunk_35960();  // 141135960
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u16_unlinkLeaf(void* self, unsigned short a, unsigned short* out);  // 141137920

extern "C" void sub_141137180(Struct_141137180_a1* self, unsigned short leafIdx /* src: GUESS (medium) */) {
    typedef void (*Fn)(void*, unsigned int);
    unsigned short nodeIndex;
    unsigned short savedLeafIdx = leafIdx;
    if (self->unk10->unk28 & 0x8000) {
        self->unk10 = 0;
        self->unk18 = 0x7FFF;
    } else {
        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u16_unlinkLeaf(self, leafIdx, &nodeIndex);
        ((Fn)hkAabbTreeNodeManager_deleteNode_Thunk_35960)(&self->unk20, nodeIndex);
    }
    ((Fn)hkAabbTreeNodeManager_deleteNode_Thunk_35960)(&self->unk20, savedLeafIdx);
    --self->unk1C;
}
