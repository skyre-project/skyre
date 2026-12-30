// name: BSTArrayBase::Destroy  // src: GUESS (confidence: medium) (iterates 0x18-stride entries releasing non-null +0x10 fields, then frees the buffer via MemoryManage)
// Tears down a 0x18-stride array at a1+0x20 (count at a1+4), then resets the header fields.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403144f0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403144f0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403144f0_entry_2) == 0x10, "Struct_1403144f0_entry_2 layout");
}

namespace {
// Struct_1403144f0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403144f0_entry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403144f0_entry) == 0x18, "Struct_1403144f0_entry layout");
}

namespace {
// Struct_1403144f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403144f0_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403144f0_self) == 0x8, "Struct_1403144f0_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void EmptyFunction_14a50(void*, void*);  // 140314a50

extern "C" void sub_1403144f0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */) {
    Struct_1403144f0_entry* entry = (Struct_1403144f0_entry*)self->entries;  // src: GUESS (medium)
    if (entry) {
        unsigned remaining = self->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    EmptyFunction_14a50(entry, ((Struct_1403144f0_entry_2*)entry)->mappedItem);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1403144f0_entry*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(unsigned long long*)((Struct_1403144f0_self*)self)->capacityAndFree = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(unsigned long long*)((Struct_1403144f0_self*)self)->capacityAndFree = 0;
        self->good = 0;
    }
}
