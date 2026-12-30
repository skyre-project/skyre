// name: BSTArrayBase::ClearAndFree  // src: GUESS (confidence: medium) (releases each live 0x18-byte entry, frees the buffer via MemoryManager::Deallocate, zeroes count and)
// Tears down an entry array at a1+0x20 (count at +4): releases each live slot via sub_1407b6920, then frees the array via sub_140cde6a0.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407b66b0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b66b0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407b66b0_entry_2) == 0x10, "Struct_1407b66b0_entry_2 layout");
}

namespace {
// Struct_1407b66b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b66b0_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b66b0_entry) == 0x18, "Struct_1407b66b0_entry layout");
}

namespace {
// Struct_1407b66b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b66b0_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407b66b0_self) == 0x8, "Struct_1407b66b0_self layout");
}

extern "C" void EmptyFunction_b6920();  // 1407b6920
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_1407b66b0(clib::BSTScatterTableBody* self /* src: GUESS (high) */) {
    long long ret;  // src: GUESS (medium) return value of the free call
    Struct_1407b66b0_entry* entry = (Struct_1407b66b0_entry*)self->entries;  // src: GUESS (medium) first entry of the array
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium) entry count
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    ((void (*)(void*, void*))EmptyFunction_b6920)(entry, ((Struct_1407b66b0_entry_2*)entry)->mappedItem);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1407b66b0_entry*)self->entries;
        }
        // Lazily initialise the memory manager once before freeing.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ret = ((long long (*)(char*, void*, bool))MemoryManager_Deallocate_de6a0)((char*)&MemoryManager_Instance_cbuffer, entry, false);
        *(long long*)((Struct_1407b66b0_self*)self)->capacityAndFree = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(long long*)((Struct_1407b66b0_self*)self)->capacityAndFree = 0;
        self->good = 0;
    }
    return ret;  // src: GUESS (low)
}
