// ?A0xd9af04ff::pdateConstellationAnims -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct _A0xd9af04ff__pdateConstellationAnims;

struct _A0xd9af04ff__pdateConstellationAnims_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(_A0xd9af04ff__pdateConstellationAnims_vtbl) == 0x8, "_A0xd9af04ff__pdateConstellationAnims vtable");

struct _A0xd9af04ff__pdateConstellationAnims {
    union {
    void* __vftable;                          // 00
    const _A0xd9af04ff__pdateConstellationAnims_vtbl* vtbl;
    };
    void* unk08;                              // 08
};

static_assert(sizeof(_A0xd9af04ff__pdateConstellationAnims) == 0x10, "_A0xd9af04ff__pdateConstellationAnims layout");
static_assert(offsetof(_A0xd9af04ff__pdateConstellationAnims, __vftable) == 0x00, "_A0xd9af04ff__pdateConstellationAnims layout");
static_assert(offsetof(_A0xd9af04ff__pdateConstellationAnims, unk08) == 0x08, "_A0xd9af04ff__pdateConstellationAnims layout");
