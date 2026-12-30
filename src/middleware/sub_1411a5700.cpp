// name: GHeapPageTree_FreeNode  // src: GUESS (confidence: medium) (Scaleform heap: release the page/segment node a2 (size-keyed radix tree at +0x88, lists at +0x48/+0x98))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411a5700 -- Scaleform heap: release the page/segment node a2 (size-keyed radix tree at +0x88, lists at +0x48/+0x98),
// hand the range back to the system allocator via vtable slot +0x28 (this, size, bytes, 1<<shift); if the parent record's
// count drops to 1 and its tree node has no children, release the whole parent range as well (returns the 2nd call's rax).
// sub_1411b1300's r8/r9 pass-through args are dead in retail (callee overwrites them).
#include "types/Struct_1411a4f30.h"

namespace {
// Struct_1411a5700_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411a5700_unk00 {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a5700_unk00) == 0x10, "Struct_1411a5700_unk00 layout");
}

namespace {
// Struct_1411a5700_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a5700_a1 {
    void* sysAllocator;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* segmentOffset;                        // 10  src: GUESS (low)
    void* chunkCount;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x28];
    unsigned char freeList[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* freeListLast;                        // 58  src: GUESS (low)
    unsigned char _pad_60[0x28];
    void* segmentTree;                        // 88  src: GUESS (medium)
    void* footprint;                        // 90  src: GUESS (low)
    unsigned char liteAllocator[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* rootNode;                        // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1411a5700_a1) == 0xA8, "Struct_1411a5700_a1 layout");
}

namespace {
// Struct_1411a5700_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a5700_v2 {
    long long prev;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
    long long useCount;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x38];
    unsigned char chunkNodes[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411a5700_v2) == 0x58, "Struct_1411a5700_v2 layout");
}
extern "C" void GRadixTree_GHeapTreeSeg_GHeapGranulator_SegTreeAccessor_Remove(void* list, Struct_1411a4f30* node);  // 1411a52d0
extern "C" void GHeapAllocLite_ReleaseSegment(void* list, Struct_1411a4f30* node);  // 1411b1300

extern "C" __int64 sub_1411a5700(Struct_1411a5700_a1* object /* src: GUESS (low) */, Struct_1411a4f30* node) {
    Struct_1411a5700_v2* unk18 = (Struct_1411a5700_v2*)node->ownerPage;
    unsigned char result = 1;
    if ((__int64*)((char*)object->segmentOffset + (__int64)unk18) != (long long*)node->segmentAddress) {
        GRadixTree_GHeapTreeSeg_GHeapGranulator_SegTreeAccessor_Remove(&object->segmentTree, node);
        Struct_1411a4f30* unk58 = (Struct_1411a4f30*)object->freeListLast;
        node->leftChild = &object->freeList;
        node->rightChild = unk58;
        unk58->leftChild = node;
        object->freeListLast = node;
        --unk18->useCount;
        __int64* unk10 = (long long*)object->segmentOffset;
        if ((__int64*)((char*)unk10 + (long long)node->ownerPage) != (long long*)node->segmentAddress)
            unk10 = 0;
        __int64* unkA0;
        if (node->alignmentPadding)
            unkA0 = (long long*)object->rootNode;
        else
            unkA0 = 0;
        __int64 freedBytes = (__int64)unkA0 + (long long)node->unk28 + (__int64)unk10;
        GHeapAllocLite_ReleaseSegment(&object->liteAllocator, node);
        object->footprint = (char*)object->footprint - freedBytes;
        __int64* alignedStart = (long long*)object->segmentOffset;
        __int64* unk20 = (long long*)node->segmentAddress;
        if ((__int64*)((char*)alignedStart + (long long)node->ownerPage) != unk20)
            alignedStart = 0;
        result = (*(unsigned char (**)(void*, __int64, __int64, __int64))(*(char**)(object->sysAllocator) + 0x28))(
            object->sysAllocator,
            (char*)unk20 - (char*)alignedStart - node->alignmentPadding,
            freedBytes,
            1LL << node->unk38);
    }
    if (unk18->useCount != 1)
        return result;
    Struct_1411a4f30* seg = (Struct_1411a4f30*)object->segmentTree;
    unsigned __int64 addressBits = 0;
    __int64 i = (__int64)object->segmentOffset + (__int64)unk18;
    while (seg) {
        if ((long long)seg->segmentAddress == (__int64)object->segmentOffset + (__int64)unk18)
            break;
        addressBits = i;
        i *= 2;
        seg = (Struct_1411a4f30*)((__int64*)seg)[(addressBits >> 0x3F) + 1];
    }
    if (seg->unk30)
        return result;
    GRadixTree_GHeapTreeSeg_GHeapGranulator_SegTreeAccessor_Remove(&object->segmentTree, seg);
    seg->rightChild = object->freeListLast;
    unsigned __int64 index = 0;
    seg->leftChild = &object->freeList;
    ((__int64**)object->freeListLast)[1] = (__int64*)seg;
    object->freeListLast = seg;
    if (object->chunkCount) {
        __int64** unk50 = (__int64**)&unk18->chunkNodes;
        do {
            __int64* previousNode = unk50[-1];
            ++index;
            __int64* nextNode = unk50[0];
            unk50 += 8;
            previousNode[2] = (__int64)nextNode;
            ((__int64**)unk50[-8])[1] = unk50[-9];  // retail +0x186: mov rax,[rdx-0x48] = +8 of the node just left (was [-7] = its +0x18: stale links to the released page stayed in the +0x48 list)
        } while (index < (unsigned __int64)object->chunkCount);
    }
    ((Struct_1411a5700_unk00*)unk18->prev)->next = unk18->next;
    *(__int64*)unk18->next = unk18->prev;
    __int64* segmentStart = (long long*)object->segmentOffset;
    if ((__int64*)((char*)segmentStart + (long long)seg->ownerPage) != (__int64*)seg->segmentAddress)
        segmentStart = 0;
    __int64* rootNode;
    if (seg->alignmentPadding)
        rootNode = (long long*)object->rootNode;
    else
        rootNode = 0;
    __int64 mergedEnd = (__int64)rootNode + (long long)seg->unk28 + (__int64)segmentStart;
    GHeapAllocLite_ReleaseSegment(&object->liteAllocator, seg);
    object->footprint = (char*)object->footprint - mergedEnd;
    __int64* mergedAlignedStart = (long long*)object->segmentOffset;
    __int64* segmentAddress = (__int64*)seg->segmentAddress;
    if ((__int64*)((char*)mergedAlignedStart + (long long)seg->ownerPage) != segmentAddress)
        mergedAlignedStart = 0;
    return (*(long long (**)(void*, __int64, __int64, __int64))(*(char**)(object->sysAllocator) + 0x28))(
        object->sysAllocator,
        (char*)segmentAddress - (char*)mergedAlignedStart - seg->alignmentPadding,
        mergedEnd,
        1LL << seg->unk38);
}
