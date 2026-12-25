// ?A0x9f6d6e70::pdateAllDecalsRefFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct _A0x9f6d6e70__pdateAllDecalsRefFunctor;

struct _A0x9f6d6e70__pdateAllDecalsRefFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0x9f6d6e70__pdateAllDecalsRefFunctor_vtbl) == 0x10, "_A0x9f6d6e70__pdateAllDecalsRefFunctor vtable");

struct _A0x9f6d6e70__pdateAllDecalsRefFunctor {
    union {
    void* __vftable;                          // 00
    const _A0x9f6d6e70__pdateAllDecalsRefFunctor_vtbl* vtbl;
    };
};

static_assert(sizeof(_A0x9f6d6e70__pdateAllDecalsRefFunctor) == 0x8, "_A0x9f6d6e70__pdateAllDecalsRefFunctor layout");
static_assert(offsetof(_A0x9f6d6e70__pdateAllDecalsRefFunctor, __vftable) == 0x00, "_A0x9f6d6e70__pdateAllDecalsRefFunctor layout");
