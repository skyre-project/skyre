// name: BSTArray::ClearAndDeallocate  // src: GUESS (confidence: low) (releases each 0x10 entry's pointer at +8, frees array at self+0x20 via MemoryManager, zeroes size an)
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14082b620_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082b620_entries {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082b620_entries) == 0x10, "Struct_14082b620_entries layout");
}

namespace {
// Struct_14082b620_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082b620_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14082b620_self) == 0x8, "Struct_14082b620_self layout");
}
extern "C" void EmptyFunction_2bff0();  // 14082bff0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// Clears per-entry slots of a 0x10-stride array at self+0x20 and frees it via the MM singleton.
extern "C" void sub_14082b620(clib::BSTScatterTableBody* self) {
    Struct_14082b620_entries* entries = (Struct_14082b620_entries*)self->entries;  // src: GUESS (medium) array base read from self+0x20
    if (entries) {
        int count = self->capacity;  // src: GUESS (medium) entry count at self+4
        if (count) {
            do {
                --count;
                if (entries->next) {
                    ((void (*)(void*, void*))EmptyFunction_2bff0)(entries, entries);
                    entries->next = 0;
                }
                ++entries;
            } while (count);
            entries = (Struct_14082b620_entries*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(unsigned long long*)((Struct_14082b620_self*)self)->unk04 = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(unsigned long long*)((Struct_14082b620_self*)self)->unk04 = 0;
        self->good = 0;
    }
}
