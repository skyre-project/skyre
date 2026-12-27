// AutoRegisterPathBuilderFactory -- layout inferred: the class TEMPLATE AutoRegisterPathBuilderFactory<...>, 31
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/VCombatPathingRequestBuilder/AutoRegisterPathBuilderFactory.cpp, src/game/misc/VCombatPathingRequestBuilder/AutoRegisterPathBuilderFactory_p2.cpp, src/engine/bscore/generic/AutoRegisterPathBuilderFactory.cpp, src/shared/pathfinding/AutoRegisterPathBuilderFactory.cpp, src/game/misc/AutoRegisterPathBuilderFactory.cpp, src/game/misc/1/AutoRegisterPathBuilderFactory.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct AutoRegisterPathBuilderFactory;

struct AutoRegisterPathBuilderFactory_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* BuildPath;  // src: LE_MAP
};
static_assert(sizeof(AutoRegisterPathBuilderFactory_vtbl) == 0x10, "AutoRegisterPathBuilderFactory vtable");

struct AutoRegisterPathBuilderFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AutoRegisterPathBuilderFactory();   // slot 000
    virtual void BuildPath();                           // slot 001  signature unknown

    // flat union member was: const AutoRegisterPathBuilderFactory_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int BuildPath_CombatPathingGoalPolicyFindTargetLocation(void** aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */); // sub_14085e2d0
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_CombatPathingGoalPolicyFindTargetLocation(unsigned int flags /* src: GUESS (medium) */); // sub_14085e3c0
    SKD_METHOD unsigned int BuildPath_14088f5a0(char** aspRequest /* name src: FO4_PDB */, void** aspRetSolution /* name src: FO4_PDB */);               // sub_14088f5a0
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_CombatPathingGoalPolicyFindAttackLocation(unsigned int flags /* src: GUESS (medium) */); // sub_14088f690
    SKD_METHOD long long BuildPath_CombatPathingGoalPolicyFlank(void** aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */); // sub_140893630
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_CombatPathingGoalPolicyFlank(unsigned int flags /* src: GUESS (high) */); // sub_140893720
    SKD_METHOD __int64 BuildPath_CombatPathingGoalPolicyFlankDistant(void** aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */); // sub_140893b40
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_CombatPathingGoalPolicyFlankDistant(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_140893c30
    SKD_METHOD __int64 BuildPath_CombatPathingGoalPolicyFindHideCover(void** refSlot /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (medium) */); // sub_1408a2360
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_CombatPathingGoalPolicyFindHideCover(unsigned int flags); // sub_1408a2450
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_CombatPathingGoalPolicyFlee(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408a4070
    SKD_METHOD unsigned int BuildPath_CombatPathingGoalPolicyReturnToCombatArea(void** aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */); // sub_1408bd7f0
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_CombatPathingGoalPolicyReturnToCombatArea(unsigned int flags /* src: GUESS (medium) */); // sub_1408bd8e0
    SKD_METHOD unsigned int BuildPath_CombatPathingGoalPolicyExitWater(void** handleSlot /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (medium) */); // sub_1408bdcf0
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_CombatPathingGoalPolicyExitWater(unsigned int flags); // sub_1408bdde0
    SKD_METHOD unsigned int BuildPathRequestForReference(__int64* aspRequest /* name src: FO4_PDB */, volatile int** aspRetSolution /* name src: FO4_PDB */);                              // sub_1408cbc20
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_CombatPathingGoalPolicySearch(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408cbd10
    SKD_METHOD unsigned int BuildPath_CombatPathingGoalPolicySearchWander(void** aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */); // sub_1408cc260
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_CombatPathingGoalPolicySearchWander(unsigned int flags /* src: GUESS (medium) */); // sub_1408cc350
    SKD_METHOD unsigned int BuildRequest(long long* aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */);              // sub_1408d50f0
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_CombatPathingGoalPolicyFindCover(unsigned int flags /* src: GUESS (high) */); // sub_1408d51e0
    SKD_METHOD unsigned int BuildPath_CombatPathingGoalPolicyRetreat(void** aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */); // sub_1408ec740
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_CombatPathingGoalPolicyRetreat(unsigned int freeFlag /* src: GUESS (medium) */); // sub_1408ec830
    SKD_METHOD unsigned int BuildPath_PathingRequestFly(char** refHolder /* src: GUESS (low) */, volatile long** outRef /* src: GUESS (low) */); // sub_1404faf20
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_PathingRequestFly(unsigned int flags /* src: GUESS (high) */); // sub_1404fafe0
    SKD_METHOD unsigned int BuildPath_PathingRequestFlyAction(void** objRef /* src: GUESS (medium) */, volatile long** outHolder /* src: GUESS (medium) */); // sub_1404fb010
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_PathingRequestFlyAction(unsigned int flags /* src: GUESS (high) */); // sub_1404fb0d0
    SKD_METHOD unsigned int BuildPath_PathingRequestFlyHover(char** refSlot /* src: GUESS (medium) */, volatile long** outHolder /* src: GUESS (medium) */); // sub_1404fb100
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_PathingRequestFlyHover(unsigned int flags /* src: GUESS (medium) */); // sub_1404fb1c0
    SKD_METHOD unsigned int BuildPath_PathingRequestFlyOrbit(void** refSlot /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (medium) */); // sub_1404fb1f0
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_PathingRequestFlyOrbit(unsigned int flags /* src: GUESS (low) */); // sub_1404fb2b0
    SKD_METHOD unsigned int BuildPath_PathingRequestFlyLand(char** holderSlot /* src: GUESS (medium) */, volatile long** refSlot /* src: GUESS (medium) */); // sub_1404fb2e0
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_PathingRequestFlyLand(unsigned int flags /* src: GUESS (medium) */); // sub_1404fb3a0
    SKD_METHOD unsigned int BuildPath_PathingRequestFlyTakeOff(char** handle /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (medium) */); // sub_1404fb3d0
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_PathingRequestFlyTakeOff(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1404fb490
    SKD_METHOD unsigned int BuildPath_PathingRequestClosePoint(char** holder /* src: GUESS (medium) */, char** ownedRef /* src: GUESS (medium) */); // sub_1404f9730
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_PathingRequestClosePoint(unsigned int freeSelf /* src: GUESS (high) */); // sub_1404f9800
    SKD_METHOD unsigned int BuildPath_PathingRequest(char** ppObj /* src: GUESS (medium) */, volatile long** ref /* src: GUESS (medium) */); // sub_1404f9d50
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_PathingRequest(unsigned int flags /* src: GUESS (medium) */); // sub_1404f9e60
    SKD_METHOD unsigned int BuildPath_PathingRequestStopMoving(char** holderSlot /* src: GUESS (medium) */, char** targetSlot /* src: GUESS (medium) */); // sub_1404f9e90
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_PathingRequestStopMoving(unsigned int flags /* src: GUESS (medium) */); // sub_1404f9fc0
    SKD_METHOD unsigned int BuildPath_PathingRequestRotate(char** srcSlot /* src: GUESS (medium) */, char** dstSlot /* src: GUESS (medium) */); // sub_1404f9ff0
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_PathingRequestRotate(unsigned int flags /* src: GUESS (high) */); // sub_1404fa120
    SKD_METHOD unsigned int BuildPath_BSPathingRequest(char** objRef /* src: GUESS (medium) */, volatile long** bRef /* src: GUESS (medium) */); // sub_141204210
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_BSPathingRequest(unsigned int flags /* src: GUESS (low) */); // sub_141204390
    SKD_METHOD __int64 BuildPath_PathingRequestFlee(void** objHandle /* src: GUESS (medium) */, volatile long** refOut /* src: GUESS (medium) */); // sub_1404fa260
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_PathingRequestFlee(unsigned int flags /* src: GUESS (medium) */); // sub_1404fa320
    SKD_METHOD unsigned int BuildPath_PathingRequestHide(void** slotPtr /* src: GUESS (medium) */, volatile long** outSlot /* src: GUESS (medium) */); // sub_140502bf0
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_PathingRequestHide(unsigned int flags /* src: GUESS (medium) */); // sub_140502cb0
    SKD_METHOD unsigned int BuildPath_PathingRequestLOS(char** holderRef /* src: GUESS (medium) */, volatile long** slot /* src: GUESS (medium) */); // sub_140503140
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_PathingRequestLOS(unsigned int flags /* src: GUESS (medium) */); // sub_140503200
    SKD_METHOD unsigned int BuildPath_PathingRequestOptimalLocation(char** holder /* src: GUESS (medium) */, volatile long** outSlot /* src: GUESS (medium) */); // sub_140503940
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_PathingRequestOptimalLocation(unsigned int flags /* src: GUESS (high) */); // sub_140503a00
    SKD_METHOD unsigned int BuildPath_PathingRequestSafeStraightLine(char** slot /* src: GUESS (medium) */, volatile long** refOut /* src: GUESS (medium) */); // sub_140504140
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_PathingRequestSafeStraightLine(unsigned int flags /* src: GUESS (high) */); // sub_140504200
    SKD_METHOD unsigned int BuildPath_CombatPathingRequestStandard(void** aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */); // sub_1408e4b50
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_CombatPathingRequestStandard(unsigned int flags /* src: GUESS (high) */); // sub_1408e4c40
    SKD_METHOD __int64 BuildPath_1408e4c70(__int64* aspRequest /* name src: FO4_PDB */, volatile long** aspRetSolution /* name src: FO4_PDB */);               // sub_1408e4c70
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_CombatPathingRequestMultiGoal(unsigned int flags); // sub_1408e4d60
    SKD_METHOD unsigned int BuildPath_PathingRequestClosestGoal(void** pp /* src: GUESS (medium) */, volatile long** pr /* src: GUESS (medium) */); // sub_1404f2790
    SKD_METHOD AutoRegisterPathBuilderFactory* DeletingDtor_PathingRequestClosestGoal(unsigned int flags /* src: GUESS (medium) */); // sub_1404f2880
};

static_assert(sizeof(AutoRegisterPathBuilderFactory) == 0x8, "AutoRegisterPathBuilderFactory layout");
