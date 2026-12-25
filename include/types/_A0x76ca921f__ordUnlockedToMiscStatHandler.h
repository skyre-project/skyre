// ?A0x76ca921f::ordUnlockedToMiscStatHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct _A0x76ca921f__ordUnlockedToMiscStatHandler;

struct _A0x76ca921f__ordUnlockedToMiscStatHandler_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(_A0x76ca921f__ordUnlockedToMiscStatHandler_vtbl) == 0x10, "_A0x76ca921f__ordUnlockedToMiscStatHandler vtable");

struct _A0x76ca921f__ordUnlockedToMiscStatHandler {
    union {
    void* __vftable;                          // 00
    const _A0x76ca921f__ordUnlockedToMiscStatHandler_vtbl* vtbl;
    };
};

static_assert(sizeof(_A0x76ca921f__ordUnlockedToMiscStatHandler) == 0x8, "_A0x76ca921f__ordUnlockedToMiscStatHandler layout");
static_assert(offsetof(_A0x76ca921f__ordUnlockedToMiscStatHandler, __vftable) == 0x00, "_A0x76ca921f__ordUnlockedToMiscStatHandler layout");
