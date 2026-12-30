// name: BSTArrayBase::Destroy  // src: GUESS (confidence: medium) (loops 0x18-byte entries releasing +0x10 resources, then Deallocates the buffer and zeroes count/capa)
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140768590_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140768590_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140768590_entries_2) == 0x10, "Struct_140768590_entries_2 layout");
}

namespace {
// Struct_140768590_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140768590_entries {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140768590_entries) == 0x18, "Struct_140768590_entries layout");
}

namespace {
// Struct_140768590_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140768590_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140768590_self) == 0x8, "Struct_140768590_self layout");
}
extern "C" void EmptyFunction_6b180(void*, void*);  // 14076b180
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// Releases per-entry resources of the array at self+0x20 (count at self+4), then frees the array and resets fields.
namespace {
struct EntryGuard {
    char* a;
    ~EntryGuard() {}
};
}

extern "C" long long sub_140768590(clib::BSTScatterTableBody* self /* src: GUESS (medium) */) {
    EntryGuard g{(char*)self};
    Struct_140768590_entries* entries = (Struct_140768590_entries*)self->entries;  // src: GUESS (medium)
    s64 retval;  // src: GUESS (low)
    if (entries) {
        int count = self->capacity;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                if (entries->next) {
                    EmptyFunction_6b180(entries, ((Struct_140768590_entries_2*)entries)->mappedItem);
                    entries->next = 0;
                }
                ++entries;
            } while (count);
            entries = (Struct_140768590_entries*)self->entries;
        }
        // one-time init guard for the memory manager
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(long long*)((Struct_140768590_self*)self)->capacityAndFree = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(long long*)((Struct_140768590_self*)self)->capacityAndFree = 0;
        self->good = 0;
    }
    return retval;  // src: GUESS (low)
}
