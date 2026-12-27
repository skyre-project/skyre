// AutoRegisterSmartPtrDerivedPathingType -- layout inferred: the class TEMPLATE AutoRegisterSmartPtrDerivedPathingType<...>, 34
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/_0EA/AutoRegisterSmartPtrDerivedPathingType.cpp;
// keep it in step with the class file.
// REAL BASES: AutoRegisterCreator (the family header of AutoRegisterCreator<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at AutoRegisterCreator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/AutoRegisterCreator.h"

struct AutoRegisterSmartPtrDerivedPathingType;

struct AutoRegisterSmartPtrDerivedPathingType_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AutoRegisterSmartPtrDerivedPathingType* self, unsigned int flags);
    /* 001 */ void* Create;  // src: LE_MAP
};
static_assert(sizeof(AutoRegisterSmartPtrDerivedPathingType_vtbl) == 0x10, "AutoRegisterSmartPtrDerivedPathingType vtable");

struct AutoRegisterSmartPtrDerivedPathingType : public AutoRegisterCreator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AutoRegisterSmartPtrDerivedPathingType(); // slot 000

    // flat union member was: const AutoRegisterSmartPtrDerivedPathingType_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequest(unsigned int flags /* src: GUESS (medium) */); // sub_1404e3230
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequestClosePoint(unsigned int flags /* src: GUESS (medium) */); // sub_1404f2210
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequestClosestGoal(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1404f2760
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequestCover(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404f4190
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequestFlee(unsigned int flags /* src: GUESS (medium) */); // sub_1404f4e50
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequestFly(unsigned int flags /* src: GUESS (high) */); // sub_1404f5200
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequestFlyAction(unsigned int flags /* src: GUESS (medium) */); // sub_1404f5880
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequestFlyHover(unsigned int flags /* src: GUESS (medium) */); // sub_1404f6090
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequestFlyLand(unsigned int flags /* src: GUESS (medium) */); // sub_1404f6cd0
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequestFlyOrbit(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404f7200
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequestFlyTakeOff(unsigned int flags /* src: GUESS (high) */); // sub_1404f7850
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequestHide(unsigned int flags /* src: GUESS (high) */); // sub_1404f7b50
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequestLOS(unsigned int flags /* src: GUESS (medium) */); // sub_1404f7ff0
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequestOptimalLocation(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404f8b40
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequestRotate(unsigned int flags /* src: GUESS (high) */); // sub_1404f8f90
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequestSafeStraightLine(unsigned int flags /* src: GUESS (high) */); // sub_1404f9270
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_PathingRequestStopMoving(unsigned int flags /* src: GUESS (medium) */); // sub_1404f95f0
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_MovementParameters(unsigned int flags /* src: GUESS (medium) */); // sub_14078fac0
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_MovementParametersFixed(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14078fc30
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_CombatPathingGoalPolicyFindTargetLocation(unsigned int flags /* src: GUESS (low) */); // sub_14085e2a0
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_CombatPathingGoalPolicyFindAttackLocation(unsigned int flags /* src: GUESS (medium) */); // sub_14088f570
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_CombatPathingGoalPolicyFlank(unsigned int flags /* src: GUESS (high) */); // sub_140893600
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_CombatPathingGoalPolicyFlankDistant(unsigned int flags /* src: GUESS (medium) */); // sub_140893b10
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_CombatPathingGoalPolicyFindHideCover(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408a2330
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_CombatPathingGoalPolicyFlee(unsigned int flags /* src: GUESS (medium) */); // sub_1408a3f50
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_CombatPathingGoalPolicyReturnToCombatArea(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408bd7c0
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_CombatPathingGoalPolicyExitWater(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408bdcc0
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_CombatPathingGoalPolicySearch(unsigned int flags /* src: GUESS (high) */); // sub_1408cbbf0
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_CombatPathingGoalPolicySearchWander(unsigned int flags /* src: GUESS (high) */); // sub_1408cc230
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_CombatPathingGoalPolicyFindCover(unsigned int flags /* src: GUESS (medium) */); // sub_1408d50c0
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_CombatPathingRequestStandard(unsigned int flags /* src: GUESS (medium) */); // sub_1408e47d0
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_CombatPathingRequestAdapter(unsigned int flags /* src: GUESS (medium) */); // sub_1408e4950
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_CombatPathingRequestMultiGoal(unsigned int flags /* src: GUESS (medium) */); // sub_1408e4b20
    SKD_METHOD AutoRegisterSmartPtrDerivedPathingType* DeletingDtor_CombatPathingGoalPolicyRetreat(unsigned int flags /* src: GUESS (medium) */); // sub_1408ec710
};

static_assert(sizeof(AutoRegisterSmartPtrDerivedPathingType) == 0x8, "AutoRegisterSmartPtrDerivedPathingType layout");
