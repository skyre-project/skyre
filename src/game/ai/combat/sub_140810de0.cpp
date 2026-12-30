// name: BSTArray::Clear  // src: GUESS (confidence: low) (frees per-entry owned buffers, deallocates the 0x18-stride array via MemoryManager, then zeroes coun)
// sub_140810de0: release array entries (0x18 stride) at a1->[0x20], then reset list header fields.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140810de0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140810de0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140810de0_entry_2) == 0x10, "Struct_140810de0_entry_2 layout");
}

namespace {
// Struct_140810de0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140810de0_entry {
    unsigned char _pad_0[0x10];
    long long ownedBuffer;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140810de0_entry) == 0x18, "Struct_140810de0_entry layout");
}

namespace {
// Struct_140810de0_list: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140810de0_list {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140810de0_list) == 0x8, "Struct_140810de0_list layout");
}
extern "C" void EmptyFunction_10fa0(void*, void*);  // 140810fa0
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// MemoryManager::Deallocate is sub_140cde6a0 (known name, comment only)
extern "C" long long sub_140810de0(clib::BSTScatterTableBody* list /* src: GUESS (medium) */) {
    Struct_140810de0_entry* entry = (Struct_140810de0_entry*)list->entries;  // src: GUESS (medium) (array base at +0x20)
    long long result;
    if (entry) {
        int count = list->capacity;  // src: GUESS (medium) (entry count at +4)
        if (count) {
            do {
                --count;
                // release the entry's owned buffer if one is set
                if (entry->ownedBuffer) {
                    EmptyFunction_10fa0(entry, ((Struct_140810de0_entry_2*)entry)->unk08);
                    entry->ownedBuffer = 0;
                }
                ++entry;
            } while (count);
            entry = (Struct_140810de0_entry*)list->entries;
        }
        // one-time init guard for the allocator
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        result = ((long long (*)(char*, void*, bool))MemoryManager_Deallocate_de6a0)((char*)&MemoryManager_Instance_cbuffer, entry, false);
        *(long long*)((Struct_140810de0_list*)list)->unk04 = 0;
        list->entries = 0;
        list->good = 0;
    } else {
        *(long long*)((Struct_140810de0_list*)list)->unk04 = 0;
        list->good = 0;
    }
    return result;
}
