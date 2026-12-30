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
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1411a5700_unk00) == 0x10, "Struct_1411a5700_unk00 layout");
}

namespace {
// Struct_1411a5700_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a5700_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x28];
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    void* unk58;                        // 58
    unsigned char _pad_60[0x28];
    void* unk88;                        // 88
    void* unk90;                        // 90
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
    void* rootNode;                        // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1411a5700_a1) == 0xA8, "Struct_1411a5700_a1 layout");
}

namespace {
// Struct_1411a5700_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a5700_v2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char _pad_18[0x38];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411a5700_v2) == 0x58, "Struct_1411a5700_v2 layout");
}
extern "C" void GRadixTree_GHeapTreeSeg_GHeapGranulator_SegTreeAccessor_Remove(void* list, Struct_1411a4f30* node);  // 1411a52d0
extern "C" void GHeapAllocLite_ReleaseSegment(void* list, Struct_1411a4f30* node);  // 1411b1300

extern "C" __int64 sub_1411a5700(Struct_1411a5700_a1* object /* src: GUESS (low) */, Struct_1411a4f30* node) {
    Struct_1411a5700_v2* unk18 = (Struct_1411a5700_v2*)node->unk18;
    unsigned char result = 1;
    if ((__int64*)((char*)object->unk10 + (__int64)unk18) != (long long*)node->unk20) {
        GRadixTree_GHeapTreeSeg_GHeapGranulator_SegTreeAccessor_Remove(&object->unk88, node);
        Struct_1411a4f30* unk58 = (Struct_1411a4f30*)object->unk58;
        node->unk08 = &object->unk48;
        node->unk10 = unk58;
        unk58->unk08 = node;
        object->unk58 = node;
        --unk18->unk10;
        __int64* unk10 = (long long*)object->unk10;
        if ((__int64*)((char*)unk10 + (long long)node->unk18) != (long long*)node->unk20)
            unk10 = 0;
        __int64* unkA0;
        if (node->unk3C)
            unkA0 = (long long*)object->rootNode;
        else
            unkA0 = 0;
        __int64 freedBytes = (__int64)unkA0 + (long long)node->unk28 + (__int64)unk10;
        GHeapAllocLite_ReleaseSegment(&object->unk98, node);
        object->unk90 = (char*)object->unk90 - freedBytes;
        __int64* alignedStart = (long long*)object->unk10;
        __int64* unk20 = (long long*)node->unk20;
        if ((__int64*)((char*)alignedStart + (long long)node->unk18) != unk20)
            alignedStart = 0;
        result = (*(unsigned char (**)(void*, __int64, __int64, __int64))(*(char**)(object->unk00) + 0x28))(
            object->unk00,
            (char*)unk20 - (char*)alignedStart - node->unk3C,
            freedBytes,
            1LL << node->unk38);
    }
    if (unk18->unk10 != 1)
        return result;
    Struct_1411a4f30* seg = (Struct_1411a4f30*)object->unk88;
    unsigned __int64 addressBits = 0;
    __int64 i = (__int64)object->unk10 + (__int64)unk18;
    while (seg) {
        if ((long long)seg->unk20 == (__int64)object->unk10 + (__int64)unk18)
            break;
        addressBits = i;
        i *= 2;
        seg = (Struct_1411a4f30*)((__int64*)seg)[(addressBits >> 0x3F) + 1];
    }
    if (seg->unk30)
        return result;
    GRadixTree_GHeapTreeSeg_GHeapGranulator_SegTreeAccessor_Remove(&object->unk88, seg);
    seg->unk10 = object->unk58;
    unsigned __int64 index = 0;
    seg->unk08 = &object->unk48;
    ((__int64**)object->unk58)[1] = (__int64*)seg;
    object->unk58 = seg;
    if (object->unk18) {
        __int64** unk50 = (__int64**)&unk18->unk50;
        do {
            __int64* previousNode = unk50[-1];
            ++index;
            __int64* nextNode = unk50[0];
            unk50 += 8;
            previousNode[2] = (__int64)nextNode;
            ((__int64**)unk50[-8])[1] = unk50[-9];  // retail +0x186: mov rax,[rdx-0x48] = +8 of the node just left (was [-7] = its +0x18: stale links to the released page stayed in the +0x48 list)
        } while (index < (unsigned __int64)object->unk18);
    }
    ((Struct_1411a5700_unk00*)unk18->unk00)->unk08 = unk18->unk08;
    *(__int64*)unk18->unk08 = unk18->unk00;
    __int64* segmentStart = (long long*)object->unk10;
    if ((__int64*)((char*)segmentStart + (long long)seg->unk18) != (__int64*)seg->unk20)
        segmentStart = 0;
    __int64* rootNode;
    if (seg->unk3C)
        rootNode = (long long*)object->rootNode;
    else
        rootNode = 0;
    __int64 mergedEnd = (__int64)rootNode + (long long)seg->unk28 + (__int64)segmentStart;
    GHeapAllocLite_ReleaseSegment(&object->unk98, seg);
    object->unk90 = (char*)object->unk90 - mergedEnd;
    __int64* mergedAlignedStart = (long long*)object->unk10;
    __int64* segmentAddress = (__int64*)seg->unk20;
    if ((__int64*)((char*)mergedAlignedStart + (long long)seg->unk18) != segmentAddress)
        mergedAlignedStart = 0;
    return (*(long long (**)(void*, __int64, __int64, __int64))(*(char**)(object->unk00) + 0x28))(
        object->unk00,
        (char*)segmentAddress - (char*)mergedAlignedStart - seg->unk3C,
        mergedEnd,
        1LL << seg->unk38);
}
