// ExtraLeveledItemBase -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraLeveledItemBase.cpp;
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
struct TESLevItem;
struct ExtraLeveledItemBase;

struct ExtraLeveledItemBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraLeveledItemBase* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraLeveledItemBase* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraLeveledItemBase_vtbl) == 0x18, "ExtraLeveledItemBase vtable");

struct ExtraLeveledItemBase : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraLeveledItemBase();             // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140182bb0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140182b90

    // flat union member was: const ExtraLeveledItemBase_vtbl* vtbl;        // classhdr: vtable access

    TESLevItem* levItem;                      // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017cf20
};

static_assert(sizeof(ExtraLeveledItemBase) == 0x18, "ExtraLeveledItemBase layout");
static_assert(offsetof(ExtraLeveledItemBase, next) == 0x08, "ExtraLeveledItemBase layout");
static_assert(offsetof(ExtraLeveledItemBase, levItem) == 0x10, "ExtraLeveledItemBase layout");
