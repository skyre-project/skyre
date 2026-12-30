// name: MarketplaceEvents::FindAndBindHandlerByType  // src: GUESS (confidence: low) (scans global array for entry with type 6, then binds found entry to payload data)
#include "global_names.h"  // global names

namespace {
// Struct_1415cf220_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cf220_p {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cf220_p) == 0x8, "Struct_1415cf220_p layout");
}

// Opaque_1415cf220_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415cf220_data;

namespace {
// Struct_1415cf220_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cf220_entry {
    unsigned char _pad_0[0x8];
    void* items;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cf220_entry) == 0x10, "Struct_1415cf220_entry layout");
}

namespace {
// Struct_1415cf220_match: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cf220_match {
    unsigned char _pad_0[0x50];
    int category;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1415cf220_match) == 0x58, "Struct_1415cf220_match layout");
}
extern "C" int DAT_14369adc0;
extern "C" void* DAT_14369adb0;
extern "C" void MarketplaceCategory_Clear(void*);  // 1415d0f60
extern "C" void MarketplaceCategory_AddItems(void*, const void*, bool, bool);  // 1415d0a20

extern "C" void sub_1415cf220(void* unused /* src: GUESS (low) */, Struct_1415cf220_p* p /* src: GUESS (low) */) {
    (void)unused;
    int count = g_StaticInit_TeardownHolder_BSTArrayBase;  // src: GUESS (medium)
    Struct_1415cf220_match* match = 0;  // src: GUESS (medium)
    int index = 0;  // src: GUESS (medium)
    if (count != 0) {
        do {
            match = (Struct_1415cf220_match*)((void**)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator)[index];
            // type 6 at +0x50 selects the entry to use
            if (match->category == 6) goto found;
            index++;
        } while (index < count);
    }
    match = 0;
found:
    MarketplaceCategory_Clear(match);
    if (match) {
        Struct_1415cf220_entry* entry = (Struct_1415cf220_entry*)p->entry;  // src: GUESS (medium)
        Opaque_1415cf220_data* data = (Opaque_1415cf220_data*)entry->items;  // src: GUESS (medium)
        if (data) MarketplaceCategory_AddItems(match, data, 0u, true);
    }
}
