// name: ClearAndFreeEntryArray  // src: GUESS (confidence: medium) (frees each 0x18-byte entry's payload at +0x10, deallocates the array via MemoryManager::Deallocate, )
// sub_1409eca40: release live entries of the array at a1+0x20, then reset the array fields of a1.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409eca40_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409eca40_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409eca40_entries_2) == 0x10, "Struct_1409eca40_entries_2 layout");
}

namespace {
// Struct_1409eca40_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409eca40_entries {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eca40_entries) == 0x18, "Struct_1409eca40_entries layout");
}

namespace {
// Struct_1409eca40_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409eca40_owner {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409eca40_owner) == 0x28, "Struct_1409eca40_owner layout");
}
extern "C" void EmptyFunction_f1900(void*, void*) throw(...);  // 1409f1900
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
// the key of an entry is a BSFixedString: its destructor releases the string stored at the entry's address
struct EntryKeyGuard_1409eca40 {
    void* key;
    explicit EntryKeyGuard_1409eca40(void* entry) : key(entry) {}
    ~EntryKeyGuard_1409eca40() { BSFixedString_Release(key); }
};
}

// sub_140cde6a0 is MemoryManager::Deallocate (known from a prior pass)
// body: MUDCRAB (unmapped/support/ScatterTable_9eca40.cpp)
extern "C" void sub_1409eca40(Struct_1409eca40_owner* owner /* src: GUESS (low) */) noexcept {
    // owner layout: +0x4 entry count, +0xc flag word, +0x20 entry array pointer
    Struct_1409eca40_entries* entries = (Struct_1409eca40_entries*)owner->entries;  // src: GUESS (medium)
    if (entries) {
        int remaining = owner->capacity;  // src: GUESS (medium)
        while (remaining) {
            --remaining;
            // free each entry's live payload before the array itself
            if (entries->next) {
                EntryKeyGuard_1409eca40 key(entries);
                EmptyFunction_f1900(entries, ((Struct_1409eca40_entries_2*)entries)->unk08);
                entries->next = 0;
            }
            ++entries;
        }
        entries = (Struct_1409eca40_entries*)owner->entries;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(unsigned long long*)&owner->capacity = 0;
        owner->entries = 0;
        owner->unk0C = 0;
    } else {
        *(unsigned long long*)&owner->capacity = 0;
        owner->unk0C = 0;
    }
}
