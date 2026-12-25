// ?A0xd9af04ff::GetStatsNode -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct _A0xd9af04ff__GetStatsNode;

struct _A0xd9af04ff__GetStatsNode_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(_A0xd9af04ff__GetStatsNode_vtbl) == 0x8, "_A0xd9af04ff__GetStatsNode vtable");

struct _A0xd9af04ff__GetStatsNode {
    union {
    void* __vftable;                          // 00
    const _A0xd9af04ff__GetStatsNode_vtbl* vtbl;
    };
    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(_A0xd9af04ff__GetStatsNode) == 0x20, "_A0xd9af04ff__GetStatsNode layout");
static_assert(offsetof(_A0xd9af04ff__GetStatsNode, __vftable) == 0x00, "_A0xd9af04ff__GetStatsNode layout");
static_assert(offsetof(_A0xd9af04ff__GetStatsNode, unk08) == 0x08, "_A0xd9af04ff__GetStatsNode layout");
static_assert(offsetof(_A0xd9af04ff__GetStatsNode, unk10) == 0x10, "_A0xd9af04ff__GetStatsNode layout");
static_assert(offsetof(_A0xd9af04ff__GetStatsNode, unk14) == 0x14, "_A0xd9af04ff__GetStatsNode layout");
static_assert(offsetof(_A0xd9af04ff__GetStatsNode, unk18) == 0x18, "_A0xd9af04ff__GetStatsNode layout");
