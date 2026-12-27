// ExtraStartingWorldOrCell -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraStartingWorldOrCell.cpp;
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
struct TESForm;
struct ExtraStartingWorldOrCell;

struct ExtraStartingWorldOrCell_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraStartingWorldOrCell* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraStartingWorldOrCell* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraStartingWorldOrCell_vtbl) == 0x18, "ExtraStartingWorldOrCell vtable");

struct ExtraStartingWorldOrCell : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraStartingWorldOrCell();         // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401853e0

    // flat union member was: const ExtraStartingWorldOrCell_vtbl* vtbl;    // classhdr: vtable access

    TESForm* startingWorldOrCell;             // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14017dc20
};

static_assert(sizeof(ExtraStartingWorldOrCell) == 0x18, "ExtraStartingWorldOrCell layout");
static_assert(offsetof(ExtraStartingWorldOrCell, next) == 0x08, "ExtraStartingWorldOrCell layout");
static_assert(offsetof(ExtraStartingWorldOrCell, startingWorldOrCell) == 0x10, "ExtraStartingWorldOrCell layout");
