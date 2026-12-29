// name: BSTHashMap<BSFixedString,TESForm *>::~BSTHashMap  // src: LE_MAP (matched by reading the code, confidence: high: releases string keys and frees the forms-by-editor-ID table; LE map has it in TESForm.obj)
// Clears a 0x18-stride entry array owned by this (releasing each live entry), then resets the array header.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401e7600_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e7600_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401e7600_entries_2) == 0x10, "Struct_1401e7600_entries_2 layout");
}

namespace {
// Struct_1401e7600_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e7600_entries {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1401e7600_entries) == 0x18, "Struct_1401e7600_entries layout");
}

namespace {
// Struct_1401e7600_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTHashMap at the same offsets
struct Struct_1401e7600_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04
    unsigned char _pad_8[0x4];
    int good;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20
};
static_assert(sizeof(Struct_1401e7600_self) == 0x28, "Struct_1401e7600_self layout");
}

extern "C" void BSTScatterTableKernel_NoOpFunctor_e7cd0(void*, void*) throw(...);  // 1401e7cd0
extern "C" void BSFixedString_Release(void* str) throw(...);  // 140eb1100

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
// releases the entry's fixed string when the scope of a live entry ends
struct EntryGuard_1401e7600 {
    Struct_1401e7600_entries* entry;
    explicit EntryGuard_1401e7600(Struct_1401e7600_entries* e) : entry(e) {}
    ~EntryGuard_1401e7600() throw(...) { BSFixedString_Release(entry); }
};
}

// body: MUDCRAB (unmapped/support/ScatterTable_1e7600.cpp)
extern "C" void sub_1401e7600(Struct_1401e7600_self* self) noexcept {
    Struct_1401e7600_entries* entries = (Struct_1401e7600_entries*)self->entries;  // src: GUESS (medium)
    if (entries) {
        int count = self->capacity;  // src: GUESS (medium)
        while (count) {
            --count;
            if (entries->unk10) {
                // the guard releases the string when this scope ends, after the slot is cleared
                EntryGuard_1401e7600 release(entries);
                BSTScatterTableKernel_NoOpFunctor_e7cd0(entries, ((Struct_1401e7600_entries_2*)entries)->unk08);
                entries->unk10 = 0;
            }
            ++entries;
        }
        entries = (Struct_1401e7600_entries*)self->entries;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(uint64_t*)&self->capacity = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(uint64_t*)&self->capacity = 0;
        self->good = 0;
    }
}
