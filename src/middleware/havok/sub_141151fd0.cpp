// name: hkgpAbstractMeshDefinitions::List::allocCopy_141151fd0  // src: GUESS (confidence: medium) (takes a node from the pool's free list, copies the value into it and links it at the head)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_141152370.h"
#include "types/Struct_141151fd0.h"

namespace {
// Struct_141151fd0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141151fd0_v8 {
    unsigned char _pad_0[0x8];
    char* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141151fd0_v8) == 0x10, "Struct_141151fd0_v8 layout");
}

namespace {
// Struct_141151fd0_p1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141151fd0_p1 {
    void* pool;                        // 00  src: GUESS (medium)
    void* head;                        // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141151fd0_p1) == 0x18, "Struct_141151fd0_p1 layout");
}

namespace {
// Struct_141151fd0_p2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141151fd0_p2 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned char _pad_40[0x2];
    unsigned short flags;               // 42  src: GUESS (medium)
    unsigned short unk44;               // 44
    unsigned char _pad_46[0x2];
};
static_assert(sizeof(Struct_141151fd0_p2) == 0x48, "Struct_141151fd0_p2 layout");
}
extern "C" Struct_141151fd0* hkGeometryProcessing_PoolAllocator_allocateNewPool_52370(void*);  // 141152370

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141151fd0(Struct_141151fd0_p1* object /* src: GUESS (low) */, Struct_141151fd0_p2* init /* src: GUESS (low) */) {
    Struct_141151fd0_p1* poolRoot = object;
    Struct_141151fd0_p2* nodeSrc = init;
    Struct_141151fd0* unk00 = (Struct_141151fd0*)poolRoot->pool;
    if (!unk00 || !unk00->freeList)
        unk00 = hkGeometryProcessing_PoolAllocator_allocateNewPool_52370(object);
    Struct_141152370* unkC00 = (Struct_141152370*)unk00->freeList;
    unk00->freeList = unkC00->unk00;
    unkC00->unk50 = unk00;
    ++unk00->unkC18;
    unkC00->unk10 = nodeSrc->unk10;
    unkC00->unk18 = nodeSrc->unk18;
    unkC00->unk20 = nodeSrc->unk20;
    unkC00->unk28 = nodeSrc->unk28;
    unkC00->unk30 = nodeSrc->unk30;
    unkC00->unk38 = nodeSrc->unk38;
    unkC00->elementFlags ^= (unkC00->elementFlags ^ nodeSrc->flags) & 7;
    unsigned short unk42 = unkC00->elementFlags ^ ((unkC00->elementFlags ^ nodeSrc->flags) & 8);
    unkC00->elementFlags = unk42;
    unsigned short mergedFlags = unk42 ^ (((unsigned char)unk42 ^ (unsigned char)nodeSrc->flags) & 0x10);
    unkC00->elementFlags = mergedFlags;
    unkC00->elementFlags = nodeSrc->flags ^ (((unsigned char)mergedFlags ^ (unsigned char)nodeSrc->flags) & 0x1F);
    unkC00->unk44 = nodeSrc->unk44;
    unkC00->unk08 = 0;
    *(char**)&unkC00->unk00 = (char*)poolRoot->head;
    Struct_141151fd0_v8* unk08 = (Struct_141151fd0_v8*)poolRoot->head;
    if (unk08)
        unk08->prev = (char*)unkC00;
    ++poolRoot->count;
    poolRoot->head = unkC00;
    return unkC00;
}
