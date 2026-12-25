// name: MarketplaceCategory::Remove  // src: GUESS (confidence: medium) (takes the entry with the same id out of the category's list, then tells the menu)
// sub_1415d02e0: removes a creation from a category of the Creations menu, for example one that is no longer bookmarked.
#include "marketplace_category.h"
#include "global_names.h"  // global names

extern "C" void LoadOrder_RenameMod(void* menu, void* item);  // 1415eeeb0: the pages that show the entry show it anew
extern "C" void* crt_memmove(void* to, const void* from, size_t size);  // 1415a97f2: memmove
extern "C" void* DAT_14369acb8;  // the Creations menu

namespace {

// The comparison takes its text by value.
__forceinline bool HasId(const MarketplaceItem* item, const BSStringRaw& id) {
    BSStringRaw copy;  // src: GUESS (high)
    copy.Construct(id.data);
    const bool same = copy.EqualsNoCase(item->id.data);  // src: GUESS (high)
    copy.Free();
    return same;
}

}  // namespace

extern "C" void sub_1415d02e0(MarketplaceCategory* category /* src: GUESS (high) */, MarketplaceItem* item /* src: GUESS (high) */) {
    if (!item)
        return;

    BSStringRaw id;  // src: GUESS (high)
    id.Construct(item->id.data);
    for (MarketplaceItem** entry = category->items.first; entry != category->items.last; ++entry) {  // src: GUESS (high)
        if (HasId(*entry, id)) {
            crt_memmove(entry, entry + 1, (char*)category->items.last - (char*)(entry + 1));
            --category->items.last;
            LoadOrder_RenameMod(g_MemoryManager_Shutdown_bb9b0_pGlobalMgr, item);
            break;
        }
    }
    id.Free();
}
