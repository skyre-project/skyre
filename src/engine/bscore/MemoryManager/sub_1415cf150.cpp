// name: MarketplaceEvents::OnReplaceCategoryItems  // src: GUESS (confidence: medium) (events 0x25, 0x27, 0x2C: clears category 1, 2 or 7 and adds the items sent)
// Event dispatch: look up table entry by key (+0x50), then call helpers on it and on rdi->[8] if set.
#include "global_names.h"  // global names

namespace {
// Struct_1415cf150_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cf150_ctx {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1415cf150_ctx) == 0x8, "Struct_1415cf150_ctx layout");
}

// Opaque_1415cf150_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415cf150_p;

namespace {
// Struct_1415cf150_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cf150_obj {
    unsigned char _pad_0[0x8];
    void* items;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415cf150_obj) == 0x10, "Struct_1415cf150_obj layout");
}
extern "C" void MarketplaceCategory_Clear(void* item);  // 1415d0f60
extern "C" void MarketplaceCategory_AddItems(void* item, const void* p, bool zero, bool flag);  // 1415d0a20
extern "C" void* DAT_14369adb0;
extern "C" unsigned int DAT_14369adc0;

namespace {
__forceinline char* FindKey(unsigned int key /* src: GUESS (medium) */) {
    unsigned int count = g_StaticInit_TeardownHolder_BSTArrayBase;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (high)
    if (count == 0)
        return 0;
    char** entries = (char**)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator;  // src: GUESS (medium)
    do {
        if (*(unsigned int*)(entries[i] + 0x50) == key)
            return entries[i];  // src: GUESS (low)
        ++i;
    } while (i < count);
    return 0;
}
}

extern "C" void sub_1415cf150(int code /* src: GUESS (high) */, Struct_1415cf150_ctx* ctx /* src: GUESS (low) */) {
    char* item;  // src: GUESS (medium)
    if (code == 0x25)
        item = FindKey(1);
    else if (code == 0x27)
        item = FindKey(2);
    else if (code == 0x2c)
        item = FindKey(7);
    else
        return;
    if (!item)
        return;
    MarketplaceCategory_Clear(item);
    Struct_1415cf150_obj* obj = (Struct_1415cf150_obj*)ctx->unk00;  // src: GUESS (low)
    Opaque_1415cf150_p* p = (Opaque_1415cf150_p*)obj->items;  // src: GUESS (low)
    if (!p)
        return;
    MarketplaceCategory_AddItems(item, p, 0, true);
}
