// name: BSTScatterTableBase<BSTScatterTableTraits<BSNavmeshTriangle const *,unsigned int,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSNavmeshTriangle const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSNavmeshTriangle const *,unsigned int,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<BSNavmeshTriangle const *,unsigned int,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSNavmeshTriangle const *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSNavmeshTriangle const *,unsigned int,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@PEBUBSNavmeshTriangle@@IUBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@PEBUBSNavmeshTriangle@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@PEBUBSNavmeshTriangle@@IUBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 19.6, 11.7 above the next one)
// Tears down a counted array of 0x18-byte entries (null-slot release), then frees the backing block and zeroes the header.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14120dd20_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120dd20_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char entryValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14120dd20_entries_2) == 0x10, "Struct_14120dd20_entries_2 layout");
}

namespace {
// Struct_14120dd20_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120dd20_entries {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120dd20_entries) == 0x18, "Struct_14120dd20_entries layout");
}

namespace {
// Struct_14120dd20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120dd20_self {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14120dd20_self) == 0x8, "Struct_14120dd20_self layout");
}

extern "C" void EmptyFunction_0df50();  // 14120df50
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14120dd20(clib::BSTScatterTableBody* self) {
    Struct_14120dd20_entries* entries = (Struct_14120dd20_entries*)self->entries;  // src: GUESS (medium) array base of 0x18-byte entries
    if (entries) {
        int count = self->capacity;  // src: GUESS (medium) entry count
        if (count) {
            do {
                --count;
                if (entries->next) {
                    ((void (*)(void*, void*))EmptyFunction_0df50)(entries, ((Struct_14120dd20_entries_2*)entries)->entryValue);
                    entries->next = 0;
                }
                ++entries;
            } while (count);
            entries = (Struct_14120dd20_entries*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(long long*)((Struct_14120dd20_self*)self)->capacity = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(long long*)((Struct_14120dd20_self*)self)->capacity = 0;
        self->good = 0;
    }
}
