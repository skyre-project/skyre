// BGSPerk::AddPerkVisitor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPerk/BGSPerk__AddPerkVisitor.cpp;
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

struct BGSPerk__AddPerkVisitor;

struct Struct_140397a30;  // classhdr: method type
struct BGSPerk__AddPerkVisitor_vtbl {
    /* 000 */ bool (*operator_)(BGSPerk__AddPerkVisitor* self);
};
static_assert(sizeof(BGSPerk__AddPerkVisitor_vtbl) == 0x8, "BGSPerk__AddPerkVisitor vtable");

struct BGSPerk__AddPerkVisitor : public PerkRankVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPerk__AddPerkVisitor();          // slot 000

    // flat union member was: const BGSPerk__AddPerkVisitor_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long sub_140397a30(Struct_140397a30* apPerkRankData /* name src: FO4_PDB */); // sub_140397a30
};

static_assert(sizeof(BGSPerk__AddPerkVisitor) == 0x8, "BGSPerk__AddPerkVisitor layout");
