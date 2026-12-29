// name: BSTScatterTableBase<unsigned int,BGSConstructFormsMap *>::~BSTScatterTableBase  // src: GUESS (confidence: medium) (clears entries and frees the table, always after ClearHashMap on the same map)
// sub_1401fd730: clear per-entry slots of the array at a1+0x20, then reset the array under the once-guarded allocator.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401fd730_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd730_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401fd730_entry_2) == 0x10, "Struct_1401fd730_entry_2 layout");
}

namespace {
// Struct_1401fd730_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd730_entry {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1401fd730_entry) == 0x18, "Struct_1401fd730_entry layout");
}

namespace {
// Struct_1401fd730_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fd730_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1401fd730_self) == 0x28, "Struct_1401fd730_self layout");
}
extern "C" void EmptyFunction_fdc20(void*, void*) throw(...);  // 1401fdc20
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ArrGuard {
    char* p;
    ~ArrGuard() {}
};
}

namespace {
struct Entry1401fd730 {
    unsigned long long key;  // 00
    unsigned char value[8];  // 08
    void* next;              // 10
};
struct Table1401fd730 {
    unsigned int unk00;
    unsigned int capacity;  // 04
    unsigned int freeCount;  // 08
    unsigned int lastFree;  // 0C
    void* sentinel;  // 10
    void* allocator;  // 18
    Entry1401fd730* entries;  // 20
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        Entry1401fd730* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_fdc20(entry, entry->value);
                    entry->next = 0;
                }
                ++entry;
            }
            if (releaseStorage) {
                Entry1401fd730* storage = entries;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(storage, false);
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

// body: MUDCRAB (bsscript/Key1fd730.cpp)
extern "C" void sub_1401fd730(Struct_1401fd730_self* self /* src: GUESS (high) */) noexcept {
    ((Table1401fd730*)self)->ClearEach(true);
}
