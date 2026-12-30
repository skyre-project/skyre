// name: BSTArray::ClearAndFree  // src: GUESS (confidence: medium) (walks 0x18-byte entries releasing payloads, frees the buffer via MemoryManager::Deallocate, zeroes c)
// sub_1404e93e0: clear/free an entry array at a1+0x20 (count at +4, cap at +0xc), reset header
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404e93e0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e93e0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404e93e0_entry_2) == 0x10, "Struct_1404e93e0_entry_2 layout");
}

namespace {
// Struct_1404e93e0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e93e0_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e93e0_entry) == 0x18, "Struct_1404e93e0_entry layout");
}

namespace {
// Struct_1404e93e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e93e0_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404e93e0_self) == 0x8, "Struct_1404e93e0_self layout");
}
extern "C" void EmptyFunction_ea490(void*, void*);  // 1404ea490
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// Frees the entry array at self+0x20 and resets the header fields.
extern "C" void sub_1404e93e0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */) {
    Struct_1404e93e0_entry* entry = (Struct_1404e93e0_entry*)self->entries;  // src: GUESS (medium)
    if (entry) {
        unsigned count = self->capacity;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                // Release each entry's payload if one is set.
                if (entry->next) {
                    ((void (*)(char*, char*))&EmptyFunction_ea490)((char*)entry, (char*)((Struct_1404e93e0_entry_2*)entry)->mappedItem);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            entry = (Struct_1404e93e0_entry*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::Deallocate
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(unsigned long long*)((Struct_1404e93e0_self*)self)->capacityAndFree = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(unsigned long long*)((Struct_1404e93e0_self*)self)->capacityAndFree = 0;
        self->good = 0;
    }
}
