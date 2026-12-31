// name: MarketplaceCategory::AddItems  // src: GUESS (confidence: medium) (finds or makes the menu's own copy of each entry and lists it in the category)
// sub_1415d0a20: adds creations that came from the server to a category of the Creations menu. Every creation exists once in the menu; the category
// lists pointers. The category is complete when nothing new came, when it has as many entries as it wants, or when the caller says so.
#include "marketplace_category.h"
#include "marketplace_content.h"
#include "global_names.h"  // global names
struct UIScrollingListEntry;

extern "C" char AddUniqueStringToVector(void* content, const char* tag);  // 1415bd630: adds a tag if it is not there yet
extern "C" MarketplaceItem* FindMarketplaceItem(const BSStringRaw* id);  // 1415e2970: the menu's entry with this id
extern "C" void* MarketplaceItems_GetOrCreate(void* id);  // 1415e25d0: the same, and makes one if there is none; frees the string
extern "C" char MarketplaceCategory_Contains(void* category, void* item);  // 1415d0480: is it listed already?
extern "C" void* VectorPtr_EmplaceReallocate(void* items, void* place, void* item);  // 140117b60: std::vector::_Emplace_reallocate
extern "C" void UIManager_DispatchMessageToTarget(void* unused, void* item, UIScrollingListEntry* category);  // 1415eefe0: the pages that show the category show the entry
extern "C" void* DAT_14369acb8;  // the Creations menu

namespace {

// Looks for an id that it gets by value.
__forceinline MarketplaceItem* FindItem(const BSStringRaw& id) {
    BSStringRaw copy;  // src: GUESS (high)
    copy.Construct(id.data);
    MarketplaceItem* item = FindMarketplaceItem(&copy);  // src: GUESS (high)
    copy.Free();
    return item;
}

__forceinline MarketplaceItem* FindOrAddItem(const MarketplaceContent* content) {
    const BSStringRaw& id = (const BSStringRaw&)((const MarketplaceItem*)content)->id;
    MarketplaceItem* item = FindMarketplaceItem(&id);  // src: GUESS (high)
    if (!item) {
        BSStringRaw copy;  // src: GUESS (high)
        copy.Construct(id.data);
        item = (MarketplaceItem*)MarketplaceItems_GetOrCreate(&copy);
        MarketplaceContent_assign((char*)item, content->bytes);
    }
    return item;
}

__forceinline void Append(MarketplaceCategory* category, MarketplaceItem* item) {
    msvc::Vector<MarketplaceItem*>& items = category->items;
    if (items.endOfBlock == items.last)
        VectorPtr_EmplaceReallocate(&items, items.last, &item);
    else
        *items.last++ = item;
    if (g_MemoryManager_Shutdown_bb9b0_pGlobalMgr)
        UIManager_DispatchMessageToTarget(&items, item, (UIScrollingListEntry*)category);
}

}  // namespace

extern "C" void sub_1415d0a20(MarketplaceCategory* category /* src: GUESS (high) */, const MarketplaceVector* contents /* src: GUESS (high) */,
                              bool addTag /* src: GUESS (high) */, bool lastOnes /* src: GUESS (medium) */) {
    bool added = false;  // src: GUESS (high)
    for (size_t i = 0; i < (size_t)(contents->last - contents->first); ++i) {
        if (addTag)
            AddUniqueStringToVector(&contents->first[i], category->tag.Data());

        BSStringRaw id;  // src: GUESS (high)
        id.Construct(((MarketplaceItem*)&contents->first[i])->id.data);
        MarketplaceItem* item = FindItem(id);  // src: GUESS (high)
        if (!item)
            item = FindOrAddItem(&contents->first[i]);
        if (item && !MarketplaceCategory_Contains(category, item) && (!item->isWorkInProgress || item->isAuthor)) {
            Append(category, item);
            added = true;
        }
        id.Free();
    }

    const size_t count = category->items.last - category->items.first;  // src: GUESS (high)
    if (lastOnes || !added || (category->limit && count >= category->limit))
        category->complete = true;
}
