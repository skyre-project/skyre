// ?A0x69accfbb::nloadWornItemEnchantsVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct InventoryEntryData;
struct TESBoundObject;
struct _A0x69accfbb__nloadWornItemEnchantsVisitor;

struct _A0x69accfbb__nloadWornItemEnchantsVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x69accfbb__nloadWornItemEnchantsVisitor* self, unsigned int flags);
    /* 001 */ void* Visit;
    /* 002 */ bool (*ShouldVisit)(_A0x69accfbb__nloadWornItemEnchantsVisitor* self, InventoryEntryData* entryData, TESBoundObject* object);
    /* 003 */ void* VisitImpl;  // src: LE_MAP
};
static_assert(sizeof(_A0x69accfbb__nloadWornItemEnchantsVisitor_vtbl) == 0x20, "_A0x69accfbb__nloadWornItemEnchantsVisitor vtable");

struct _A0x69accfbb__nloadWornItemEnchantsVisitor {
    union {
    void* __vftable;                          // 00
    const _A0x69accfbb__nloadWornItemEnchantsVisitor_vtbl* vtbl;
    };
};

static_assert(sizeof(_A0x69accfbb__nloadWornItemEnchantsVisitor) == 0x8, "_A0x69accfbb__nloadWornItemEnchantsVisitor layout");
static_assert(offsetof(_A0x69accfbb__nloadWornItemEnchantsVisitor, __vftable) == 0x00, "_A0x69accfbb__nloadWornItemEnchantsVisitor layout");
