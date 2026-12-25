// name: BSTArrayBase_ClearAndFree  // src: GUESS (confidence: medium) (releases each 16-byte entry's payload, frees the array buffer via MemoryManager::Deallocate, zeroes )
// sub_141561d70: clear/release array at this+0x20 (count at +4), then reset header fields.
#include "record_of.h"
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141561d70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141561d70_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141561d70_self) == 0x8, "Struct_141561d70_self layout");
}

extern "C" void EmptyFunction_62020(void*, void*);  // 141562020
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_141561d70(clib::BSTScatterTableBody* self /* src: GUESS (high) */) {
    char* entries = (char*)self->entries;  // src: GUESS (medium) array base at +0x20
    if (entries) {
        int remaining = self->capacity;  // src: GUESS (medium) element count at +4
        if (remaining) {
            do {
                --remaining;
                // Release each entry's payload if it is set, then clear the slot.
                if (*(long long*)&((HashSetSlot*)entries)->next) {
                    ((void (*)(char*, char*))&EmptyFunction_62020)(entries, entries + 4);
                    *(long long*)&((HashSetSlot*)entries)->next = 0;
                }
                entries += 0x10;
            } while (remaining);
        }
        entries = (char*)self->entries;
        // One-time init of the allocator state before freeing the array.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);  // MemoryManager::Deallocate
        *(long long*)((Struct_141561d70_self*)self)->unk04 = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(long long*)((Struct_141561d70_self*)self)->unk04 = 0;
        self->good = 0;
    }
}
