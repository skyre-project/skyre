// UI_ScrollingList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_ScrollingList.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with UI_ScrollingList.cpp.
#include "game_memory.h"
#include "msvc_vector.h"
#include "types/UI_ScrollingList.h"
#include "types/ViewAllEntry.h"
#include "ui_slots.h"
#include "ui_tween.h"
struct UI_element;
struct UI_listEntry;
struct MarketplaceContentEntry;
using MarketplaceItem = MarketplaceContentEntry;
using Entries = msvc::Vector<UI_listEntry*>;
extern "C" UI_listEntry* UI_listEntry_ctor(void* room, UI_element* list, void* item);  // 141624e90
extern "C" UI_listEntry* UI_bannerEntry_ctor(void* room, UI_ScrollingList* list, MarketplaceItem* item);  // 141627820
extern "C" void UI_ScrollingList_CreateListEntry(UI_ScrollingList* list);  // 141619db0
extern "C" UI_listEntry** Vector_InsertReallocate(Entries* entries, UI_listEntry** place, UI_listEntry* const* entry);  // 140140d70
extern "C" void* vtbl_141b5bc20[];
// ViewAllEntry
namespace {

const size_t kTilesBeforeViewAll = 4;  // src: GUESS (confidence: high)
const size_t kLineEntrySize = 0x178;  // src: GUESS (confidence: high)

struct EntrySlots : ui::ElementSlots {
    virtual void FillIn();  // E
};

__forceinline void FillIn(UI_listEntry* entry) { ((EntrySlots*)entry)->FillIn(); }

__forceinline UI_listEntry* NewViewAllEntry(UI_ScrollingList* list) {
    ViewAllEntry* entry = (ViewAllEntry*)game::Allocate(sizeof(ViewAllEntry));
    if (!entry)
        return nullptr;
    UI_listEntry_ctor(entry, list, nullptr);
    *(void**)entry = vtbl_141b5bc20;
    entry->unk148 = 0;
    entry->kind = 4;
    (float&)entry->pictureWidth = 900.0f;
    (float&)entry->pictureHeight = 506.0f;
    ui::TweenAt(&entry->glow).Set(0.0f, 3);
    return entry;
}

__forceinline void PutViewAllFirst(UI_ScrollingList* list, Entries* entries) {
    UI_listEntry* entry = NewViewAllEntry(list);
    FillIn(entry);
    entry->kind = 4;
    UI_listEntry** place;
    msvc::InsertOne(entries, &place, entries->first, &entry, Vector_InsertReallocate);
    list->selectedIndex = 1;
    list->firstVisibleIndex = 1;
    ui::TweenAt(&list->scrollOffset).Set(0.0f, 3);
}

__forceinline UI_listEntry* NewEntry(UI_ScrollingList* list, MarketplaceItem* item) {
    if (list->isTileList) {
        void* room = game::Allocate(sizeof(UI_listEntry));
        return room ? UI_listEntry_ctor(room, list, item) : nullptr;
    }
    void* room = game::Allocate(kLineEntrySize);
    UI_listEntry* entry = room ? UI_bannerEntry_ctor(room, list, item) : nullptr;
    UI_ScrollingList_CreateListEntry(list);
    list->itemOffsetY = -50.0f;
    return entry;
}

}

// sub_14161a020  name: UI_ScrollingList::AddEntry  // src: GUESS (confidence: high) (makes the entry that shows an item and appends it)
// sub_14161a020: adds a creation to a list of the Creations menu, as a tile or as a line. When a list of tiles gets its fifth entry, a "View All" tile
// is put in front of the others.
void UI_ScrollingList::AddEntry(void* item__p) {
    SKD_FN(14161a020);
    MarketplaceItem* item /* src: GUESS (high) */ = (MarketplaceItem*)item__p;
    Entries* entries = (Entries*)&this->entriesBegin;  // src: GUESS (high)
    if (entries->last - entries->first == kTilesBeforeViewAll && this->isTileList)
        PutViewAllFirst(this, entries);

    UI_listEntry* entry = NewEntry(this, item);  // src: GUESS (high)
    FillIn(entry);
    ui::Slots(entry)->Show(false);
    if (entries->endOfBlock == entries->last)
        Vector_InsertReallocate(entries, entries->last, &entry);
    else
        *entries->last++ = entry;
}
