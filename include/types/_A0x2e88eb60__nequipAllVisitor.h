// ?A0x2e88eb60::nequipAllVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct InventoryEntryData;
struct TESBoundObject;
struct _A0x2e88eb60__nequipAllVisitor;

struct _A0x2e88eb60__nequipAllVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x2e88eb60__nequipAllVisitor* self, unsigned int flags);
    /* 001 */ void* Visit;
    /* 002 */ bool (*ShouldVisit)(_A0x2e88eb60__nequipAllVisitor* self, InventoryEntryData* entryData, TESBoundObject* object);
    /* 003 */ void* VisitImpl;  // src: LE_MAP
};
static_assert(sizeof(_A0x2e88eb60__nequipAllVisitor_vtbl) == 0x20, "_A0x2e88eb60__nequipAllVisitor vtable");

struct _A0x2e88eb60__nequipAllVisitor {
    union {
    void* __vftable;                          // 00
    const _A0x2e88eb60__nequipAllVisitor_vtbl* vtbl;
    };
    void* actor;                              // 08  // src: GUESS (confidence: high) (used as the Actor whose items are unequipped)
};

static_assert(sizeof(_A0x2e88eb60__nequipAllVisitor) == 0x10, "_A0x2e88eb60__nequipAllVisitor layout");
static_assert(offsetof(_A0x2e88eb60__nequipAllVisitor, __vftable) == 0x00, "_A0x2e88eb60__nequipAllVisitor layout");
static_assert(offsetof(_A0x2e88eb60__nequipAllVisitor, actor) == 0x08, "_A0x2e88eb60__nequipAllVisitor layout");
