// name: hkFreeList::findGarbage  // src: FO4_PDB (hkFreeList::findGarbage, obj order: same position between paired neighbours, sim 0.97)
// locals: src: GUESS (confidence: medium) (named from their use)
// Pool block reclamation routine
#include <stdint.h>

namespace {
// Struct_140abbba0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkFreeList at the same offsets
struct Struct_140abbba0_a1 {
    unsigned long long free;           // 00
    unsigned long long elementSize;           // 08
    unsigned long long lastIncrementalBlock;           // 10
    unsigned long long activeBlocks;           // 18
    unsigned long long freeBlocks;           // 20
};
static_assert(sizeof(Struct_140abbba0_a1) == 0x28, "Struct_140abbba0_a1 layout");
}

namespace {
// Struct_140abbba0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abbba0_v4 {
    unsigned long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long elements;           // 10  src: GUESS (medium)
    unsigned long long elementCount;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140abbba0_v4) == 0x20, "Struct_140abbba0_v4 layout");
}

extern "C" void hkAlgorithm_sortList_Thunk_bc930(__int64 aw1);  // 140abc930
extern "C" void hkAlgorithm_sortList_Thunk_bc940(__int64 aw1);  // 140abc940
extern "C" void hkFreeList_moveTopToFree(void* self);  // 140abc740

extern "C" unsigned int sub_140abbba0(Struct_140abbba0_a1* self) {
    uint64_t b = self->activeBlocks;
    if (!b)
        return 0;

    typedef uint64_t* (*SortFn)(__int64);
    uint64_t* sorted_blocks = ((SortFn)(void*)&hkAlgorithm_sortList_Thunk_bc930)(b);
    self->activeBlocks = (uint64_t)sorted_blocks;
    hkFreeList_moveTopToFree(self);
    uint64_t* unk00 = ((SortFn)(void*)&hkAlgorithm_sortList_Thunk_bc940)(self->free);

    Struct_140abbba0_v4* unk18 = (Struct_140abbba0_v4*)self->activeBlocks;
    uint64_t* blockList = (uint64_t*)unk18;
    uint64_t** blockLink = &blockList;
    unsigned int result = 0;
    self->free = (uint64_t)unk00;
    uint64_t* garbageList = unk00;
    void** garbageLink = (void**)&garbageList;

    if (unk18) {
        do {
            uint64_t* unk10 = (uint64_t*)unk18->elements;
            uint64_t unk08 = self->elementSize;
            uintptr_t blockEnd = (uintptr_t)unk10 + unk08 * unk18->elementCount;
            if (unk10 == unk00) {
                while ((uintptr_t)unk10 < blockEnd) {
                    unk00 = (uint64_t*)*unk00;
                    unk10 = (uint64_t*)((char*)unk10 + unk08);
                    if (unk10 != unk00)
                        break;
                }
            }
            if ((uintptr_t)unk10 == blockEnd) {
                ++result;
                *blockLink = (uint64_t*)unk18->next;
                unk18->next = self->freeBlocks;
                self->freeBlocks = (uint64_t)unk18;
                unk18 = (Struct_140abbba0_v4*)*blockLink;
                *garbageLink = unk00;
            } else {
                for (; unk00; unk00 = (uint64_t*)*unk00) {
                    if ((uintptr_t)unk00 >= blockEnd)
                        break;
                }
                for (; (uint64_t*)*garbageLink != unk00; garbageLink = (void**)*garbageLink);
                blockLink = (uint64_t**)unk18;
                unk18 = (Struct_140abbba0_v4*)unk18->next;
            }
        } while (unk18);
        unk18 = (Struct_140abbba0_v4*)blockList;
        unk00 = garbageList;
    }

    self->free = (uint64_t)unk00;
    self->activeBlocks = (uint64_t)unk18;
    self->lastIncrementalBlock = 0;
    return result;
}
