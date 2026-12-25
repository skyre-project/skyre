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

extern "C" void BSTScatterTableKernel_NoOpFunctor_9d050(void*, void*);  // 14029d050
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14029cb20(clib::BSTScatterTableBody* self) {
    try {
        // 16-byte entries: an int key followed by an 8-byte value slot
        int* entries = (int*)self->entries;  // src: GUESS (medium)
        if (entries) {
            int remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (*(long long*)&((HashSetSlot*)entries)->next) {
                        int key = *entries;  // src: GUESS (low)
                        BSTScatterTableKernel_NoOpFunctor_9d050(&key, entries + 1);
                        *(long long*)&((HashSetSlot*)entries)->next = 0;
                    }
                    entries += 4;
                } while (remaining);
                // reload the array pointer after the per-entry callbacks
                entries = (int*)self->entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entries, false);
            *(long long*)((Struct_14029cb20_self*)self)->unk04 = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            *(long long*)((Struct_14029cb20_self*)self)->unk04 = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
}
