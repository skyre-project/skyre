// NonActorMagicTarget -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/NonActorMagicTarget.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00, MagicTarget at 10 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0, MagicTarget=10
// inherit.py: was __vftable_MagicTarget_ -> the vtable pointer of base MagicTarget at 10
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"
#include "types/MagicTarget.h"

struct ActiveEffect;
struct BSExtraData;
struct TESObjectREFR;
struct NonActorMagicTarget;

struct HitData;  // classhdr: method type
struct NonActorMagicTarget_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NonActorMagicTarget* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(NonActorMagicTarget* self, BSExtraData* rhs);
};
static_assert(sizeof(NonActorMagicTarget_vtbl) == 0x18, "NonActorMagicTarget vtable");

struct NonActorMagicTarget : public BSExtraData, public MagicTarget {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NonActorMagicTarget();              // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1405d9900

    // flat union member was: const NonActorMagicTarget_vtbl* vtbl;         // classhdr: vtable access

    TESObjectREFR* targetObject;              // 28
    clib::BSSimpleList<ActiveEffect*> activeEffects; // 30  BSSimpleList<ActiveEffect*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14017dfb0
    SKD_METHOD unsigned int AddTarget(HitData* arData /* name src: FO4_PDB */);           // sub_1405d98a0
};

static_assert(sizeof(NonActorMagicTarget) == 0x40, "NonActorMagicTarget layout");
static_assert(offsetof(NonActorMagicTarget, next) == 0x08, "NonActorMagicTarget layout");
// inherit.py: base MagicTarget at 0x10 (was offsetof(NonActorMagicTarget, __vftable_MagicTarget_); `inherit.py verify` checks it)
static_assert(offsetof(NonActorMagicTarget, postUpdateDispelList) == 0x18, "NonActorMagicTarget layout");
static_assert(offsetof(NonActorMagicTarget, flags) == 0x20, "NonActorMagicTarget layout");
static_assert(offsetof(NonActorMagicTarget, pad11) == 0x21, "NonActorMagicTarget layout");
static_assert(offsetof(NonActorMagicTarget, pad12) == 0x22, "NonActorMagicTarget layout");
static_assert(offsetof(NonActorMagicTarget, pad14) == 0x24, "NonActorMagicTarget layout");
static_assert(offsetof(NonActorMagicTarget, targetObject) == 0x28, "NonActorMagicTarget layout");
static_assert(offsetof(NonActorMagicTarget, activeEffects) == 0x30, "NonActorMagicTarget layout");
