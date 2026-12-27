// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,CombatCoverReservation *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,CombatCoverReservation *,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned int,CombatCoverReservation *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,CombatCoverReservation *,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@IPEAVCombatCoverReservation@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@IPEAVCombatCoverReservation@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 10.8, 3.0 above the next one)
// sub_140812ac0: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140812ac0 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_140812d40(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

extern "C" void EmptyFunction_12d40(void*, void*) throw(...);  // 140812d40
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ScatterEntry140812ac0 {
    unsigned long long key;
    unsigned long long value;
    ScatterEntry140812ac0* next;
};
struct ScatterTable140812ac0 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry140812ac0* entries;

    void ReleaseEntries() {
        ScatterEntry140812ac0* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        ScatterEntry140812ac0* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_12d40(entry, &entry->value);
                    entry->next = 0;
                }
                ++entry;
            }
            if (releaseStorage) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = 0;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }
};
}
// body: MUDCRAB (bsscript/Key812ac0.cpp)
extern "C" void sub_140812ac0(clib::BSTScatterTableBody* self) noexcept {
    ((ScatterTable140812ac0*)self)->ClearEach(true);
}
