// InventoryUtils::?A0x3f954fdf::ornHasKeywordVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct InventoryUtils___A0x3f954fdf__ornHasKeywordVisitor {
    void* __vftable;                          // 00
    void* unk08;                              // 08
    int8_t hasKeyword;                        // 10  std::int8_t  // src: GUESS (confidence: high) (set to the HasKeyword result of a worn item; the visit stops once true)
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(InventoryUtils___A0x3f954fdf__ornHasKeywordVisitor) == 0x18, "InventoryUtils___A0x3f954fdf__ornHasKeywordVisitor layout");
static_assert(offsetof(InventoryUtils___A0x3f954fdf__ornHasKeywordVisitor, __vftable) == 0x00, "InventoryUtils___A0x3f954fdf__ornHasKeywordVisitor layout");
static_assert(offsetof(InventoryUtils___A0x3f954fdf__ornHasKeywordVisitor, unk08) == 0x08, "InventoryUtils___A0x3f954fdf__ornHasKeywordVisitor layout");
static_assert(offsetof(InventoryUtils___A0x3f954fdf__ornHasKeywordVisitor, hasKeyword) == 0x10, "InventoryUtils___A0x3f954fdf__ornHasKeywordVisitor layout");
