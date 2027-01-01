// AutoRegisterCombatPathingRequestGeneric -- layout inferred: the class TEMPLATE AutoRegisterCombatPathingRequestGeneric<...>, 12
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/VCombatPathDestinationLocation/AutoRegisterCombatPathingRequestGeneric_p2.cpp, src/game/misc/VCombatPathDestinationRef/AutoRegisterCombatPathingRequestGeneric.cpp, src/game/misc/VCombatPathDestinationLocation/AutoRegisterCombatPathingRequestGeneric.cpp, src/game/misc/AutoRegisterCombatPathingRequestGeneric.cpp, src/game/ai/combat/AutoRegisterCombatPathingRequestGeneric.cpp;
// keep it in step with the class file.
// REAL BASES: AutoRegisterSmartPtrDerivedPathingType (the family header of AutoRegisterSmartPtrDerivedPathingType<...>) at 00, AutoRegisterPathBuilderFactory (the family header of AutoRegisterPathBuilderFactory<...>) at 08, AutoRegisterCombatObject (the family header of AutoRegisterCombatObject<...>) at 10 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at AutoRegisterSmartPtrDerivedPathingType=0, AutoRegisterPathBuilderFactory=8, AutoRegisterCombatObject=10
// inherit.py: was __vftable_AutoRegisterCombatObject_ -> the vtable pointer of base AutoRegisterCombatObject at 10
// inherit.py: was __vftable_AutoRegisterPathBuilderFactory_ -> the vtable pointer of base AutoRegisterPathBuilderFactory at 8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/AutoRegisterSmartPtrDerivedPathingType.h"
#include "types/AutoRegisterPathBuilderFactory.h"
#include "types/AutoRegisterCombatObject.h"

struct AutoRegisterCombatPathingRequestGeneric;

struct AutoRegisterCombatPathingRequestGeneric_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AutoRegisterCombatPathingRequestGeneric* self, unsigned int flags);
    /* 001 */ void* Create;  // src: LE_MAP
};
static_assert(sizeof(AutoRegisterCombatPathingRequestGeneric_vtbl) == 0x10, "AutoRegisterCombatPathingRequestGeneric vtable");

struct AutoRegisterCombatPathingRequestGeneric : public AutoRegisterSmartPtrDerivedPathingType, public AutoRegisterPathBuilderFactory, public AutoRegisterCombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AutoRegisterCombatPathingRequestGeneric(); // slot 000
    virtual void Create() override;                     // slot 001  (also a name in another base)

    // flat union member was: const AutoRegisterCombatPathingRequestGeneric_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AutoRegisterCombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyFindAttackLocation(unsigned int flags /* src: GUESS (medium) */); // sub_14088f860
    SKD_METHOD AutoRegisterCombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyFindHideCover(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408a25f0
    SKD_METHOD AutoRegisterCombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyFlee(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1408a4250
    SKD_METHOD AutoRegisterCombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyExitWater(unsigned int flags /* src: GUESS (high) */); // sub_1408bf900
    SKD_METHOD AutoRegisterCombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicySearch(unsigned int flags /* src: GUESS (high) */); // sub_1408cbf00
    SKD_METHOD AutoRegisterCombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicySearchWander(unsigned int flags /* src: GUESS (high) */); // sub_1408cc520
    SKD_METHOD AutoRegisterCombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyFindCover(unsigned int flags /* src: GUESS (medium) */); // sub_1408d54a0
    SKD_METHOD AutoRegisterCombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyRetreat(unsigned int flags /* src: GUESS (medium) */); // sub_1408eca00
    SKD_METHOD AutoRegisterCombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyFindTargetLocation(unsigned int flags /* src: GUESS (low) (only bit 0 is tested) */); // sub_14085e5d0
    SKD_METHOD AutoRegisterCombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyFlank(unsigned int deleteFlags /* src: GUESS (high) */); // sub_140893970
    SKD_METHOD unsigned long long* DeletingDtor_CombatPathingGoalPolicyFlankDistant(unsigned int flags /* src: GUESS (low) */); // sub_140893e30
    SKD_METHOD AutoRegisterCombatPathingRequestGeneric* DeletingDtor_CombatPathingGoalPolicyReturnToCombatArea(unsigned int flags /* src: GUESS (medium) */); // sub_1408bdaf0
    SKD_METHOD AutoRegisterCombatPathingRequestGeneric* Construct_140860230(); // sub_140860230
    __declspec(noinline) AutoRegisterCombatPathingRequestGeneric* Construct_CombatPathingGoalPolicyFindCover(); // sub_1408d6380
};

static_assert(sizeof(AutoRegisterCombatPathingRequestGeneric) == 0x40, "AutoRegisterCombatPathingRequestGeneric layout");
// inherit.py: base AutoRegisterPathBuilderFactory at 0x08 (was offsetof(AutoRegisterCombatPathingRequestGeneric, __vftable_AutoRegisterPathBuilderFactory_); `inherit.py verify` checks it)
// inherit.py: base AutoRegisterCombatObject at 0x10 (was offsetof(AutoRegisterCombatPathingRequestGeneric, __vftable_AutoRegisterCombatObject_); `inherit.py verify` checks it)
static_assert(offsetof(AutoRegisterCombatPathingRequestGeneric, unk08) == 0x18, "AutoRegisterCombatPathingRequestGeneric layout");
static_assert(offsetof(AutoRegisterCombatPathingRequestGeneric, unk10) == 0x20, "AutoRegisterCombatPathingRequestGeneric layout");
static_assert(offsetof(AutoRegisterCombatPathingRequestGeneric, unk18) == 0x28, "AutoRegisterCombatPathingRequestGeneric layout");
static_assert(offsetof(AutoRegisterCombatPathingRequestGeneric, unk20) == 0x30, "AutoRegisterCombatPathingRequestGeneric layout");
static_assert(offsetof(AutoRegisterCombatPathingRequestGeneric, unk28) == 0x38, "AutoRegisterCombatPathingRequestGeneric layout");
