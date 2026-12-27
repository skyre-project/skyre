// name: TESFormPtrArray::Clear  // src: GUESS (confidence: medium) (loops over 0x18-byte elements freeing slot +0x10, deallocates buffer, zeroes count and capacity)
// Tears down a pointer array at self+0x20 (0x18-byte elements, count at +4), then resets the header.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401fd5b0_elements_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd5b0_elements_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401fd5b0_elements_2) == 0x10, "Struct_1401fd5b0_elements_2 layout");
}

namespace {
// Struct_1401fd5b0_elements: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd5b0_elements {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1401fd5b0_elements) == 0x18, "Struct_1401fd5b0_elements layout");
}

namespace {
// Struct_1401fd5b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fd5b0_self {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1401fd5b0_self) == 0x28, "Struct_1401fd5b0_self layout");
}
extern "C" void EmptyFunction_fdc00(void*, void*) throw(...);  // 1401fdc00
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
// a BSTScatterTable instance: 0x18-byte entries, live while next is set
struct ScatterEntry401fd5b0 {
    unsigned long long key;
    unsigned long long value;
    ScatterEntry401fd5b0* next;
};
struct ScatterTable401fd5b0 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry401fd5b0* entries;

    void ReleaseEntries() {
        ScatterEntry401fd5b0* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        ScatterEntry401fd5b0* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_fdc00(entry, &entry->value);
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

// body: MUDCRAB (bsscript/Key1fd5b0.cpp)
extern "C" void sub_1401fd5b0(Struct_1401fd5b0_self* self) noexcept {
    ((ScatterTable401fd5b0*)self)->ClearEach(true);
}
