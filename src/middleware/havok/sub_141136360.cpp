// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::pushBack  // src: GUESS (confidence: medium) (takes a node from the free list and copies a 0x30-byte node into it; 16-bit indices)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_141136360_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141136360_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_141136360_unk00_el) == 0x30, "Struct_141136360_unk00_el layout");
}

namespace {
// Struct_141136360_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141136360_a4 {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned short unk28;               // 28
    unsigned short unk2A;               // 2A
};
static_assert(sizeof(Struct_141136360_a4) == 0x2C, "Struct_141136360_a4 layout");
}

namespace {
// Struct_141136360_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141136360_v8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned short unk28;               // 28
    unsigned short unk2A;               // 2A
};
static_assert(sizeof(Struct_141136360_v8) == 0x2C, "Struct_141136360_v8 layout");
}

namespace {
// Struct_141136360_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141136360_self {
    Struct_141136360_unk00_el* unk00;   // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141136360_self) == 0x20, "Struct_141136360_self layout");
}

extern "C" void hkAabbTreeNodeManager_reserve_37fa0(void* self, unsigned short n, unsigned long long slotOut, void* idxIn);  // 141137fa0

// sub_141136360: pop index from stack at +0x10 (refilling via sub_141137fa0 if empty), copy 0x30-byte record from a4 into slot.
struct Opaque_141136360_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned short sub_141136360(Struct_141136360_self* nodeManager /* src: GUESS (medium) */, unsigned long long rootNode /* src: GUESS (medium) */, Opaque_141136360_a3* nodeData /* src: GUESS (medium) */, Struct_141136360_a4* srcNode /* src: GUESS (medium) */) {
    Struct_141136360_self* self = nodeManager;
    if (!self->unk18) {
        unsigned short n = self->unk08 + 0x80;
        hkAabbTreeNodeManager_reserve_37fa0(nodeManager, n, rootNode, nodeData);
    }
    unsigned short result = ((unsigned short*)self->unk10)[self->unk18 - 1];
    (self->unk18)--;
    Struct_141136360_v8* unk00 = (Struct_141136360_v8*)(self->unk00)[(unsigned long long)result].unk00;
    _mm_store_ps((float*)unk00, _mm_load_ps((const float*)srcNode));
    _mm_store_ps((float*)&unk00->unk10, _mm_load_ps(&srcNode->unk10));
    unk00->unk20 = srcNode->unk20;
    *(unsigned long long*)&unk00->unk20 = *(unsigned long long*)&srcNode->unk20;
    unk00->unk28 = srcNode->unk28;
    unk00->unk2A = srcNode->unk2A;
    return result;
}
