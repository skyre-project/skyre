// FinishActiveEffectVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/FinishActiveEffectVisitor.cpp;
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

struct ActiveEffect;
struct FinishActiveEffectVisitor;

struct FinishActiveEffectVisitor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(FinishActiveEffectVisitor* self, unsigned int flags);
    /* 001 */ void* Accept;
};
static_assert(sizeof(FinishActiveEffectVisitor_vtbl) == 0x10, "FinishActiveEffectVisitor vtable");

struct FinishActiveEffectVisitor : public MagicTarget__ForEachActiveEffectVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FinishActiveEffectVisitor();        // slot 000
    virtual int32_t Accept(ActiveEffect* effect) override; // slot 001  retail: sub_1405ba820

    // flat union member was: const FinishActiveEffectVisitor_vtbl* vtbl;   // classhdr: vtable access

    ActiveEffect* endingEffect;               // 08  // src: FO4_PDB +0x8 (old: unk08)  // type src: FO4_PDB
    int8_t found;                             // 10  std::int8_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_11[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int Accept(char* node /* src: GUESS (medium) list node being visited */); // sub_1405ba820
    SKD_METHOD FinishActiveEffectVisitor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_1405ba920
};

static_assert(sizeof(FinishActiveEffectVisitor) == 0x18, "FinishActiveEffectVisitor layout");
static_assert(offsetof(FinishActiveEffectVisitor, endingEffect) == 0x08, "FinishActiveEffectVisitor layout");
static_assert(offsetof(FinishActiveEffectVisitor, found) == 0x10, "FinishActiveEffectVisitor layout");
