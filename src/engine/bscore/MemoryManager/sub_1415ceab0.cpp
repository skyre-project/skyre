// name: FindKind6AndDispatch  // src: GUESS (confidence: low) (scans the global table of memory-manager entries for the first one whose kind is 6, clears its flag byte, and hands its data to the dispatcher)
// sub_1415ceab0: finds the first entry of the global table whose kind is 6 (or none), clears its flag byte, and tail-calls the dispatcher with the entry's kind, data pointer, zero flag and size.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_1415ceab0_entry: one entry of the global table, as this function reads it; src: SHAPE (class not known)
struct Struct_1415ceab0_entry {
    void* heapOrInline;                 // 00  data pointer when capacity >= 0x10, otherwise the data starts here  // src: GUESS (confidence: medium) (small-buffer string layout)
    unsigned char _pad_8[0x10];         // 08
    unsigned long long capacity;        // 18  // src: GUESS (confidence: medium) (compared with 0x10 to pick inline or heap data)
    unsigned char _pad_20[0x30];        // 20
    int kind;                           // 50  // src: GUESS (confidence: low) (the search key, also passed on)
    unsigned char _pad_54[0xC];         // 54
    unsigned char flag60;               // 60  // src: GUESS (confidence: low) (cleared before dispatch)
    unsigned char _pad_61[0x3];         // 61
    unsigned int size64;                // 64  // src: GUESS (confidence: low) (passed as last argument)
};
static_assert(sizeof(Struct_1415ceab0_entry) == 0x68, "Struct_1415ceab0_entry layout");
static_assert(offsetof(Struct_1415ceab0_entry, capacity) == 0x18, "capacity offset");
static_assert(offsetof(Struct_1415ceab0_entry, kind) == 0x50, "kind offset");
static_assert(offsetof(Struct_1415ceab0_entry, flag60) == 0x60, "flag60 offset");
static_assert(offsetof(Struct_1415ceab0_entry, size64) == 0x64, "size64 offset");
}

extern "C" void* RequestMarketplaceCategoryItems(int kind /* src: GUESS (low) */, void* data /* src: GUESS (low) */, int zero /* src: GUESS (low) */, unsigned int size /* src: GUESS (low) */);  // 1415cffd0

extern "C" unsigned int DAT_14369adc0;  // number of entries in the table
extern "C" void** DAT_14369adb0;  // the table of entry pointers

extern "C" void* sub_1415ceab0(void) {
    Struct_1415ceab0_entry* found = nullptr;
    for (unsigned int i = 0; i < g_StaticInit_TeardownHolder_BSTArrayBase; ++i) {
        Struct_1415ceab0_entry* entry = (Struct_1415ceab0_entry*)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator[i];
        if (entry->kind == 6) {
            found = entry;
            break;
        }
    }

    found->flag60 = 0;
    void* data = found;
    if (found->capacity >= 0x10)
        data = found->heapOrInline;
    return RequestMarketplaceCategoryItems(found->kind, data, 0, found->size64);
}
