// name: BSTHashMap<InventoryItem<MagicItemData> *,BSTTuple<MagicItem *,ActiveEffect *>>::~BSTHashMap  // src: GUESS (confidence: medium) (frees a table with two-pointer values; second map of the magic menu's active effect visitor)
// sub_1409558d0: clear the 0x20-byte element array at self+0x20 (count at +4): release each populated slot,
// free the storage via the memory manager, then reset the header fields.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409558d0_elem_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409558d0_elem_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409558d0_elem_2) == 0x10, "Struct_1409558d0_elem_2 layout");
}

namespace {
// Struct_1409558d0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409558d0_elem {
    unsigned char _pad_0[0x18];
    void* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409558d0_elem) == 0x20, "Struct_1409558d0_elem layout");
}

namespace {
// Struct_1409558d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409558d0_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409558d0_self) == 0x8, "Struct_1409558d0_self layout");
}
extern "C" void EmptyFunction_56e40(void* elem, void* slot);  // 140956e40
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1409558d0(clib::BSTScatterTableBody* self) {
    Struct_1409558d0_elem* elem = (Struct_1409558d0_elem*)self->entries;  // src: GUESS (high) element array base
    try {
        if (elem) {
            int remaining = self->capacity;  // src: GUESS (medium) element count
            if (remaining) {
                do {
                    --remaining;
                    // Release only slots that hold a live object.
                    if (elem->next) {
                        EmptyFunction_56e40(elem, ((Struct_1409558d0_elem_2*)elem)->mappedItem);
                        elem->next = 0;
                    }
                    ++elem;
                } while (remaining);
                elem = (Struct_1409558d0_elem*)self->entries;
            }
            // One-time init of the memory manager before freeing the array.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(elem, false);
            *(unsigned long long*)((Struct_1409558d0_self*)self)->capacityAndFree = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            *(unsigned long long*)((Struct_1409558d0_self*)self)->capacityAndFree = 0;
            self->good = 0;
        }
    } catch (...) { throw; }
}
