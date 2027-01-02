// BGSPerk::ApplyPerksVisitor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPerk/BGSPerk__ApplyPerksVisitor.cpp;
// keep it in step with the class file.
// REAL BASES: PerkRankVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at PerkRankVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/PerkRankVisitor.h"

struct Actor;
struct BGSPerk__ApplyPerksVisitor;

struct Struct_140397ab0;  // classhdr: method type
struct BGSPerk__ApplyPerksVisitor_vtbl {
    /* 000 */ bool (*operator_)(BGSPerk__ApplyPerksVisitor* self);
};
static_assert(sizeof(BGSPerk__ApplyPerksVisitor_vtbl) == 0x8, "BGSPerk__ApplyPerksVisitor vtable");

struct BGSPerk__ApplyPerksVisitor : public PerkRankVisitor {
    Actor* owner;                             // 08  src: FO4_PDB (confidence: medium) BGSPerk::ApplyPerksVisitor::pOwner
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPerk__ApplyPerksVisitor();       // slot 000

    // flat union member was: const BGSPerk__ApplyPerksVisitor_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int VisitEntry(Struct_140397ab0* apPerkRankData /* name src: FO4_PDB */); // sub_140397ab0
};

static_assert(sizeof(BGSPerk__ApplyPerksVisitor) == 0x10, "BGSPerk__ApplyPerksVisitor layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
