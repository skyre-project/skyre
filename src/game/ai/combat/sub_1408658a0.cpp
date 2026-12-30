// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,NiPointer<CombatThreat>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,NiPointer<CombatThreat>,BSTScatterTableDefaultKVStorage> >,8> >::KillTable<void __cdecl(unsigned int const &,NiPointer<CombatThreat> const &)>  // src: FO4_PDB (??$KillTable@$$A6AXAEBIAEBV?$NiPointer@VCombatThreat@@@@@Z@?$BSTScatterTableBase@U?$BSTScatterTableTraits@IV?$NiPointer@VCombatThreat@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@IV?$NiPointer@VCombatThreat@@@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@AEAAXA6AXAEBIAEBV?$NiPointer@VCombatThreat@@@@@Z_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 11.3, 3.4 above the next one)
// sub_1408658a0: cloned from sub_1404d1bf0 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1408658a0: clear/release array of 0x18-byte refcounted entries at a1+0x20 (count a1+4); optional free when a3.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408658a0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408658a0_entry {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1408658a0_entry) == 0x18, "Struct_1408658a0_entry layout");
}

namespace {
// Struct_1408658a0_arrayBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408658a0_arrayBase {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1408658a0_arrayBase) == 0x18, "Struct_1408658a0_arrayBase layout");
}

namespace {
// Struct_1408658a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408658a0_self {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x10];
    void* arrayBase;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408658a0_self) == 0x28, "Struct_1408658a0_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// Clears each 0x18-byte entry in the array at self+0x20 (count at self+4); frees the array when freeArray is set.
extern "C" void sub_1408658a0(Struct_1408658a0_self* self /* src: GUESS (medium) */, void (*releaseEntry)(void*, void*) /* src: GUESS (medium) */, bool freeArray /* src: GUESS (medium) */) {
    Struct_1408658a0_entry* entry = (Struct_1408658a0_entry*)self->arrayBase;  // src: GUESS (medium) first entry of the array
    if (entry) {
        int count = self->unk04;  // src: GUESS (medium) entry count
        if (count) {
            do {
                --count;
                if (entry->unk10) {
                    releaseEntry(entry, &entry->unk08);
                    entry->unk10 = 0;
                    NiRefObject* refObj = (NiRefObject*)entry->unk08;  // src: GUESS (medium) refcounted object held by the entry
                    if (refObj) {
                        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                            refObj->DeleteThis();
                    }
                }
                ++entry;
            } while (count);
        }
        count = self->unk04;
        if (freeArray) {
            Struct_1408658a0_arrayBase* arrayBase = (Struct_1408658a0_arrayBase*)self->arrayBase;  // src: GUESS (medium) array to hand back to the allocator
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(arrayBase, false);  // MemoryManager::Deallocate
            self->unk04 = 0;
            self->arrayBase = 0;
            count = 0;
        }
        self->unk08 = count;
        self->unk0C = count;
    } else {
        // empty array: only the count fields need zeroing
        *(long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
