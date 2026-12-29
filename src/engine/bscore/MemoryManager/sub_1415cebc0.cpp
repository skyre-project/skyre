// name: ReleaseTypedEntry  // src: GUESS (confidence: low) (a MemoryManager helper that picks a type-2 entry from the global table and forwards it to sub_1415cffd0)
// sub_1415cebc0: when the flag argument is zero and the owner holds a value, finds the first entry of the global table whose
// kind is 2 and forwards that entry to sub_1415cffd0. Kind 0x36 always searches; kind 2 searches only when the owner's byte at 0xD9 is set.

#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Entry in the global table of memory entries; src: SHAPE (class not known)
struct Struct_1415cebc0_entry {
    void* heapData;  // 00  data pointer when capacity is 0x10 or more, else the inline data starts at the entry
    unsigned char _pad_08[0x10];
    unsigned long long capacity;  // 18
    unsigned char _pad_20[0x30];
    unsigned int kind;  // 50
    unsigned char _pad_54[0xC];
    unsigned char flag60;  // 60
    unsigned char _pad_61[0x3];
    unsigned int extra;  // 64
};
static_assert(sizeof(Struct_1415cebc0_entry) == 0x68, "Struct_1415cebc0_entry layout");
static_assert(offsetof(Struct_1415cebc0_entry, capacity) == 0x18, "capacity offset");
static_assert(offsetof(Struct_1415cebc0_entry, kind) == 0x50, "kind offset");
static_assert(offsetof(Struct_1415cebc0_entry, flag60) == 0x60, "flag60 offset");
static_assert(offsetof(Struct_1415cebc0_entry, extra) == 0x64, "extra offset");
}  // namespace

extern "C" void* RequestMarketplaceCategoryItems(int a, void* b, int c, unsigned int d);  // 1415cffd0
extern "C" unsigned int DAT_14369adc0;  // number of entries in the table
extern "C" void* DAT_14369adb0;  // pointer to the array of entry pointers

namespace {
// Finds the first entry of the global table whose kind is 2; null when there is none.
// src: GUESS (confidence: medium) (linear scan over DAT_14369adb0 with count DAT_14369adc0)
Struct_1415cebc0_entry* FindKindTwoEntry() {
    Struct_1415cebc0_entry** entries = static_cast<Struct_1415cebc0_entry**>(g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator);
    for (unsigned int i = 0; i < g_StaticInit_TeardownHolder_BSTArrayBase; ++i) {
        Struct_1415cebc0_entry* entry = entries[i];
        if (entry->kind == 2)
            return entry;
    }
    return nullptr;
}
}  // namespace

extern "C" void* sub_1415cebc0(int kind /* src: GUESS (high) */, long long** owner /* src: GUESS (medium) */, int skip /* src: GUESS (high) */) {
    if (skip)
        return nullptr;

    long long* result = *owner;
    if (!result)
        return nullptr;
    long long first = *result;
    if (!first)
        return result;

    Struct_1415cebc0_entry* entry;
    if (kind == 0x36) {
        entry = FindKindTwoEntry();
    } else {
        if (kind != 2 || *((unsigned char*)first + 0xD9) == 0)
            return result;
        entry = FindKindTwoEntry();
    }

    entry->flag60 = 0;
    void* data = entry;
    if (entry->capacity >= 0x10)
        data = entry->heapData;
    return RequestMarketplaceCategoryItems(entry->kind, data, 0, entry->extra);
}
