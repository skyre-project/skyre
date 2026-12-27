// name: ClearPooledEntryArray  // src: GUESS (confidence: low) (loops 0x18-byte entries releasing live slots, then deallocates the pool block and zeroes count and c)
// Clears a pooled array of 0x18-byte entries at self+0x20 (count at +4), releasing each live slot, then frees the block.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401fd670_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd670_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401fd670_entry_2) == 0x10, "Struct_1401fd670_entry_2 layout");
}

namespace {
// Struct_1401fd670_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd670_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1401fd670_entry) == 0x18, "Struct_1401fd670_entry layout");
}

namespace {
// Struct_1401fd670_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fd670_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1401fd670_self) == 0x28, "Struct_1401fd670_self layout");
}
extern "C" void EmptyFunction_fdc10(void*, void*) throw(...);  // 1401fdc10
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
// a BSTScatterTable instance: 0x18-byte entries, live while next is set
struct ScatterEntry401fd670 {
    unsigned long long key;
    unsigned long long value;
    ScatterEntry401fd670* next;
};
struct ScatterTable401fd670 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry401fd670* entries;

    void ReleaseEntries() {
        ScatterEntry401fd670* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        ScatterEntry401fd670* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_fdc10(entry, &entry->value);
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

// body: MUDCRAB (bsscript/Key1fd670.cpp)
extern "C" void sub_1401fd670(Struct_1401fd670_self* self /* src: GUESS (medium) */) noexcept {
    ((ScatterTable401fd670*)self)->ClearEach(true);
}
