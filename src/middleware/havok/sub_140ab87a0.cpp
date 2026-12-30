// name: hkTrackerScanSnapshot::addBlock  // src: HAVOK_SDK (between matched neighbours of the same object 0.664, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared hkTrackerScanSnapshot::Block * hkTrackerScanSnapshot::addBlock(hkTrackerTypeTreeNode const *,void *,unsigned int,hkTrackerSnapshot::Allocation const *))
// sub_140ab87a0: free-list/bump allocate node, initialise fields, append to array at a1+0x10, insert into map at a1+0x20.
#include "types/hkTrackerScanSnapshot__Block.h"
#include "types/hkTrackerScanSnapshot.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ab87a0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab87a0_v5 {
    unsigned long long next;           // 00  src: GUESS (low)
    unsigned long long start;           // 08  src: GUESS (medium)
    long long byteSize;                    // 10  src: GUESS (low)
    int unk18;                          // 18
    unsigned char unk1C[0xC];  // +1C
    long long info;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140ab87a0_v5) == 0x30, "Struct_140ab87a0_v5 layout");
}

namespace {
// Struct_140ab87a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab87a0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    unsigned char _pad_20[0x50];
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned char _pad_80[0x30];
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
    unsigned char _pad_C0[0x18];
    long long unkD8;  // D8
};
static_assert(sizeof(Struct_140ab87a0_a1) == 0xE0, "Struct_140ab87a0_a1 layout");
}
struct Map;
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" unsigned long long hkFreeList_addSpace(void* p);  // 140abbf50
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60

extern "C" hkTrackerScanSnapshot__Block* sub_140ab87a0(hkTrackerScanSnapshot* self, long long next /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, long long parent /* src: GUESS (medium) */, long long info /* src: GUESS (medium) */) {
    Struct_140ab87a0_v5* free;
    free = (Struct_140ab87a0_v5*)self->blockFreeList.free;
    if (free) {
        --*(long long*)&self->blockFreeList.numFreeElements;
        *(unsigned long long*)&self->blockFreeList.free = free->next;
    } else {
        free = (Struct_140ab87a0_v5*)self->blockFreeList.top;
        if ((unsigned long long)free < (unsigned long long)self->blockFreeList.blockEnd) {
            --*(long long*)&self->blockFreeList.numFreeElements;
            *(unsigned long long*)&self->blockFreeList.top = (unsigned long long)free + self->blockFreeList.elementSize;
        } else {
            free = (Struct_140ab87a0_v5*)hkFreeList_addSpace(&self->blockFreeList.free);
        }
    }
    if (free) {
        free->info = info;
        free->next = next;
        free->start = key;
        free->byteSize = parent;
        free->unk18 = -1;
        *(unsigned long long*)&free->unk1C[0] = 0;
    }
    if (self->blocks.size == (self->blocks.capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->blocks.data, 8);
    ((unsigned long long*)self->blocks.data)[self->blocks.size] = (unsigned long long)free;
    ++self->blocks.size;
    hkMapBase_insert_a6a60((Map*)&self->blockMap, hkContainerHeapAllocator_s_alloc, key, (unsigned long long)free);
    return (hkTrackerScanSnapshot__Block*)free;
}
