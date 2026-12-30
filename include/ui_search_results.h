// ui_search_results.h -- what the two functions that give the Creations menu's results page something new to list begin with.
#pragma once
#include "types/SearchResultsPage.h"
#include "ui_tween.h"

extern "C" float DAT_1420db8b8;                // the height of the list, in screens
extern "C" void SearchResultsPage_SetItems(SearchResultsPage* page, const char* title, const void* items);  // 141615970: shows the entries of a std::vector<MarketplaceItem*>

namespace ui {

// How the results page sorts; src: GUESS (confidence: low)
enum { kSort_0 = 0, kSort_2 = 2, kSort_3 = 3 };

__forceinline void StartFromTop(SearchResultsPage* page) {
    TweenAt(&page->scrollOffset).Set(0.0f, 3);
    (float&)page->unk9C = 470.0f;
    page->isCategoryShown = 1;
    page->left = 0.0f;
    page->top = 0.0f;
    page->right = 3840.0f;
    page->bottom = (DAT_1420db8b8 + 1.0f) * 2160.0f;
}

}  // namespace ui
