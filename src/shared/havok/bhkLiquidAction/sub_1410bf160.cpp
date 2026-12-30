// name: bhkLiquidAction::ResetEntryArray  // src: GUESS (confidence: low) (releases 0x18-stride entries, frees the array block via MemoryManager::Deallocate, zeroes header cou)
// sub_1410bf160: clear an owned 0x18-stride entry array in *a1 and reset the header fields.
#include "types/MemoryManager.h"
#include "types/bhkLiquidAction.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410bf160_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bf160_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410bf160_entry_2) == 0x10, "Struct_1410bf160_entry_2 layout");
}

namespace {
// Struct_1410bf160_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bf160_self {
    unsigned char _pad_0[0x4];
    unsigned int entryCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bf160_self) == 0x8, "Struct_1410bf160_self layout");
}

namespace {
// Struct_1410bf160_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410bf160_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1410bf160_entry) == 0x18, "Struct_1410bf160_entry layout");
}

extern "C" void EmptyFunction_bf420(void*, void*);  // 1410bf420
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1410bf160(bhkLiquidAction* self /* src: GUESS (medium) */) {
    // Entries are released in place, then the array block itself is freed.
    Struct_1410bf160_entry* entry = (Struct_1410bf160_entry*)self->targetObject;  // src: GUESS (medium)
    if (entry) {
        unsigned remaining = ((Struct_1410bf160_self*)self)->entryCount;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entry->unk10) {
                    EmptyFunction_bf420(entry, ((Struct_1410bf160_entry_2*)entry)->unk08);
                    entry->unk10 = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1410bf160_entry*)self->targetObject;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(unsigned long long*)&((Struct_1410bf160_self*)self)->entryCount = 0;
        self->targetObject = 0;
        *(uint32_t*)&self->unk0C = 0;
    } else {
        *(unsigned long long*)&((Struct_1410bf160_self*)self)->entryCount = 0;
        *(uint32_t*)&self->unk0C = 0;
    }
}
