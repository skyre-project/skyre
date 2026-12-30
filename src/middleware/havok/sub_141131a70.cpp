// name: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::add  // src: GUESS (confidence: medium) (makes a leaf (0x30 bytes) for a box, links it and returns its handle; 16-bit node indices)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141131a70: 16-bit handle lookup/insert on a1 (node at +0x10/+0x18, counter at +0x1c); returns handle.
#include "types/Struct_141131a70.h"
#include <intrin.h>

namespace {
// Struct_141131a70_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141131a70_a1 {
    unsigned char _pad_0[0x20];
    unsigned char nodeManager[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141131a70_a1) == 0x28, "Struct_141131a70_a1 layout");
}

namespace {
// Struct_141131a70_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141131a70_v9 {
    unsigned char _pad_0[0x28];
    unsigned short flags;               // 28  src: GUESS (medium)
    unsigned short parentIndex;               // 2A  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141131a70_v9) == 0x30, "Struct_141131a70_v9 layout");
}

extern "C" unsigned long long sub_141135e60(char* a, char* b);
extern "C" unsigned short hkAabbTreeNodeManager_pushBack_36360(char* a, char* b, char* c, void* d);  // 141136360
extern "C" void hkAabbTreeNodeManager_allocNode_361d0(char* a, char* b, char* c, unsigned short* d);  // 1411361d0
extern "C" void hkAabbTree_linkLeaf_32560(Struct_141131a70* a, unsigned short b, unsigned short c, unsigned short d);  // 141132560

namespace {
struct Blk {
    __m128i x;
    __m128i y;
    unsigned long long z;
    unsigned short w;
};
}

extern "C" unsigned short sub_141131a70(Struct_141131a70* self, __m128i* aabb /* src: GUESS (medium) */, unsigned long long userData /* src: GUESS (medium) */) {
    Blk blk;
    unsigned short leafIndex;
    blk.y = aabb[1];
    blk.x = aabb[0];
    blk.z = userData;
    blk.w = 0x8000;
    unsigned short unk18 = hkAabbTreeNodeManager_pushBack_36360((char*)((Struct_141131a70_a1*)self)->nodeManager, (char*)&self->rootNode, (char*)&self->rootIndex, &blk);
    char* unk20 = (char*)((Struct_141131a70_a1*)self)->nodeManager;
    if (self->rootIndex == 0x7FFF) {
        Struct_141131a70_v9* unk10 = (Struct_141131a70_v9*)sub_141135e60(unk20, (char*)(unsigned long long)unk18);
        unk10->flags |= 0x7FFF;
        unk10->parentIndex = 0x7FFF;
        self->rootNode = unk10;
        self->rootIndex = unk18;
    } else {
        hkAabbTreeNodeManager_allocNode_361d0(unk20, (char*)&self->rootNode, (char*)&self->rootIndex, &leafIndex);
        hkAabbTree_linkLeaf_32560(self, self->rootIndex, unk18, leafIndex);
    }
    ++self->unk1C;
    return unk18;
}
