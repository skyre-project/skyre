// name: BSTScatterTableBase<BSTScatterTableTraits<unsigned int,BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,BSTScatterTableDefaultKVStorage> >,8> >::~BSTScatterTableBase<BSTScatterTableTraits<unsigned int,BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<unsigned int>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<unsigned int,BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,BSTScatterTableDefaultKVStorage> >,8> >  // src: FO4_PDB (??1?$BSTScatterTableBase@U?$BSTScatterTableTraits@IV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@I@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@IV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 15.2, 10.3 above the next one)
// Releases the entries of a1's array at +0x20 (count at +4), then resets a1's fields.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14061b060_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061b060_entry_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14061b060_entry_2) == 0x8, "Struct_14061b060_entry_2 layout");
}

namespace {
// Struct_14061b060_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061b060_entry {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14061b060_entry) == 0x10, "Struct_14061b060_entry layout");
}

namespace {
// Struct_14061b060_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14061b060_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14061b060_self) == 0x28, "Struct_14061b060_self layout");
}

extern "C" void EmptyFunction_1b3d0(void*, void*);  // 14061b3d0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14061b060(Struct_14061b060_self* self /* src: GUESS (high) */) {
    Struct_14061b060_entry* entry = (Struct_14061b060_entry*)self->entries;  // src: GUESS (medium) first array entry
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (high) entry count
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    EmptyFunction_1b3d0(entry, ((Struct_14061b060_entry_2*)entry)->unk04);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_14061b060_entry*)self->entries;
        }
        // Lazily initialise the memory manager's once-flag before freeing.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(uint64_t*)&self->capacity = 0;
        self->entries = 0;
        self->freeIndex = 0;
    } else {
        *(uint64_t*)&self->capacity = 0;
        self->freeIndex = 0;
    }
}
