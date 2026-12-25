// ItemCard -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ItemCard.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct ItemCard {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::GFxValue obj;                       // 00  GFxValue
    clib::BSString infoText;                  // 18  BSString
    clib::BSString shoutRecoveryText;         // 28  BSString  // src: GUESS (confidence: high) (SetShout appends each word's recovery time and sends the text as spellCost)
    void* view;                               // 38  GPtr<GFxMovieView>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SetForm(void* form__p);             // sub_140948740
    SKD_METHOD void SetItem(void** formAndExtra /* src: GUESS (low) */, bool skipOwnership /* src: GUESS (low) */); // sub_1409472c0
};

static_assert(sizeof(ItemCard) == 0x40, "ItemCard layout");
static_assert(offsetof(ItemCard, obj) == 0x00, "ItemCard layout");
static_assert(offsetof(ItemCard, infoText) == 0x18, "ItemCard layout");
static_assert(offsetof(ItemCard, shoutRecoveryText) == 0x28, "ItemCard layout");
static_assert(offsetof(ItemCard, view) == 0x38, "ItemCard layout");
