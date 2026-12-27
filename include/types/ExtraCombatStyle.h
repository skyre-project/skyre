// ExtraCombatStyle -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCombatStyle.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct BSExtraData;
struct TESCombatStyle;
struct ExtraCombatStyle;

struct ExtraCombatStyle_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCombatStyle* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCombatStyle* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCombatStyle_vtbl) == 0x18, "ExtraCombatStyle vtable");

struct ExtraCombatStyle : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCombatStyle();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140186030
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140186010

    // flat union member was: const ExtraCombatStyle_vtbl* vtbl;            // classhdr: vtable access

    TESCombatStyle* combatStyle;              // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraCombatStyle* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017c650
};

static_assert(sizeof(ExtraCombatStyle) == 0x18, "ExtraCombatStyle layout");
static_assert(offsetof(ExtraCombatStyle, next) == 0x08, "ExtraCombatStyle layout");
static_assert(offsetof(ExtraCombatStyle, combatStyle) == 0x10, "ExtraCombatStyle layout");
