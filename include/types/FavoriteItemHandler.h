// FavoriteItemHandler -- layout inferred: the class TEMPLATE FavoriteItemHandler<...>, 3
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct FavoriteItemHandler {
    void* __vftable;                          // 00
    clib::BSTArray<void> recentItems;         // 08  BSTArray<void>  // src: GUESS (confidence: medium) (each attack event appends its item; the oldest is dropped when the array is full)
};

static_assert(sizeof(FavoriteItemHandler) == 0x20, "FavoriteItemHandler layout");
static_assert(offsetof(FavoriteItemHandler, __vftable) == 0x00, "FavoriteItemHandler layout");
static_assert(offsetof(FavoriteItemHandler, recentItems) == 0x08, "FavoriteItemHandler layout");
