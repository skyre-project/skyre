// name: NiTPointerMap::Clear  // src: GUESS (confidence: low) (walks 0x18-byte entries, releases live slots at +0x10, resets count and buffer, called from NiContro)
// sub_140f52fc0: teardown of an array-owning object (walk 0x18-byte entries, release live slots, reset header).
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f52fc0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f52fc0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f52fc0_entry_2) == 0x10, "Struct_140f52fc0_entry_2 layout");
}

namespace {
// Struct_140f52fc0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f52fc0_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140f52fc0_entry) == 0x18, "Struct_140f52fc0_entry layout");
}

namespace {
// Struct_140f52fc0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f52fc0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f52fc0_self) == 0x8, "Struct_140f52fc0_self layout");
}

extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString::Release
extern "C" void EmptyFunction_53990(void*, void*);  // 140f53990
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140f52fc0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */) {
    try {
        Struct_140f52fc0_entry* entry = (Struct_140f52fc0_entry*)self->entries;  // src: GUESS (medium) array base
        if (entry) {
            int remaining = self->capacity;  // src: GUESS (medium) entry count
            if (remaining) {
                do {
                    --remaining;
                    // release only slots whose +0x10 pointer is live
                    if (entry->unk10) {
                        EmptyFunction_53990(entry, ((Struct_140f52fc0_entry_2*)entry)->unk08);
                        entry->unk10 = 0;
                        BSFixedString_Release(entry);
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_140f52fc0_entry*)self->entries;
            }
            // one-time init of the memory manager before freeing the buffer
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entry, false);
            *(unsigned long long*)((Struct_140f52fc0_self*)self)->unk04 = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            *(unsigned long long*)((Struct_140f52fc0_self*)self)->unk04 = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
}
