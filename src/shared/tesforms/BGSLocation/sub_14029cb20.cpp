// name: BSTHashMap::Clear  // src: GUESS (confidence: low) (walks 16-byte key/value entries, releases live values, frees the array via MemoryManager::Deallocate)
// sub_14029cb20: cloned from sub_1402d11b0 (same instruction shape; address references re-pointed by shapeclone.py)
// Clears the 16-byte entry array at self+0x20 (calling sub_14029d050 per live entry) and resets the header.
#include "record_of.h"
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14029cb20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029cb20_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14029cb20_self) == 0x8, "Struct_14029cb20_self layout");
}

extern "C" void BSTScatterTableKernel_NoOpFunctor_9d050(void*, void*) throw(...);  // 14029d050
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ScatterEntry4029cb20 {
    unsigned int key;
    unsigned int value;
    ScatterEntry4029cb20* next;
};
struct ScatterTable4029cb20 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry4029cb20* entries;

    void ReleaseEntries() {
        ScatterEntry4029cb20* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    void ClearEach(bool releaseStorage) {
        ScatterEntry4029cb20* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    unsigned int key = entry->key;
                    BSTScatterTableKernel_NoOpFunctor_9d050(&key, &entry->value);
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

// body: MUDCRAB (unmapped/support/Function_29cb20.cpp)
extern "C" void sub_14029cb20(clib::BSTScatterTableBody* self) noexcept {
    ((ScatterTable4029cb20*)self)->ClearEach(true);
}
