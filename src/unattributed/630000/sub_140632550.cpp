// name: BSTTuple_ClearAndFree  // src: GUESS (confidence: low) (Walks 0x18-byte entries cleaning each, frees the buffer via MemoryManager::Deallocate, then zeroes c)
// Clears the array at a1+0x20: per-entry cleanup, then release via sub_140cde6a0, then zero header fields.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140632550_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140632550_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140632550_entries_2) == 0x10, "Struct_140632550_entries_2 layout");
}

namespace {
// Struct_140632550_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140632550_entries {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140632550_entries) == 0x18, "Struct_140632550_entries layout");
}

namespace {
// Struct_140632550_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140632550_array {
    unsigned char _pad_0[0x4];
    unsigned int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140632550_array) == 0x28, "Struct_140632550_array layout");
}

extern "C" void EmptyFunction_32620();  // 140632620
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140632550(Struct_140632550_array* array /* src: GUESS (medium) */) {
    Struct_140632550_entries* entries = (Struct_140632550_entries*)array->entries;  // src: GUESS (medium) buffer at +0x20
    if (entries) {
        unsigned int count = array->count;  // src: GUESS (medium) entry count at +4
        if (count) {
            do {
                --count;
                if (entries->next) {
                    // per-entry cleanup; 0x18-byte stride
                    ((void (*)(void*, void*))EmptyFunction_32620)(entries, ((Struct_140632550_entries_2*)entries)->mappedItem);
                    entries->next = 0;
                }
                ++entries;
            } while (count);
            entries = (Struct_140632550_entries*)array->entries;
        }
        // one-time init of the memory manager guard
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // release the entry buffer (MemoryManager::Deallocate)
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(uint64_t*)&array->count = 0;
        array->entries = 0;
        array->good = 0;
    } else {
        *(uint64_t*)&array->count = 0;
        array->good = 0;
    }
}
