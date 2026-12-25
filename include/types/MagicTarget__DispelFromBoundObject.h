// MagicTarget::DispelFromBoundObject -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/magic/MagicTarget/MagicTarget__DispelFromBoundObject.cpp;
// keep it in step with the class file.
// REAL BASES: MagicTarget__ForEachActiveEffectVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicTarget__ForEachActiveEffectVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicTarget__ForEachActiveEffectVisitor.h"

struct MagicTarget__DispelFromBoundObject;

struct ActiveEffect;  // classhdr: method type
struct MagicTarget__DispelFromBoundObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MagicTarget__DispelFromBoundObject* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(MagicTarget__DispelFromBoundObject_vtbl) == 0x10, "MagicTarget__DispelFromBoundObject vtable");

struct SpellItem;  // classhdr: method type
struct MagicTarget__DispelFromBoundObject : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MagicTarget__DispelFromBoundObject(); // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1405d3ae0

    // flat union member was: const MagicTarget__DispelFromBoundObject_vtbl* vtbl; // classhdr: vtable access

    void* spell;                              // 08  // src: FO4_PDB +0x8 (old: unk08)
    uint32_t casterHandle;                    // 10  std::uint32_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    int64_t object;                           // 18  std::int64_t  // src: FO4_PDB +0x18 (old: unk18)
    void* effectItem;                         // 20  // src: FO4_PDB +0x20 (old: unk20)
    void* target;                             // 28  // src: FO4_PDB +0x28 (old: unk28)
    uint32_t onlyThisSource;                  // 30  std::uint32_t  // src: FO4_PDB +0x30 (old: unk30)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Visit(ActiveEffect* effect /* src: GUESS (high) */); // sub_1405d3ae0
    SKD_METHOD MagicTarget__DispelFromBoundObject* scalar_deleting_dtor(char deleteFlags /* src: GUESS (medium) */); // sub_1405d4720
    SKD_METHOD int DispelFromBoundObject(SpellItem* ctx /* src: GUESS (low) */, int* flagsPtr /* src: GUESS (low) */, void* extra0 /* src: GUESS (low) */, void* extra1 /* src: GUESS (low) */, int extra2 /* src: GUESS (low) */); // sub_1405d0e30
};

static_assert(sizeof(MagicTarget__DispelFromBoundObject) == 0x38, "MagicTarget__DispelFromBoundObject layout");
static_assert(offsetof(MagicTarget__DispelFromBoundObject, spell) == 0x08, "MagicTarget__DispelFromBoundObject layout");
static_assert(offsetof(MagicTarget__DispelFromBoundObject, casterHandle) == 0x10, "MagicTarget__DispelFromBoundObject layout");
static_assert(offsetof(MagicTarget__DispelFromBoundObject, object) == 0x18, "MagicTarget__DispelFromBoundObject layout");
static_assert(offsetof(MagicTarget__DispelFromBoundObject, effectItem) == 0x20, "MagicTarget__DispelFromBoundObject layout");
static_assert(offsetof(MagicTarget__DispelFromBoundObject, target) == 0x28, "MagicTarget__DispelFromBoundObject layout");
static_assert(offsetof(MagicTarget__DispelFromBoundObject, onlyThisSource) == 0x30, "MagicTarget__DispelFromBoundObject layout");
