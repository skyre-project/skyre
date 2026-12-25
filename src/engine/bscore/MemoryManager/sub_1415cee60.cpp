// name: MarketplaceCategory::AddEntriesByKey  // src: GUESS (confidence: low) (the function finds a menu entry by the key of a request and hands the request's list to sub_1415d0a20)
// sub_1415cee60: looks up the entry whose key at +0x50 equals the request's key in the global entry table; if the request has a list, it is passed on to sub_1415d0a20 with both flags set. Without a list it returns the index it stopped at.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_1415cee60_entry: an entry of the global table, only its key is used here; src: SHAPE (class not known)
struct Struct_1415cee60_entry {
    unsigned char _pad_0[0x50];
    int key;  // 50  // src: GUESS (confidence: medium) (compared with the request key)
    unsigned char _pad_54[0x4];
};
static_assert(offsetof(Struct_1415cee60_entry, key) == 0x50, "Struct_1415cee60_entry key offset");

// Struct_1415cee60_request: the request the caller passes by pointer-to-pointer; src: SHAPE (class not known)
struct Struct_1415cee60_request {
    int key;  // 00  // src: GUESS (confidence: medium) (key of the wanted entry)
    unsigned char _pad_4[0x4];
    void* contents;  // 08  // src: GUESS (confidence: medium) (list of entries to add, null = none)
};
static_assert(offsetof(Struct_1415cee60_request, contents) == 0x8, "Struct_1415cee60_request contents offset");
}

extern "C" unsigned int DAT_14369adc0;  // number of entries in the table
extern "C" void* DAT_14369adb0;  // table of entry pointers

extern "C" long long MarketplaceCategory_AddItems(void* category /* src: GUESS (high) */, void* contents /* src: GUESS (high) */,
                                                  bool addTag /* src: GUESS (high) */, bool lastOnes /* src: GUESS (high) */);

extern "C" long long sub_1415cee60(void* unusedA1 /* src: GUESS (high) (not read) */,
                                   Struct_1415cee60_request** request /* src: GUESS (high) */) {
    const unsigned int count = g_StaticInit_TeardownHolder_BSTArrayBase;
    if (count == 0)
        return 0;

    Struct_1415cee60_request* req = *request;
    const int key = req->key;
    void** table = (void**)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator;

    unsigned int index = 0;
    for (;;) {
        Struct_1415cee60_entry* entry = (Struct_1415cee60_entry*)table[index];
        if (entry->key == key) {
            void* contents = req->contents;
            if (contents)
                return MarketplaceCategory_AddItems(entry, contents, true, false);
            return index;
        }
        ++index;
        if (index >= count)
            return index;
    }
}
