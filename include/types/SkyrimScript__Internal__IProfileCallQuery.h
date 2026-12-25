// SkyrimScript::Internal::IProfileCallQuery -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct SkyrimScript__Internal__IProfileCallQuery;

struct SkyrimScript__Internal__IProfileCallQuery_vtbl {
    /* 000 */ void* GetSelfVariable;  // src: LE_MAP
    /* 001 */ void* GetScriptName;  // src: LE_MAP
    /* 002 */ void* GetStateName;  // src: LE_MAP
    /* 003 */ void* GetFunctionName;  // src: LE_MAP
};
static_assert(sizeof(SkyrimScript__Internal__IProfileCallQuery_vtbl) == 0x20, "SkyrimScript__Internal__IProfileCallQuery vtable");

struct SkyrimScript__Internal__IProfileCallQuery {
    union {
    void* __vftable;                          // 00
    const SkyrimScript__Internal__IProfileCallQuery_vtbl* vtbl;
    };
};

static_assert(sizeof(SkyrimScript__Internal__IProfileCallQuery) == 0x8, "SkyrimScript__Internal__IProfileCallQuery layout");
static_assert(offsetof(SkyrimScript__Internal__IProfileCallQuery, __vftable) == 0x00, "SkyrimScript__Internal__IProfileCallQuery layout");
