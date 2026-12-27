// ExtraMagicCaster -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraMagicCaster.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00, MagicCaster at 10 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0, MagicCaster=10
// inherit.py: was __vftable_MagicCaster_ -> the vtable pointer of base MagicCaster at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"
#include "types/MagicCaster.h"

struct BSExtraData;
struct MagicItem;
struct ExtraMagicCaster;

struct ExtraMagicCaster_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraMagicCaster* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraMagicCaster* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraMagicCaster_vtbl) == 0x18, "ExtraMagicCaster vtable");

struct ExtraMagicCaster : public BSExtraData, public MagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraMagicCaster();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018d2a0

    // flat union member was: const ExtraMagicCaster_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraMagicCaster* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1405d97d0
};

static_assert(sizeof(ExtraMagicCaster) == 0x58, "ExtraMagicCaster layout");
static_assert(offsetof(ExtraMagicCaster, next) == 0x08, "ExtraMagicCaster layout");
// inherit.py: base MagicCaster at 0x10 (was offsetof(ExtraMagicCaster, __vftable_MagicCaster_); `inherit.py verify` checks it)
static_assert(offsetof(ExtraMagicCaster, sounds) == 0x18, "ExtraMagicCaster layout");
static_assert(offsetof(ExtraMagicCaster, desiredTarget) == 0x30, "ExtraMagicCaster layout");
static_assert(offsetof(ExtraMagicCaster, pad24) == 0x34, "ExtraMagicCaster layout");
static_assert(offsetof(ExtraMagicCaster, currentSpell) == 0x38, "ExtraMagicCaster layout");
static_assert(offsetof(ExtraMagicCaster, state) == 0x40, "ExtraMagicCaster layout");
static_assert(offsetof(ExtraMagicCaster, castingTimer) == 0x44, "ExtraMagicCaster layout");
static_assert(offsetof(ExtraMagicCaster, currentSpellCost) == 0x48, "ExtraMagicCaster layout");
static_assert(offsetof(ExtraMagicCaster, magnitudeOverride) == 0x4C, "ExtraMagicCaster layout");
static_assert(offsetof(ExtraMagicCaster, nextTargetUpdate) == 0x50, "ExtraMagicCaster layout");
static_assert(offsetof(ExtraMagicCaster, projectileTimer) == 0x54, "ExtraMagicCaster layout");
