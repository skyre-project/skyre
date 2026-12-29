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
struct Struct_1410e1860_a1 {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x28];          // 10  src: SHAPE (embedded object: address only)
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    void* unk70;                        // 70
    void* unk78;                        // 78
    unsigned long long unk80;           // 80
    void* unk88;                        // 88
    void* unk90;                        // 90
    void* unk98;                        // 98
    void* unkA0;                        // A0
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned int unkB8;                 // B8
    unsigned char _pad_BC[0x10];
    unsigned int unkCC;                 // CC
    unsigned char unkD0;                // D0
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

extern "C" char* sub_1410e1860(Struct_1410e1860_a1* self, int a2) {
    self->unk00 = hkMemoryAllocator_vftable;
    char* unk08 = (char*)&self->unk08;
    IMemoryStore_ctor((void**)unk08);
    self->unk00 = bhkThreadMemorySource_vftable;
    *(void**)unk08 = bhkThreadMemorySource_vftable_IMemoryHeap;
    InitializeCriticalSection((LPCRITICAL_SECTION)&self->unk10);
    self->unk38 = 0;
    self->unk40 = 0;
    self->unk48 = 0;
    self->unk50 = 0;
    self->unk58 = 0;
    self->unk60 = 0;
    self->unk68 = 0;
    self->unk70 = 0;
    self->unk78 = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unk98 = 0;
    self->unkA0 = 0;
    self->unkA8 = 0;
    self->unkB0 = 0;
    unsigned unkB8 = ((unsigned)a2 + 0x1FFFFF) & 0xFFE00000u;
    self->unkB8 = unkB8;
    *(unsigned long long*)((Struct_1410e1860_a1_2*)self)->unkBC = 0;
    *(unsigned long long*)((Struct_1410e1860_a1_2*)self)->unkC4 = 0;
    self->unkCC = 0;
    self->unkD0 = 1;
    void* unk70 = VirtualAlloc(nullptr, (SIZE_T)(int)(unkB8 + 0x40000), 0x2000, 4);
    self->unk70 = unk70;
    char* v7 = (char*)(((unsigned long long)unk70 + 0x3FFFF) & 0xFFFFFFFFFFFC0000ULL);
    self->unk78 = v7;
    if (v7) {
        self->unkA0 = v7 + (int)self->unkB8;
        if (VirtualAlloc(v7, 0x40000, 0x1000, 4)) {
            char* unk78 = (char*)self->unk78;
            self->unk88 = unk78;
            self->unk90 = unk78 + 0x40000;
            self->unk98 = self->unkA0;
            hkFreeListAllocator_initSizeTables((char*)self);
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_SetExternalHavokAllocator(MemoryManager_Instance_cbuffer, (unsigned long long)unk08);
        }
    }
    return (char*)self;
}
