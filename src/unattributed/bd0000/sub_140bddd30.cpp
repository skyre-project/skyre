// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (releases each 0x18-byte entry with a fixed-string key, frees the buffer, resets count and capacity)
// Tears down the entry array at this+0x20: releases each live entry, frees the buffer, and resets the header.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bddd30_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bddd30_entry {
    unsigned char _pad_0[0x8];
    void* arrayHolder;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bddd30_entry) == 0x18, "Struct_140bddd30_entry layout");
}

namespace {
// Struct_140bddd30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bddd30_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bddd30_self) == 0x8, "Struct_140bddd30_self layout");
}

struct Holder;

extern "C" void EmptyFunction_ddf70();  // 140bddf70
extern "C" void BSTArrayHolder_Release(void* h);  // 140bde200
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140bddd30(clib::BSTScatterTableBody* self /* src: GUESS (medium) */) {
    try {
        Struct_140bddd30_entry* entry = (Struct_140bddd30_entry*)self->entries;  // src: GUESS (medium)
        if (entry) {
            unsigned remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (entry->next) {
                        EmptyFunction_ddf70();
                        entry->next = 0;
                        BSTArrayHolder_Release(entry->arrayHolder);
                        BSFixedString_Release(entry);  // retail 0x140bddd94: rcx = rbx = the entry (key string at +0)
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_140bddd30_entry*)self->entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            // sub_140cde6a0 is MemoryManager::Deallocate
            MemoryManager_Instance_cbuffer.Deallocate(entry, false);
            *(uint64_t*)((Struct_140bddd30_self*)self)->capacityAndFree = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            *(uint64_t*)((Struct_140bddd30_self*)self)->capacityAndFree = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
}
