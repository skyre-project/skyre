// MagicItemList -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/MagicItemList.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct TESObjectREFR;  // classhdr: method type
struct MagicItemList {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* view;                               // 00  GPtr<GFxMovieView>
    clib::GFxValue root;                      // 08  GFxValue
    clib::GFxValue entryList;                 // 20  GFxValue
    clib::BSTArray<void*> items;              // 38  BSTArray<Item*>
    bool isUpdatePending;                     // 50  // src: GUESS (confidence: medium) (set when an inventory update message is sent, cleared after the list is rebuilt)
    uint8_t pad51;                            // 51  std::uint8_t
    uint16_t pad52;                           // 52  std::uint16_t
    uint32_t pad54;                           // 54  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Update_Impl(TESObjectREFR* updateTarget /* src: GUESS (low) */); // sub_140956ef0
    SKD_METHOD void Clear();                            // sub_140956980
};

static_assert(sizeof(MagicItemList) == 0x58, "MagicItemList layout");
static_assert(offsetof(MagicItemList, view) == 0x00, "MagicItemList layout");
static_assert(offsetof(MagicItemList, root) == 0x08, "MagicItemList layout");
static_assert(offsetof(MagicItemList, entryList) == 0x20, "MagicItemList layout");
static_assert(offsetof(MagicItemList, items) == 0x38, "MagicItemList layout");
static_assert(offsetof(MagicItemList, isUpdatePending) == 0x50, "MagicItemList layout");
static_assert(offsetof(MagicItemList, pad51) == 0x51, "MagicItemList layout");
static_assert(offsetof(MagicItemList, pad52) == 0x52, "MagicItemList layout");
static_assert(offsetof(MagicItemList, pad54) == 0x54, "MagicItemList layout");
