// name: ClearEntryArray  // src: GUESS (confidence: low) (loops 0x18-byte entries releasing +0x10 pointers, deallocates array at this+0x20, resets count and c)
// sub_140768350: clear/release 0x18-byte entry array at this+0x20 (count at this+4), then reset header (EH-guarded).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140768350_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140768350_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140768350_entry_2) == 0x10, "Struct_140768350_entry_2 layout");
}

namespace {
// Struct_140768350_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140768350_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140768350_entry) == 0x18, "Struct_140768350_entry layout");
}

namespace {
// Struct_140768350_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140768350_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140768350_self) == 0x28, "Struct_140768350_self layout");
}
namespace {
struct ArrGuard {
    char* p;
    ~ArrGuard() {}
};
}
extern "C" void EmptyFunction_6b150(void*, void*);  // 14076b150
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_140768350(Struct_140768350_self* self /* src: GUESS (medium) */) {
    ArrGuard guard = {(char*)self};  // src: GUESS (low)
    Struct_140768350_entry* entry = (Struct_140768350_entry*)self->entries;  // src: GUESS (medium) entry array base
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium) entry count
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    EmptyFunction_6b150(entry, ((Struct_140768350_entry_2*)entry)->mappedValue);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_140768350_entry*)self->entries;
        }
        // one-time init guard for the memory manager
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(unsigned long long*)&self->capacity = 0;
        self->entries = 0;
        self->freeIndex = 0;
    } else {
        *(unsigned long long*)&self->capacity = 0;
        self->freeIndex = 0;
    }
}
