// name: BGSLocation::ClearRecordArray  // src: GUESS (confidence: medium) (loops 0x18-byte records releasing +0x10 entries, then Deallocate buffer and zeroes count/array field)
// Clears a container at this+0x20 (element array of 0x18-byte records), releasing the buffer via MM and resetting counters.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14029ca60_elem_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029ca60_elem_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14029ca60_elem_2) == 0x8, "Struct_14029ca60_elem_2 layout");
}

namespace {
// Struct_14029ca60_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029ca60_elem {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14029ca60_elem) == 0x18, "Struct_14029ca60_elem layout");
}

namespace {
// Struct_14029ca60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14029ca60_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14029ca60_self) == 0x28, "Struct_14029ca60_self layout");
}
extern "C" void BSTScatterTableKernel_NoOpFunctor_9d040(void*, void*) throw(...);  // 14029d040
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
// a BSTScatterTable instance: 0x18-byte entries, live while next is set
struct ScatterEntry4029ca60 {
    unsigned int key;
    unsigned int value;
    unsigned long long unk08;
    ScatterEntry4029ca60* next;
};
struct ScatterTable4029ca60 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry4029ca60* entries;

    void ReleaseEntries() {
        ScatterEntry4029ca60* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        ScatterEntry4029ca60* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    BSTScatterTableKernel_NoOpFunctor_9d040(entry, &entry->value);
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

// body: MUDCRAB (bsscript/Key29ca60.cpp)
extern "C" void sub_14029ca60(Struct_14029ca60_self* self) noexcept {
    ((ScatterTable4029ca60*)self)->ClearEach(true);
}
