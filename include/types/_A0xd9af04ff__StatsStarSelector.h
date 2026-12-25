// ?A0xd9af04ff::StatsStarSelector -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct _A0xd9af04ff__StatsStarSelector;

struct _A0xd9af04ff__StatsStarSelector_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(_A0xd9af04ff__StatsStarSelector_vtbl) == 0x8, "_A0xd9af04ff__StatsStarSelector vtable");

struct _A0xd9af04ff__StatsStarSelector {
    union {
    void* __vftable;                          // 00
    const _A0xd9af04ff__StatsStarSelector_vtbl* vtbl;
    };
    void* unk08;                              // 08
    uint64_t unk10;                           // 10  std::uint64_t
    int64_t unk18;                            // 18  std::int64_t
    float unk20;                              // 20
    float unk24;                              // 24
    float unk28;                              // 28
    float unk2C;                              // 2C
    float unk30;                              // 30
    float unk34;                              // 34
    float unk38;                              // 38
    float unk3C;                              // 3C
    float unk40;                              // 40
    float unk44;                              // 44
    float unk48;                              // 48
    float unk4C;                              // 4C
    float unk50;                              // 50
    float unk54;                              // 54
    float unk58;                              // 58
    unsigned char _pad_5C[0x30];
    int32_t unk8C;                            // 8C  std::int32_t
    float unk90;                              // 90
    float unk94;                              // 94
    uint8_t unk98;                            // 98  std::uint8_t
    uint8_t unk99;                            // 99  std::uint8_t
    unsigned char _pad_9A[0x6];
};

static_assert(sizeof(_A0xd9af04ff__StatsStarSelector) == 0xA0, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, __vftable) == 0x00, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk08) == 0x08, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk10) == 0x10, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk18) == 0x18, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk20) == 0x20, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk24) == 0x24, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk28) == 0x28, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk2C) == 0x2C, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk30) == 0x30, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk34) == 0x34, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk38) == 0x38, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk3C) == 0x3C, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk40) == 0x40, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk44) == 0x44, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk48) == 0x48, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk4C) == 0x4C, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk50) == 0x50, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk54) == 0x54, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk58) == 0x58, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk8C) == 0x8C, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk90) == 0x90, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk94) == 0x94, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk98) == 0x98, "_A0xd9af04ff__StatsStarSelector layout");
static_assert(offsetof(_A0xd9af04ff__StatsStarSelector, unk99) == 0x99, "_A0xd9af04ff__StatsStarSelector layout");
