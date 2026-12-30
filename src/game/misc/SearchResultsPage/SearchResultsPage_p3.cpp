// SearchResultsPage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SearchResultsPage.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with SearchResultsPage.cpp.
#include "types/SearchResultsPage.h"
#include "ui_bottom_bar.h"
#include "bs_string_raw.h"
#include "marketplace_category.h"
#include "msvc_string_make.h"
#include "ui_search_results.h"
#include "global_names.h"  // global names
extern "C" void sub_141613900(SearchResultsPage* page);
extern "C" const void* const vtbl_141b5b130;
extern "C" char DAT_1420da570;
extern "C" void sub_1415e4df0(UI_bottomBar* bar);
extern "C" void sub_1415e4dc0(UI_bottomBar* bar);
extern "C" void sub_1415e4d90(UI_bottomBar* bar);
extern "C" void sub_1415e4d60(UI_bottomBar* bar);
extern "C" void sub_1415e6a90(UI_bottomBar* bar);
extern "C" int crt_memcmp(const void* a, const void* b, unsigned long long size);  // 1415a9804
extern "C" long long GetSortedSearchResults(unsigned int order, unsigned int direction, void* items);  // 1415c2260
// what the search found, sorted
namespace {

__forceinline bool IsTagOf(const msvc::String& title, int kind) {
    const char* tag = FindCategory(kind)->tag.Data();
    return title.size == strlen(tag) && crt_memcmp(title.Data(), tag, title.size) == 0;
}

// Both comparisons make their own std::string of the title.
__forceinline bool IsRankedCategory(const char* title) {
    msvc::String first;  // src: GUESS (low)
    msvc::ConstructString(&first, title);
    bool ranked = IsTagOf(first, kCategory_MostPopularThisMonth);
    if (!ranked) {
        msvc::String second;  // src: GUESS (low)
        msvc::ConstructString(&second, title);
        ranked = IsTagOf(second, kCategory_MostLikedThisWeek);
        second.Tidy();
    }
    first.Tidy();
    return ranked;
}

}
extern "C" void* RequestMarketplaceCategoryItems(int kind, void* tag, int count, unsigned int unk64);  // 1415cffd0
extern "C" void SortContentList(int order, int direction, void* items);  // 1415e4c80
// sorts a std::vector<MarketplaceItem*>
namespace {

const unsigned int kMostAtOnce = 150;  // src: GUESS (confidence: high)

__forceinline bool IsCategory(const MarketplaceCategory* category, int kind) {
    return category->tag.Data() == FindCategory(kind)->tag.Data();
}

__forceinline void AskForMore(MarketplaceCategory* category) {
    if (category->complete)
        return;
    unsigned int count = kMostAtOnce;  // src: GUESS (high)
    if (category->limit) {
        const size_t have = category->items.last - category->items.first;  // src: GUESS (high)
        if (have >= category->limit) {
            category->complete = true;
            return;
        }
        count = (unsigned int)category->limit - (unsigned int)have;
        if (count > kMostAtOnce)
            count = kMostAtOnce;
    }
    RequestMarketplaceCategoryItems(category->kind, (void*)category->tag.Data(), count, category->unk64);
}

}

// sub_141615120  name: SearchResultsPage::FillBottomBar  // src: GUESS (confidence: medium) (vtable slot 0x11 of the RTTI class SearchResultsPage; what it does)
// sub_141615120: puts the buttons of the page that lists creations into its bottom bar: categories, search, load order, sorting, options,
// the purchase of credits (where that is possible), select and back.
void SearchResultsPage::FillBottomBar() {
    SKD_FN(141615120);
    UI_bottomBar* bar = (UI_bottomBar*)this->bottomBar;  // src: GUESS (high)
    Sizing_mpSizer_DeleteAllChildren(bar);

    const float categoryMargin = g_UIPageManager_SetPageState_flag ? 0.0f : 20.0f;  // src: GUESS (medium)
    ui::AddLeft(bar, "Category List", ui::KeyPicture(0x1A, 0x21), ui::PressKey(sub_1415e4df0, bar), categoryMargin);
    ui::AddLeft(bar, "Search", ui::KeyPicture(0x16, 0x23), ui::PressKey(sub_1415e4dc0, bar));
    ui::AddLeft(bar, "Load Order", ui::KeyPicture(0x15, 0x26), ui::PressKey(sub_1415e4d90, bar));
    ui::AddLeft(bar, "Sort", ui::KeyPicture(0x17, 0x20), ui::Action<SearchResultsPage>{&vtbl_141b5b130, sub_141613900, this});

    ui::AddSpacer(bar, ui::kLeft);
    ui::AddSpacer(bar, ui::kMiddle);
    ui::AddMiddle(bar, "Options", ui::KeyPicture(0x18, 0x28), ui::PressKey(sub_1415e4d60, bar));
    ui::AddSpacer(bar, ui::kMiddle);

    ui::AddSpacer(bar, ui::kRight);
    if (g_MemoryManager_Shutdown_bb9b0_flag)
        ui::AddRight(bar, "Purchase Credits", ui::KeyPicture(0x1B, 0x27), ui::PressKey(sub_1415e6a90, bar));
    ui::AddRight(bar, "Select", ui::KeyPicture(0x1D, 0x24), ui::PressKey(sub_1415e59d0, bar));
    ui::AddRight(bar, "Back", ui::KeyPicture(0x14, 0x25), ui::PressKey(ui_GoBack, bar), ui::kNoSound);
    ui::LayoutBar(bar);

    this->isInputLocked = 1;
    this->inputLockElapsed = 0.0f;
}

// sub_141615e40  name: SearchResultsPage::ShowSearch  // src: GUESS (confidence: medium) (lists what the search found under a title)
// sub_141615e40: lists the creations that a search found on the results page of the Creations menu, under the given title. The titles of the popular and
// liked categories bring their own order.
void SearchResultsPage::ShowSearch(const char* title /* src: GUESS (high) */, int order /* src: GUESS (medium) */, int direction /* src: GUESS (medium) */) {
    SKD_FN(141615e40);
    ui::StartFromTop(this);
    if (IsRankedCategory(title)) {
        order = ui::kSort_3;
        direction = 1;
    }
    BSString_Set_0d710((BSStringRaw*)&this->searchTitle, title, 0);
    this->unkC8 = order;
    this->sortDirection = direction;

    msvc::Vector<MarketplaceItem*> items = {};  // src: GUESS (high)
    GetSortedSearchResults(order, direction, &items);
    SearchResultsPage_SetItems(this, title, &items);
    this->UpdateSortLabel(order, direction);
    this->isCategoryShown = 0;
    this->isInputLocked = 1;
    this->inputLockElapsed = 0.0f;
    items.Tidy();
}

// sub_141616190  name: SearchResultsPage::ShowCategory  // src: GUESS (confidence: medium) (keeps the category and its sorting, asks the server for more, then lists the entries)
// sub_141616190: lists a category of the Creations menu on the results page. The popular and liked categories and the library have an order of
// their own; a category that is not complete yet asks the server for its next entries.
void SearchResultsPage::ShowCategory(void* category__p, int order /* src: GUESS (medium) */, int direction /* src: GUESS (medium) */) {
    SKD_FN(141616190);
    MarketplaceCategory* category /* src: GUESS (high) */ = (MarketplaceCategory*)category__p;
    ui::StartFromTop(this);
    this->unkC8 = order;
    this->sortDirection = direction;
    this->category = category;

    bool ownOrder = true;  // src: GUESS (medium)
    if (IsCategory(category, kCategory_MostPopularThisMonth) || IsCategory(category, kCategory_MostLikedThisWeek)) {
        order = ui::kSort_3;
        direction = 1;
    } else if (IsCategory(category, kCategory_B)) {
        order = ui::kSort_2;
        direction = 1;
    } else if (IsCategory(category, kCategory_MyLibrary)) {
        order = ui::kSort_0;
        direction = 0;
    } else {
        ownOrder = false;
    }

    AskForMore(category);
    if (ownOrder)
        SortContentList(order, direction, &((MarketplaceCategory*)this->category)->items);

    const MarketplaceCategory* shown = (MarketplaceCategory*)this->category;  // src: GUESS (medium)
    SearchResultsPage_SetItems(this, shown->tag.Data(), &shown->items);
}
