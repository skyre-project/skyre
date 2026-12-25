// ItemList -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ItemList.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct TESObjectREFR;  // classhdr: method type
struct InventoryEntryData;  // classhdr: method type
struct ItemList {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* view;                               // 00  GPtr<GFxMovieView>
    clib::GFxValue root;                      // 08  GFxValue
    clib::GFxValue entryList;                 // 20  GFxValue
    clib::BSTArray<void*> items;              // 38  BSTArray<Item*>
    bool updatePending;                       // 50
    uint8_t pad51;                            // 51  std::uint8_t
    uint16_t pad52;                           // 52  std::uint16_t
    uint32_t pad54;                           // 54  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Update_Impl(TESObjectREFR* msg /* src: GUESS (low) */); // sub_140905930
    SKD_METHOD InventoryEntryData* GetSelectedEntry();  // sub_140905370
    SKD_METHOD void ClearItems();                       // sub_140904f70
};

static_assert(sizeof(ItemList) == 0x58, "ItemList layout");
static_assert(offsetof(ItemList, view) == 0x00, "ItemList layout");
static_assert(offsetof(ItemList, root) == 0x08, "ItemList layout");
static_assert(offsetof(ItemList, entryList) == 0x20, "ItemList layout");
static_assert(offsetof(ItemList, items) == 0x38, "ItemList layout");
static_assert(offsetof(ItemList, updatePending) == 0x50, "ItemList layout");
static_assert(offsetof(ItemList, pad51) == 0x51, "ItemList layout");
static_assert(offsetof(ItemList, pad52) == 0x52, "ItemList layout");
static_assert(offsetof(ItemList, pad54) == 0x54, "ItemList layout");
