// name: BSTScatterTableBase<BSTScatterTableTraits<TESForm *,BGSLoadGameSubBuffer,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<TESForm *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<TESForm *,BGSLoadGameSubBuffer,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<TESForm *,BGSLoadGameSubBuffer,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<TESForm *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<TESForm *,BGSLoadGameSubBuffer,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@PEAVTESForm@@VBGSLoadGameSubBuffer@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@PEAVTESForm@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@PEAVTESForm@@VBGSLoadGameSubBuffer@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 10.8, 3.0 above the next one)
// sub_140638f20: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140638f20 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_140639300(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_39300(void*, void*) throw(...);  // 140639300
namespace {
struct ScatterEntry140638f20 {
    unsigned int key;
    void* value;
    ScatterEntry140638f20* next;
};
struct ScatterTable140638f20 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry140638f20* entries;

    void ReleaseEntries() {
        ScatterEntry140638f20* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        ScatterEntry140638f20* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_39300(entry, &entry->value);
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
// body: MUDCRAB (bsscript/Key638f20.cpp)
extern "C" void sub_140638f20(ScatterTable140638f20* self /* src: GUESS (high) */) noexcept {
    self->ClearEach(true);
}
