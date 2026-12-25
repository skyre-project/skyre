// ?A0x2dbbcb74::armthCalcFunc -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct InventoryEntryData;
struct TESBoundObject;
struct _A0x2dbbcb74__armthCalcFunc;

struct _A0x2dbbcb74__armthCalcFunc_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x2dbbcb74__armthCalcFunc* self, unsigned int flags);
    /* 001 */ void* Visit;
    /* 002 */ bool (*ShouldVisit)(_A0x2dbbcb74__armthCalcFunc* self, InventoryEntryData* entryData, TESBoundObject* object);
    /* 003 */ void* VisitImpl;  // src: LE_MAP
};
static_assert(sizeof(_A0x2dbbcb74__armthCalcFunc_vtbl) == 0x20, "_A0x2dbbcb74__armthCalcFunc vtable");

struct _A0x2dbbcb74__armthCalcFunc {
    union {
    void* __vftable;                          // 00
    const _A0x2dbbcb74__armthCalcFunc_vtbl* vtbl;
    };
    float unk08;                              // 08
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(_A0x2dbbcb74__armthCalcFunc) == 0x10, "_A0x2dbbcb74__armthCalcFunc layout");
static_assert(offsetof(_A0x2dbbcb74__armthCalcFunc, __vftable) == 0x00, "_A0x2dbbcb74__armthCalcFunc layout");
static_assert(offsetof(_A0x2dbbcb74__armthCalcFunc, unk08) == 0x08, "_A0x2dbbcb74__armthCalcFunc layout");
