// name: MarketplaceManager::UpdateEntryListener  // src: GUESS (confidence: low) (looks up a MarketplaceContent by name, assigns it from entry, pushes to the type-7 listener)
// Processes a marketplace/UI entry and updates the matching listener of type 7.
#include "types/MarketplaceContentEntry.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MarketplaceContentEntry;

namespace {
// Struct_1415e2230_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e2230_entry {
    unsigned char _pad_0[0x80];
    char* entryName;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e2230_entry) == 0x88, "Struct_1415e2230_entry layout");
}

namespace {
// Struct_1415e2230_listener: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e2230_listener {
    unsigned char _pad_0[0x50];
    int categoryType;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1415e2230_listener) == 0x58, "Struct_1415e2230_listener layout");
}

namespace {
struct BSStr {
    const char* data;
    unsigned len;
    unsigned pad;
};

struct Vec;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void DestroyElementVector(void* p);  // 14011d100
extern "C" void std_vector_resize(void* v, void*, void* al);  // 140125070
extern "C" MarketplaceContentEntry* MarketplaceContent_assign(MarketplaceContentEntry* self, void* source);  // 1415bd0a0
extern "C" char MarketplaceCategory_Contains(void* self_, void* target);  // 1415d0480
extern "C" unsigned long long FindMarketplaceItem(const void* name);  // 1415e2970
extern "C" void* MarketplaceItems_GetOrCreate(void* s);  // 1415e25d0
extern "C" void MarketplaceCategory_AddItems(void* category, const void* contents, bool addTag, bool lastOnes);  // 1415d0a20

extern "C" char DAT_141b58020[];
extern "C" char** DAT_14369adb0;
extern "C" unsigned DAT_14369adc0;

struct Vec {
    char* first;
    char* last;
    char* end;

    __forceinline Vec() : first(nullptr), last(nullptr), end(nullptr) {
        std_vector_resize(this, nullptr, this);
    }
    __forceinline ~Vec() {
        DestroyElementVector(this);
    }
};

}  // namespace
extern "C" void sub_1415e2230(void* unusedCtx /* src: GUESS (high) */, char*** entryPtr /* src: GUESS (medium) */, int phase /* src: GUESS (medium) */) {
    (void)unusedCtx;
    if (phase != 0)
        return;

    Struct_1415e2230_entry* entry = (Struct_1415e2230_entry*)**entryPtr;  // src: GUESS (medium)
    MarketplaceContentEntry* marketEntry = (MarketplaceContentEntry*)FindMarketplaceItem(&entry->entryName);  // src: GUESS (medium)
    if (!marketEntry) {
        // No cached content for this name: build a temporary string and create one.
        BSStr nameBuf;  // src: GUESS (medium)
        nameBuf.data = nullptr;
        nameBuf.len = 0;
        const char* entryName = entry->entryName;  // src: GUESS (medium)
        const char* nameOrDefault = str_Empty_19;  // src: GUESS (medium)
        if (entryName)
            nameOrDefault = entryName;
        BSString_Set_0d710(&nameBuf, nameOrDefault, 0);
        marketEntry = (MarketplaceContentEntry*)MarketplaceItems_GetOrCreate(&nameBuf);
    }
    MarketplaceContent_assign(marketEntry, entry);
    if (marketEntry->isOwned != 0) {
        unsigned idx = 0;  // src: GUESS (medium)
        unsigned listenerCount = g_StaticInit_TeardownHolder_BSTArrayBase;  // src: GUESS (medium)
        if (listenerCount != 0) {
            char** listeners = g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator;  // src: GUESS (medium)
            Struct_1415e2230_listener* listener;  // src: GUESS (medium)
            while (1) {
                listener = (Struct_1415e2230_listener*)listeners[idx];
                if (listener->categoryType == 7)
                    break;
                if (++idx >= listenerCount)
                    return;
            }
            if (listener) {
                if (!MarketplaceCategory_Contains(listener, marketEntry)) {
                    Vec pendingVec;  // src: GUESS (low)
                    MarketplaceContent_assign((MarketplaceContentEntry*)pendingVec.first, marketEntry);
                    MarketplaceCategory_AddItems((char*)listener, &pendingVec, nullptr, nullptr);
                }
            }
        }
    }
}
