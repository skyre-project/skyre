// ?A0x3f954fdf::nequipArmorFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct InventoryEntryData;
struct TESBoundObject;
struct _A0x3f954fdf__nequipArmorFunctor;

struct _A0x3f954fdf__nequipArmorFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x3f954fdf__nequipArmorFunctor* self, unsigned int flags);
    /* 001 */ void* Visit;
    /* 002 */ bool (*ShouldVisit)(_A0x3f954fdf__nequipArmorFunctor* self, InventoryEntryData* entryData, TESBoundObject* object);
    /* 003 */ void* VisitImpl;  // src: LE_MAP
};
static_assert(sizeof(_A0x3f954fdf__nequipArmorFunctor_vtbl) == 0x20, "_A0x3f954fdf__nequipArmorFunctor vtable");

struct _A0x3f954fdf__nequipArmorFunctor {
    union {
    void* __vftable;                          // 00
    const _A0x3f954fdf__nequipArmorFunctor_vtbl* vtbl;
    };
    uint32_t bipedSlot;                       // 08  std::uint32_t  // src: GUESS (confidence: high) (UnequipArmorInSlot stores the slot index; armor must fill it)
    unsigned char _pad_C[0x4];
    void* actor;                              // 10  // src: GUESS (confidence: high) (passed to UnequipObject as the one unequipping)
};

static_assert(sizeof(_A0x3f954fdf__nequipArmorFunctor) == 0x18, "_A0x3f954fdf__nequipArmorFunctor layout");
static_assert(offsetof(_A0x3f954fdf__nequipArmorFunctor, __vftable) == 0x00, "_A0x3f954fdf__nequipArmorFunctor layout");
static_assert(offsetof(_A0x3f954fdf__nequipArmorFunctor, bipedSlot) == 0x08, "_A0x3f954fdf__nequipArmorFunctor layout");
static_assert(offsetof(_A0x3f954fdf__nequipArmorFunctor, actor) == 0x10, "_A0x3f954fdf__nequipArmorFunctor layout");
