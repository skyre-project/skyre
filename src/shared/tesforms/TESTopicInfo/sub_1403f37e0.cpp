// name: BSTScatterTableBase<BSTScatterTableTraits<TESTopicInfo const *,BSTArray<unsigned int,BSTArrayHeapAllocator> *,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<TESTopicInfo const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<TESTopicInfo const *,BSTArray<unsigned int,BSTArrayHeapAllocator> *,BSTScatterTableDefaultKVStorage> >,8> >::KillTable<BSContainer::HashMapDeleter<TESTopicInfo const *,BSTArray<unsigned int,BSTArrayHeapAllocator> *> >  // src: FO4_PDB (??$KillTable@V?$HashMapDeleter@PEBVTESTopicInfo@@PEAV?$BSTArray@IVBSTArrayHeapAllocator@@@@@BSContainer@@@?$BSTScatterTableBase@U?$BSTScatterTableTraits@PEBVTESTopicInfo@@PEAV?$BSTArray@IVBSTArrayHeapAllocator@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@PEBVTESTopicInfo@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@PEBVTESTopicInfo@@PEAV?$BSTArray@IVBSTArrayHeapAllocator@@@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@AEAAXAEAV?$HashMapDeleter@PEBVTESTopicInfo@@PEAV?$BSTArray@IVBSTArrayHeapAllocator@@@@@BSContainer@@_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 18.5, 5.9 above the next one)
// Iterates 0x18-byte entries at a1->+0x20 (count a1->+4): invokes a2 and cleanup on live ones; if a3, locks and clears the table.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403f37e0_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1403f37e0_entry {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_1403f37e0_entry) == 0x18, "Struct_1403f37e0_entry layout");
}

namespace {
// Struct_1403f37e0_container: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f37e0_container {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f37e0_container) == 0x8, "Struct_1403f37e0_container layout");
}

// Opaque_1403f37e0_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f37e0_table;

extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __int64 sub_1403f37e0(clib::BSTScatterTableBody* container /* src: GUESS (low) */, void (*destroyEntry)(char*, char*) /* src: GUESS (low) */, bool clearTable /* src: GUESS (medium) */) {
    char* entries = (char*)container->entries;  // src: GUESS (medium) table base at +0x20
    s64 result;
    if (entries) {
        int count = container->capacity;  // src: GUESS (medium) entry count at +4
        if (count) {
            Struct_1403f37e0_entry* entry = (Struct_1403f37e0_entry*)(entries + 8);  // src: GUESS (medium) first entry's payload slot
            do {
                --count;
                if (entry->next) {
                    destroyEntry(entries, (char*)entry);
                    entry->next = 0;
                    BSFixedString_Release(entry);
                }
                entries += 0x18;
                ++entry;
            } while (count);
            count = container->capacity;
        }
        if (clearTable) {
            Opaque_1403f37e0_table* table = (Opaque_1403f37e0_table*)container->entries;  // src: GUESS (medium) table to free
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(table, false);  // MemoryManager::Deallocate
            container->capacity = 0;
            count = 0;
            container->entries = 0;
        }
        container->free = count;
        container->good = count;
    } else {
        *(long long*)((Struct_1403f37e0_container*)container)->capacity = 0;
        container->good = 0;
    }
    return result;
}
