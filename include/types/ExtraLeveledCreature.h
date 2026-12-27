// ExtraLeveledCreature -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraLeveledCreature.cpp;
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
struct TESActorBase;
struct ExtraLeveledCreature;

struct ExtraLeveledCreature_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraLeveledCreature* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraLeveledCreature* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraLeveledCreature_vtbl) == 0x18, "ExtraLeveledCreature vtable");

struct ExtraLeveledCreature : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraLeveledCreature();             // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181010

    // flat union member was: const ExtraLeveledCreature_vtbl* vtbl;        // classhdr: vtable access

    TESActorBase* originalBase;               // 10
    TESActorBase* templateBase;               // 18

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraLeveledCreature* Construct();           // sub_140180fe0
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14018f440
};

static_assert(sizeof(ExtraLeveledCreature) == 0x20, "ExtraLeveledCreature layout");
static_assert(offsetof(ExtraLeveledCreature, next) == 0x08, "ExtraLeveledCreature layout");
static_assert(offsetof(ExtraLeveledCreature, originalBase) == 0x10, "ExtraLeveledCreature layout");
static_assert(offsetof(ExtraLeveledCreature, templateBase) == 0x18, "ExtraLeveledCreature layout");
