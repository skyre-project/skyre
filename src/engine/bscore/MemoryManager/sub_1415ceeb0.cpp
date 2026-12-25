// name: MarketplaceCategory::AddItemsForKey  // src: GUESS (confidence: medium) (finds the category whose key at +0x50 matches the request's key and hands it the request's contents to list)
// sub_1415ceeb0: looks up the table entry whose key matches the key of the request, then tail-calls sub_1415d0a20 with that entry and the request's contents. Returns the index of the entry found, or the count when no entry matches.

#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_1415ceeb0_entry: the part of a table entry this function reads; src: SHAPE (unk<offset>)
struct Struct_1415ceeb0_entry {
    unsigned char _pad_0[0x50];
    int key;  // 50  // src: GUESS (confidence: medium) (compared with the request key)
};
static_assert(offsetof(Struct_1415ceeb0_entry, key) == 0x50, "Struct_1415ceeb0_entry key offset");

// Struct_1415ceeb0_request: the request passed by pointer-to-pointer; src: SHAPE (unk<offset>)
struct Struct_1415ceeb0_request {
    int key;  // 00  // src: GUESS (confidence: medium)
    unsigned char _pad_4[0x4];
    void* contents;  // 08  // src: GUESS (confidence: medium) (null = nothing to list)
};
static_assert(offsetof(Struct_1415ceeb0_request, contents) == 0x8, "Struct_1415ceeb0_request contents offset");
}

extern "C" unsigned long long MarketplaceCategory_AddItems(void* category /* src: GUESS (high) */, void* contents /* src: GUESS (high) */,
                                                           unsigned long long addTagReg /* src: GUESS (high) */, unsigned int lastOnes /* src: GUESS (high) */);

extern "C" unsigned int DAT_14369adc0;  // number of entries in the table
extern "C" void** DAT_14369adb0;  // the table of entry pointers

extern "C" unsigned long long sub_1415ceeb0(void* unused /* src: GUESS (high) */,
                                            Struct_1415ceeb0_request** requestRef /* src: GUESS (high) */,
                                            void* a3 /* src: GUESS (high) */, void* a4 /* src: GUESS (high) */,
                                            void* a5 /* src: GUESS (high) */, void* a6 /* src: GUESS (high) */) {
    const unsigned int count = g_StaticInit_TeardownHolder_BSTArrayBase;
    if (count == 0)
        return 0;

    Struct_1415ceeb0_request* request = *requestRef;
    const int key = request->key;

    unsigned int index = 0;
    Struct_1415ceeb0_entry* entry;
    for (;;) {
        entry = (Struct_1415ceeb0_entry*)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator[index];
        if (entry->key == key)
            break;
        ++index;
        if (index >= count)
            return index;
    }

    void* contents = request->contents;
    if (!contents)
        return index;

    // The low byte of the count register is overwritten with 1 (addTag); the upper bits keep the count.
    const unsigned long long addTagReg = ((unsigned long long)count & ~0xFFull) | 1ull;
    return MarketplaceCategory_AddItems(entry, contents, addTagReg, 0);
}
