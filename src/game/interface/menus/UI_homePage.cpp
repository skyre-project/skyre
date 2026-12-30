// UI_homePage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_homePage.h
#include "types/UI_homePage.h"
#include <intrin.h>
#include "marketplace_category.h"
#include "types/UI_ScrollingList.h"
#include "ui_slots.h"
#include "ui_tween.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415ffe00_subObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ffe00_subObject {
    unsigned char _pad_0[0x10];
    unsigned char arrayBase[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415ffe00_subObject) == 0x18, "Struct_1415ffe00_subObject layout");
}
extern "C" char DAT_141b5a5a8[];
extern "C" char DAT_141b5c180[];
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void UI_homePage_SelectNextList(UI_homePage* page);  // 1415fe890
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const char* event);  // 1415c1cc0
extern "C" bool sub_1415d0ee0(void* category, unsigned int count);
// asks the server for more entries
namespace {

const size_t kFullColumns = 5;  // src: GUESS (confidence: medium)
const unsigned int kFirstEntries = 10;  // src: GUESS (confidence: high)

__forceinline UI_ScrollingList* List(const UI_homePage* page, unsigned int index) { return ((UI_ScrollingList**)page->scrollingLists.data)[index]; }

__forceinline size_t EntryCount(const UI_ScrollingList* list) { return (void**)list->entriesEnd - (void**)list->entriesBegin; }

// The places of the lists that have no entries and take no room: a std::vector<int> at +98
__forceinline const msvc::Vector<int>& EmptyLists(const UI_homePage* page) { return *(const msvc::Vector<int>*)&page->emptyListsBegin; }

__forceinline int CountEmptyAbove(const UI_homePage* page, int place) {
    int count = 0;
    for (const int* list = EmptyLists(page).first; list != EmptyLists(page).last; ++list)
        count += *list < place;
    return count;
}

__forceinline int CountEmptyBelow(const UI_homePage* page, int place) {
    int count = 0;
    for (const int* list = EmptyLists(page).first; list != EmptyLists(page).last; ++list)
        count += *list > place;
    return count;
}

// Chooses the entry in the column that was chosen in the list above.
__forceinline void KeepColumn(const UI_ScrollingList* from, UI_ScrollingList* to) {
    size_t column = from->selectedColumn;
    const size_t count = EntryCount(to);
    if (count < kFullColumns && column > count - 1)
        column = count - 1;
    to->selectedColumn = column;
    ui::Slots(to)->Select(to->firstVisibleIndex + (int)column);
}

__forceinline void ScrollTo(UI_homePage* page, int listsAbove) {
    const float shown = (float)page->scrollingLists.size - (float)(size_t)(EmptyLists(page).last - EmptyLists(page).first);
    const float lowest = (2.3f - shown) * page->rowHeight;
    const float wanted = -((float)(listsAbove - 1) * page->rowHeight) - page->rowOffset;
    const float target = lowest > wanted ? lowest : wanted;
    if (target != page->scrollTarget)
        ui::TweenAt(&page->scrollOffset).MoveTo(target, 1, 0.25f);
}

}
// sub_1415fee40 -- menu list: move focus from the current item to item a2 (focus-select a3,
// verify the item's selection index), and optionally recompute the scroll target (clamped) and
// restart the scroll animation if it changed.
namespace {
// Struct_1415fee40_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fee40_item {
    unsigned char _pad_0[0x80];
    int selectionIndex;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fee40_item) == 0x84, "Struct_1415fee40_item layout");
}
extern "C" char vtbl_141b5b570[];
namespace {
struct Item {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual int GetSel();  // +0x90
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void SetSel(int);           // +0xb8
    virtual void SetFocus(bool);        // +0xc0
};
struct Menu {
    char _0[0x68];
    unsigned cur;
    float f6c, f70, f74;
    int mode78;
    float f7c;
    long long q80;
    float f88, f8c;
    char _90[8];
    float* b98;
    float* e98;
    char _a8[0x38];
    Item** items;
    char _e8[8];
    unsigned fF0;
};
}

// sub_1415ffe00  name: UI_homePage::UI_homePage  // src: GUESS (confidence: high) (base-class init call, vtable store at offset 0, field zeroing, embedded sub-object init; matches the)
UI_homePage* UI_homePage::Construct() {
    SKD_FN(1415ffe00);
    UI_homePage* self /* src: GUESS (high) */ = this;
    try {
        __m128 initRect = *(const __m128*)kVec4_0_0_1_1;  // src: GUESS (low) constant loaded from global
        self->UI_element::Construct(0, 0, (const float*)&initRect);
        *(void**)self = UI_homePage_vftable;
        *(unsigned long long*)&self->scrollOffset = 0;
        *(unsigned long long*)&self->scrollTarget = 0;
        *(unsigned long long*)&self->unk7C = 0;
        this->unk84 = 0;
        this->emptyListsBegin = nullptr;
        this->emptyListsEnd = 0;
        this->emptyListsCapacityEnd = 0;
        Struct_1415ffe00_subObject* subObject = (Struct_1415ffe00_subObject*)&self->scrollingLists;  // src: GUESS (medium) embedded sub-object at +0xE0
        BSTArrayHeapAllocator_ctor(subObject);
        BSTArrayBase_ctor(&subObject->arrayBase);
    } catch (...) {
        throw;
    }
    return self;
}

// sub_1415fe890  name: UI_homePage::SelectNextList  // src: GUESS (confidence: medium) (moves the choice one list down, scrolls, updates the two arrows)
// sub_1415fe890: the player goes down to the next list on the home page of the Creations menu. The same column stays chosen, lists without entries are
// skipped, the page scrolls so that the chosen list stands at the top, and the list that comes into view asks the server for its entries.
void UI_homePage::SelectNextList() {
    SKD_FN(1415fe890);
    if ((int)this->selectedListIndex >= (int)(this->scrollingLists.size - 1)) {
        ui::Slots((UI_element*)this->scrollDownButton)->Show(false);
        return;
    }

    ui::Slots(List(this, this->selectedListIndex))->SetFocus(false);
    ++this->selectedListIndex;
    if (this->selectedListIndex != 1)
        KeepColumn(List(this, this->selectedListIndex - 1), List(this, this->selectedListIndex));
    if ((int)EntryCount(List(this, this->selectedListIndex)) == 0)
        UI_homePage_SelectNextList(this);

    const int emptyAbove = CountEmptyAbove(this, this->selectedListIndex);  // src: GUESS (high)
    ui::Slots(List(this, this->selectedListIndex))->SetFocus(true);
    SendMarketplaceEvent_c1cc0(3, "UIMenuFocus");
    ScrollTo(this, this->selectedListIndex - emptyAbove);

    const unsigned int comingIntoView = this->selectedListIndex + 3;  // src: GUESS (medium)
    if ((int)comingIntoView < (int)this->scrollingLists.size) {
        const UI_ScrollingList* list = List(this, comingIntoView);  // src: GUESS (high)
        if (list && (int)EntryCount(list) == 0 && list->category)
            sub_1415d0ee0(list->category, kFirstEntries);
    }

    const int emptyBelow = CountEmptyBelow(this, this->selectedListIndex);  // src: GUESS (high)
    ui::Slots((UI_element*)this->scrollDownButton)->Show((int)this->selectedListIndex < (int)(this->scrollingLists.size - emptyBelow - 1));
    ui::Slots((UI_element*)this->scrollUpButton)->Show(true);
}

// sub_1415fee40  name: UI_homePage::SetSelectedItem  // src: GUESS (confidence: medium) (clears focus on the current item, sets the new index and selection, plays "UIMenuFocus", recomputes )
// sub_1415fee40 -- menu list: move focus from the current item to item a2 (focus-select a3,
// verify the item's selection index), and optionally recompute the scroll target (clamped) and
// restart the scroll animation if it changed.
void UI_homePage::SetSelectedItem(unsigned index /* src: GUESS (high) */, int selection /* src: GUESS (high) */, bool updateScroll /* src: GUESS (medium) */) {
    SKD_FN(1415fee40);
    Menu* menu /* src: GUESS (high) */ = (Menu*)this;
    menu->items[menu->cur]->SetFocus(false);
    if (selection >= 0) {
        menu->cur = index;
        Item* item = menu->items[index];  // src: GUESS (high)
        int sel;  // src: GUESS (medium)
        // Items of the vtable type expose the selection index as a raw field.
        if (*(void**)item == (void*)vtbl_141b5b570)
            sel = ((Struct_1415fee40_item*)item)->selectionIndex;
        else
            sel = item->GetSel();
        if (sel != selection) ((void (*)(int, const char*))SendMarketplaceEvent_c1cc0)(3, "UIMenuFocus");
        menu->items[menu->cur]->SetSel(selection);
        if (index == 0) *((char*)menu->items[menu->cur] + 0x99) = 1;
        menu->items[menu->cur]->SetFocus(true);
        if (updateScroll) {
            float count = (float)(unsigned long long)(menu->e98 - menu->b98);  // src: GUESS (medium)
            float upper = (2.3f - ((float)menu->fF0 - count)) * menu->f88;  // src: GUESS (low)
            float lower = -((float)(int)menu->cur * menu->f88) - menu->f8c;  // src: GUESS (low)
            float scrollTarget = (upper > lower) ? upper : lower;  // src: GUESS (medium)
            if (scrollTarget != menu->f74) {
                float oldPos = menu->f6c;  // src: GUESS (medium)
                float duration = 0.25f;  // src: GUESS (medium)
                float newPos;  // src: GUESS (medium)
                if (oldPos == scrollTarget) {
                    duration = 0.0f;
                    newPos = scrollTarget;
                } else
                    newPos = oldPos;  // src: GUESS (low)
                menu->f6c = newPos;
                menu->q80 = 0;
                menu->f70 = oldPos;
                menu->f74 = scrollTarget;
                menu->f7c = duration;
                menu->mode78 = 1;
            }
        }
    }
}
