// ?A0xd9af04ff::pdateStarText -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct _A0xd9af04ff__pdateStarText;

struct _A0xd9af04ff__pdateStarText_vtbl {
    /* 000 */ void* operator_;  // src: GUESS (confidence: medium) (a visitor; the overrides are call operators)
};
static_assert(sizeof(_A0xd9af04ff__pdateStarText_vtbl) == 0x8, "_A0xd9af04ff__pdateStarText vtable");

struct _A0xd9af04ff__pdateStarText {
    union {
    void* __vftable;                          // 00
    const _A0xd9af04ff__pdateStarText_vtbl* vtbl;
    };
    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    clib::BSTArray<void> unk10;               // 10  BSTArray<void>
    clib::BSTArray<void> unk28;               // 28  BSTArray<void>
    int64_t unk40;                            // 40  std::int64_t
};

static_assert(sizeof(_A0xd9af04ff__pdateStarText) == 0x48, "_A0xd9af04ff__pdateStarText layout");
static_assert(offsetof(_A0xd9af04ff__pdateStarText, __vftable) == 0x00, "_A0xd9af04ff__pdateStarText layout");
static_assert(offsetof(_A0xd9af04ff__pdateStarText, unk08) == 0x08, "_A0xd9af04ff__pdateStarText layout");
static_assert(offsetof(_A0xd9af04ff__pdateStarText, unk10) == 0x10, "_A0xd9af04ff__pdateStarText layout");
static_assert(offsetof(_A0xd9af04ff__pdateStarText, unk28) == 0x28, "_A0xd9af04ff__pdateStarText layout");
static_assert(offsetof(_A0xd9af04ff__pdateStarText, unk40) == 0x40, "_A0xd9af04ff__pdateStarText layout");
