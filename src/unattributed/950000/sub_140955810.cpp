// name: BSTHashMap<unsigned int,ItemChange *>::~BSTHashMap  // src: GUESS (confidence: medium) (frees a table with 0x18-byte entries; the enchantedItems map of StoreEnchantedItemsVisitor)
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140955810_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140955810_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140955810_entries_2) == 0x10, "Struct_140955810_entries_2 layout");
}

namespace {
// Struct_140955810_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140955810_entries {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140955810_entries) == 0x18, "Struct_140955810_entries layout");
}

namespace {
// Struct_140955810_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140955810_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140955810_self) == 0x8, "Struct_140955810_self layout");
}
extern "C" void EmptyFunction_56e30();  // 140956e30
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_140955810(clib::BSTScatterTableBody* self) {
    Struct_140955810_entries* entries = (Struct_140955810_entries*)self->entries;  // src: GUESS (medium)
    long long result;  // src: GUESS (low)
    if (entries) {
        int remaining = self->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                // release each entry's owned sub-object if it was allocated
                if (entries->next) {
                    ((void (*)(char*, char*))EmptyFunction_56e30)((char*)entries, (char*)((Struct_140955810_entries_2*)entries)->mappedItem);
                    entries->next = 0;
                }
                ++entries;
            } while (remaining);
            entries = (Struct_140955810_entries*)self->entries;
        }
        // one-time init of the allocator, guarded by the flag value 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        result = ((long long (*)(char*, void*, bool))MemoryManager_Deallocate_de6a0)((char*)&MemoryManager_Instance_cbuffer, entries, false);
        *(long long*)((Struct_140955810_self*)self)->capacityAndFree = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(long long*)((Struct_140955810_self*)self)->capacityAndFree = 0;
        self->good = 0;
    }
    return result;
}
