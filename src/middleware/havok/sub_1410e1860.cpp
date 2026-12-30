// name: bhkThreadMemorySource::bhkThreadMemorySource  // src: FO4_PDB (bhkThreadMemorySource::bhkThreadMemorySource, vtref sim 0.76)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs hkMemoryAllocator/bhkThreadMemorySource: vtables, critical section, VirtualAlloc'd arenas.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410e1860_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e1860_a1_2 {
    unsigned char _pad_0[0xBC];
    unsigned char unkBC[0x8];           // BC  src: SHAPE (embedded object: address only)
    unsigned char unkC4[0x4];           // C4  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410e1860_a1_2) == 0xC8, "Struct_1410e1860_a1_2 layout");
}

namespace {
// Struct_1410e1860_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of bhkThreadMemorySource at the same offsets
struct Struct_1410e1860_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char memoryHeap[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x28];          // 10  src: SHAPE (embedded object: address only)
    unsigned long long rows;           // 38
    unsigned long long smallRowIndexes;           // 40
    unsigned long long largeRowIndexes;           // 48
    unsigned long long lists;           // 50
    unsigned long long largeFreeTrees;           // 58
    unsigned long long firstBlock;           // 60
    unsigned long long lastBlock;           // 68
    void* memoryRoot;                        // 70
    void* allocBase;                        // 78
    unsigned long long blockStart;           // 80
    void* allocEnd;                        // 88
    void* commitEnd;                        // 90
    void* blockPageCommit;                        // 98
    void* addressSpaceEnd;                        // A0
    unsigned long long megaBlockPageList;           // A8
    unsigned long long currMegaBlockPageAlloc;           // B0
    unsigned int addressSpaceSize;                 // B8
    unsigned char _pad_BC[0x10];
    unsigned int totalBlocks;                 // CC
    unsigned char allowDecommits;                // D0
    unsigned char _pad_D1[0x7];
};
static_assert(sizeof(Struct_1410e1860_a1) == 0xD8, "Struct_1410e1860_a1 layout");
}

extern "C" char DAT_1419ba2b0[];
extern "C" char DAT_141a96e60[];
extern "C" char DAT_141a96ec0[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void MemoryManager_SetExternalHavokAllocator(char* a, unsigned long long b);  // 140cdd660
extern "C" void** IMemoryStore_ctor(void** a);  // 140cebd60
extern "C" void hkFreeListAllocator_initSizeTables(char* a);  // 1410e2ac0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1410e1860(Struct_1410e1860_a1* self, int flags /* src: GUESS (low) */) {
    self->vtbl = hkMemoryAllocator_vftable;
    char* unk08 = (char*)&self->memoryHeap;
    IMemoryStore_ctor((void**)unk08);
    self->vtbl = bhkThreadMemorySource_vftable;
    *(void**)unk08 = bhkThreadMemorySource_vftable_IMemoryHeap;
    InitializeCriticalSection((LPCRITICAL_SECTION)&self->lock);
    self->rows = 0;
    self->smallRowIndexes = 0;
    self->largeRowIndexes = 0;
    self->lists = 0;
    self->largeFreeTrees = 0;
    self->firstBlock = 0;
    self->lastBlock = 0;
    self->memoryRoot = 0;
    self->allocBase = 0;
    self->blockStart = 0;
    self->allocEnd = 0;
    self->blockPageCommit = 0;
    self->addressSpaceEnd = 0;
    self->megaBlockPageList = 0;
    self->currMegaBlockPageAlloc = 0;
    unsigned unkB8 = ((unsigned)flags + 0x1FFFFF) & 0xFFE00000u;
    self->addressSpaceSize = unkB8;
    *(unsigned long long*)((Struct_1410e1860_a1_2*)self)->unkBC = 0;
    *(unsigned long long*)((Struct_1410e1860_a1_2*)self)->unkC4 = 0;
    self->totalBlocks = 0;
    self->allowDecommits = 1;
    void* unk70 = VirtualAlloc(nullptr, (SIZE_T)(int)(unkB8 + 0x40000), 0x2000, 4);
    self->memoryRoot = unk70;
    char* alignedBase = (char*)(((unsigned long long)unk70 + 0x3FFFF) & 0xFFFFFFFFFFFC0000ULL);
    self->allocBase = alignedBase;
    if (alignedBase) {
        self->addressSpaceEnd = alignedBase + (int)self->addressSpaceSize;
        if (VirtualAlloc(alignedBase, 0x40000, 0x1000, 4)) {
            char* unk78 = (char*)self->allocBase;
            self->allocEnd = unk78;
            self->commitEnd = unk78 + 0x40000;
            self->blockPageCommit = self->addressSpaceEnd;
            hkFreeListAllocator_initSizeTables((char*)self);
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_SetExternalHavokAllocator(MemoryManager_Instance_cbuffer, (unsigned long long)unk08);
        }
    }
    return (char*)self;
}
