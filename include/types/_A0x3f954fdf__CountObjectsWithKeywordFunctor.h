// ?A0x3f954fdf::CountObjectsWithKeywordFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: InventoryChanges__IItemChangeVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at InventoryChanges__IItemChangeVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/InventoryChanges__IItemChangeVisitor.h"

struct InventoryEntryData;
struct TESBoundObject;
struct _A0x3f954fdf__CountObjectsWithKeywordFunctor;

struct _A0x3f954fdf__CountObjectsWithKeywordFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x3f954fdf__CountObjectsWithKeywordFunctor* self, unsigned int flags);
    /* 001 */ void* Visit;
    /* 002 */ bool (*ShouldVisit)(_A0x3f954fdf__CountObjectsWithKeywordFunctor* self, InventoryEntryData* entryData, TESBoundObject* object);
    /* 003 */ void* VisitImpl;  // src: LE_MAP
};
static_assert(sizeof(_A0x3f954fdf__CountObjectsWithKeywordFunctor_vtbl) == 0x20, "_A0x3f954fdf__CountObjectsWithKeywordFunctor vtable");

struct _A0x3f954fdf__CountObjectsWithKeywordFunctor : public InventoryChanges__IItemChangeVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x3f954fdf__CountObjectsWithKeywordFunctor(); // slot 000
    virtual int32_t Visit(InventoryEntryData* entryData) override; // slot 001  retail: sub_14023f8c0

    // flat union member was: const _A0x3f954fdf__CountObjectsWithKeywordFunctor_vtbl* vtbl; // classhdr: vtable access

    void* keyword;                            // 08  // src: GUESS (confidence: high) (passed to HasKeyword for each visited item)
    int32_t count;                            // 10  std::int32_t  // src: GUESS (confidence: high) (incremented for every inventory item that matches the keyword)
    int32_t formType;                         // 14  std::int32_t  // src: GUESS (confidence: high) (when not zero, only items of this form type are counted)
};

static_assert(sizeof(_A0x3f954fdf__CountObjectsWithKeywordFunctor) == 0x18, "_A0x3f954fdf__CountObjectsWithKeywordFunctor layout");
static_assert(offsetof(_A0x3f954fdf__CountObjectsWithKeywordFunctor, keyword) == 0x08, "_A0x3f954fdf__CountObjectsWithKeywordFunctor layout");
static_assert(offsetof(_A0x3f954fdf__CountObjectsWithKeywordFunctor, count) == 0x10, "_A0x3f954fdf__CountObjectsWithKeywordFunctor layout");
static_assert(offsetof(_A0x3f954fdf__CountObjectsWithKeywordFunctor, formType) == 0x14, "_A0x3f954fdf__CountObjectsWithKeywordFunctor layout");
