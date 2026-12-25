// name: MarketplaceCategory::Clear  // src: GUESS (confidence: medium) (forgets the entries and lets the list that shows them follow)
// sub_1415d0f60: empties a category of the Creations menu; the home page's list that shows this category, if there is one, drops its entries.
#include "marketplace_category.h"
#include "types/UI_homePage.h"
#include "types/UI_ScrollingList.h"
#include "global_names.h"  // global names
struct UI_ScrollingList;

extern "C" unsigned long long ProcessPendingRemovals(UI_ScrollingList* list);  // 14161b440: takes out the entries that the category no longer has
extern "C" long long std_vector_Emplace_reallocate_36360(void* lists, void* place, void* list);  // 140136360: std::vector::_Emplace_reallocate

namespace {

// Struct_1415d0f60_menu: the Creations menu; src: SHAPE (unk<offset>, no class identity)
struct Struct_1415d0f60_menu {
    unsigned char _pad_0[0x18];
    UI_homePage* homePage;  // 18
};
static_assert(sizeof(Struct_1415d0f60_menu) == 0x20, "Struct_1415d0f60_menu layout");

// Slot 0xE of the lists. Retail's copy also holds the body of the plain class (the list's category, unkC0, is of the same kind).
struct ListSlots {
    virtual void unk0();
    virtual void unk1();
    virtual void unk2();
    virtual void unk3();
    virtual void unk4();
    virtual void unk5();
    virtual void unk6();
    virtual void unk7();
    virtual void unk8();
    virtual void unk9();
    virtual void unkA();
    virtual void unkB();
    virtual void unkC();
    virtual void unkD();
    virtual bool Shows(const MarketplaceCategory* category);  // E
};

using Lists = msvc::Vector<UI_ScrollingList*>;

__forceinline void CopyLists(Lists* lists, const UI_homePage* page) {
    for (unsigned int i = 0; i < page->scrollingLists.size; ++i) {
        UI_ScrollingList* const* list = (UI_ScrollingList* const*)page->scrollingLists.data + i;  // src: GUESS (high)
        if (lists->last == lists->endOfBlock)
            std_vector_Emplace_reallocate_36360(lists, lists->last, (void*)list);
        else
            *lists->last++ = *list;
    }
}

}  // namespace

extern "C" Struct_1415d0f60_menu* DAT_14369acb8;

extern "C" void sub_1415d0f60(MarketplaceCategory* category /* src: GUESS (high) */) {
    category->items.last = category->items.first;
    if (!g_MemoryManager_Shutdown_bb9b0_pGlobalMgr)
        return;

    Lists lists = {};  // src: GUESS (high)
    CopyLists(&lists, g_MemoryManager_Shutdown_bb9b0_pGlobalMgr->homePage);
    const size_t count = lists.last - lists.first;  // src: GUESS (high)
    for (size_t i = 0; i < count; ++i) {  // src: GUESS (high)
        if (((ListSlots*)lists.first[i])->Shows(category)) {
            ProcessPendingRemovals(lists.first[i]);
            break;
        }
    }
    lists.Tidy();
}
