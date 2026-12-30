// name: BGSLocation::ClearEntryArray  // src: GUESS (confidence: low) (loops 0x18-stride entries releasing +0x10 pointers, then deallocates array and zeroes count/capacity)
// sub_14029c9a0: tear down a 0x18-stride entry array in a container and reset its header fields.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14029c9a0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029c9a0_entries_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14029c9a0_entries_2) == 0x8, "Struct_14029c9a0_entries_2 layout");
}

namespace {
// Struct_14029c9a0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029c9a0_entries {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029c9a0_entries) == 0x18, "Struct_14029c9a0_entries layout");
}

namespace {
// Struct_14029c9a0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14029c9a0_container {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int lastFree;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14029c9a0_container) == 0x28, "Struct_14029c9a0_container layout");
}
extern "C" void BSTScatterTableKernel_NoOpFunctor_9d030(void*, void*);  // 14029d030
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14029c9a0(Struct_14029c9a0_container* container /* src: GUESS (medium) */) {
    Struct_14029c9a0_entries* entries = (Struct_14029c9a0_entries*)container->entries;  // src: GUESS (medium)
    if (entries) {
        int remaining = container->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entries->next) {
                    // releases the per-entry object at +0x10 before the entry is dropped
                    BSTScatterTableKernel_NoOpFunctor_9d030(entries, ((Struct_14029c9a0_entries_2*)entries)->unk04);
                    entries->next = 0;
                }
                ++entries;
            } while (remaining);
            entries = (Struct_14029c9a0_entries*)container->entries;
        }
        // one-time init of the memory manager (MemoryManager::OneTimeInit) before first use
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::Deallocate on the entry array
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(long long*)&container->capacity = 0;
        container->entries = 0;
        container->lastFree = 0;
    } else {
        *(long long*)&container->capacity = 0;
        container->lastFree = 0;
    }
}
