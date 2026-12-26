// ?A0xf43600f6::CanCastWornEnchantmentVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: MagicTarget__ForEachActiveEffectVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicTarget__ForEachActiveEffectVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicTarget__ForEachActiveEffectVisitor.h"

struct _A0xf43600f6__CanCastWornEnchantmentVisitor;

struct _A0xf43600f6__CanCastWornEnchantmentVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xf43600f6__CanCastWornEnchantmentVisitor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(_A0xf43600f6__CanCastWornEnchantmentVisitor_vtbl) == 0x10, "_A0xf43600f6__CanCastWornEnchantmentVisitor vtable");

struct _A0xf43600f6__CanCastWornEnchantmentVisitor : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xf43600f6__CanCastWornEnchantmentVisitor(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1406da680

    // flat union member was: const _A0xf43600f6__CanCastWornEnchantmentVisitor_vtbl* vtbl; // classhdr: vtable access

    void* toEquip;                            // 08  // src: FO4_PDB (confidence: medium) CanCastWornEnchantmentVisitor::pToEquip (pointer followed by the result flag, as in Fallout 4)
    uint8_t unk10;                            // 10  std::uint8_t
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(_A0xf43600f6__CanCastWornEnchantmentVisitor) == 0x18, "_A0xf43600f6__CanCastWornEnchantmentVisitor layout");
static_assert(offsetof(_A0xf43600f6__CanCastWornEnchantmentVisitor, toEquip) == 0x08, "_A0xf43600f6__CanCastWornEnchantmentVisitor layout");
static_assert(offsetof(_A0xf43600f6__CanCastWornEnchantmentVisitor, unk10) == 0x10, "_A0xf43600f6__CanCastWornEnchantmentVisitor layout");
