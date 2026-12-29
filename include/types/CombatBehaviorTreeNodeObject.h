// CombatBehaviorTreeNodeObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeNodeObject/CombatBehaviorTreeNodeObject.cpp;
// keep it in step with the class file.
// REAL BASES: CombatBehaviorTreeNodeObjectBase (the family header of CombatBehaviorTreeNodeObjectBase<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatBehaviorTreeNodeObjectBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatBehaviorTreeNodeObjectBase.h"

struct CombatBehaviorTreeNode;
struct CombatBehaviorTreeNodeObject;

struct CombatBehaviorTreeNodeObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeNodeObject* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeNodeObject* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeNodeObject* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeNodeObject* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeNodeObject* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeNodeObject* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeNodeObject* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeNodeObject* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeNodeObject* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeNodeObject* self);
};
static_assert(sizeof(CombatBehaviorTreeNodeObject_vtbl) == 0x50, "CombatBehaviorTreeNodeObject vtable");

struct CombatBehaviorTreeNodeObject : public CombatBehaviorTreeNodeObjectBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeNodeObject();     // slot 000

    // flat union member was: const CombatBehaviorTreeNodeObject_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_NextChildSelector(unsigned int flags); // sub_14055ee90
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorRangedAttack(unsigned int flags /* src: GUESS (medium) */); // sub_14055eed0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorRepeat(unsigned int shouldFree /* src: GUESS (low) */); // sub_14055ef10
    SKD_METHOD long long Enter_NextChildSelector(char* apThread /* name src: FO4_PDB */);  // sub_14055f420
    SKD_METHOD void* Enter_CombatBehaviorRangedAttack(void** buf /* src: GUESS (medium) */); // sub_14055f460
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorParallel(unsigned int flags /* src: GUESS (low) */); // sub_140874e70
    SKD_METHOD __int64 Enter_CombatBehaviorParallel(CombatBehaviorTreeNodeObject* apThread /* name src: FO4_PDB */); // sub_140874f00
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorFindWeapon(unsigned int flags /* src: GUESS (low) */); // sub_140878b40
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorSequence(unsigned int flags); // sub_140878b80
    SKD_METHOD __int64 Enter_CombatBehaviorFindWeapon(__int64 selfAddr /* src: GUESS (medium) */); // sub_140879280
    SKD_METHOD __int64 Enter_CombatBehaviorSequence(void** apThread /* name src: FO4_PDB */); // sub_1408792f0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_ValueChildSelector(unsigned int freeFlag /* src: GUESS (medium) */); // sub_14087c130
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorDynamicConditionalNode(unsigned int flag); // sub_14087c170
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorEquipObject(unsigned int flags); // sub_14087c1b0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorEquipRangedWeapon(unsigned int flags /* src: GUESS (medium) */); // sub_14087c1f0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorEquipShout(unsigned int flags); // sub_14087c230
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorEquipSpell(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14087c270
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorPause(unsigned int flags); // sub_14087c2b0
    SKD_METHOD void Enter_ValueChildSelector(char* apThread /* name src: FO4_PDB */);    // sub_14087ca20
    SKD_METHOD void* Enter_CombatBehaviorDynamicConditionalNode(char* apThread /* name src: FO4_PDB */); // sub_14087cab0
    SKD_METHOD long long Enter_CombatBehaviorEquipObject(CombatBehaviorTreeNodeObject* apThread /* name src: FO4_PDB */); // sub_14087caf0
    SKD_METHOD __int64 Enter_CombatBehaviorEquipRangedWeapon(char* apThread /* name src: FO4_PDB */); // sub_14087cb20
    SKD_METHOD __int64 Enter_CombatBehaviorEquipShout(__int64 obj /* src: GUESS (low) */); // sub_14087cb50
    SKD_METHOD __int64 Enter_CombatBehaviorEquipSpell(__int64 apThread /* name src: FO4_PDB */); // sub_14087cb80
    SKD_METHOD long long Enter_CombatBehaviorPause(void** apThread /* name src: FO4_PDB */); // sub_14087cbb0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorDodgeThreat(unsigned int flags); // sub_14087f180
    SKD_METHOD __int64 Enter_CombatBehaviorDodgeThreat(__int64 apThread /* name src: FO4_PDB */); // sub_14087f330
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorBash(unsigned int flag); // sub_140881360
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorBlock(unsigned int flags /* src: GUESS (medium) */); // sub_1408813a0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorBlockAttack(unsigned int flags /* src: GUESS (low) */); // sub_1408813e0
    SKD_METHOD long long Enter_CombatBehaviorBash(void** apThread /* name src: FO4_PDB */); // sub_140881720
    SKD_METHOD void* Enter_CombatBehaviorBlock(CombatBehaviorTreeNodeObject* apThread /* name src: FO4_PDB */); // sub_140881750
    __declspec(noinline) void Enter_CombatBehaviorBlockAttack(char* apThread /* name src: FO4_PDB */); // sub_1408817a0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_ConditionalChildSelector(unsigned int flags); // sub_140887f60
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_RandomValueChildSelector(unsigned int flags /* src: GUESS (medium) */); // sub_140887fa0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorAdvance(unsigned int flag); // sub_140887fe0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorBackoff(unsigned int flags /* src: GUESS (high) */); // sub_140888020
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorCircle(unsigned int flags); // sub_140888060
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorCircleDistant(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408880a0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorFallback(unsigned int freeMemory /* src: GUESS (medium) */); // sub_1408880e0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorFallbackToRanged(unsigned int releaseFlag /* src: GUESS (medium) */); // sub_140888120
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorReposition(unsigned int flags /* src: GUESS (medium) */); // sub_140888160
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorSurround(unsigned int flags); // sub_1408881a0
    SKD_METHOD void Enter_ConditionalChildSelector(char* apThread /* name src: FO4_PDB */); // sub_1408893a0
    SKD_METHOD void Enter_RandomValueChildSelector(void** owner /* src: GUESS (low) */); // sub_140889430
    SKD_METHOD long long Enter_CombatBehaviorAdvance(void** apThread /* name src: FO4_PDB */); // sub_1408894d0
    SKD_METHOD char Enter_CombatBehaviorBackoff(char* apThread /* name src: FO4_PDB */); // sub_140889520
    SKD_METHOD long long Enter_CombatBehaviorCircle(char* apThread /* name src: FO4_PDB */); // sub_140889560
    SKD_METHOD char Enter_CombatBehaviorCircleDistant(char* apThread /* name src: FO4_PDB */); // sub_1408895a0
    SKD_METHOD void Enter_CombatBehaviorFallback(char* apThread /* name src: FO4_PDB */); // sub_1408895e0
    SKD_METHOD void* Enter_CombatBehaviorFallbackToRanged(char* apThread /* name src: FO4_PDB */); // sub_140889630
    SKD_METHOD long long Enter_CombatBehaviorReposition(char* apThread /* name src: FO4_PDB */); // sub_140889670
    SKD_METHOD void Enter_CombatBehaviorSurround(char* apThread /* name src: FO4_PDB */); // sub_1408896c0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorFindAllyAttackLocation(unsigned int deleteFlag /* src: GUESS (high) */); // sub_140891f60
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorFindAttackLocation(unsigned int flags); // sub_140891fa0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorFindLateralAttackLocation(unsigned int flags); // sub_140891fe0
    SKD_METHOD long long Enter_CombatBehaviorFindAllyAttackLocation(char* apThread /* name src: FO4_PDB */); // sub_140892380
    SKD_METHOD long long Enter_CombatBehaviorFindAttackLocation(void** apThread /* name src: FO4_PDB */); // sub_1408923c0
    SKD_METHOD char Enter_CombatBehaviorFindLateralAttackLocation(void** apThread /* name src: FO4_PDB */); // sub_140892400
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorChase(unsigned int freeAfter /* src: GUESS (medium) */); // sub_14089cb50
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorFlank(unsigned int flags /* src: GUESS (medium) */); // sub_14089cb90
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorFlankDistant(unsigned int flags /* src: GUESS (low) */); // sub_14089cbd0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorStalk(unsigned int freeAfter /* src: GUESS (medium) */); // sub_14089cc10
    SKD_METHOD long long Enter_CombatBehaviorChase(void** apThread /* name src: FO4_PDB */); // sub_14089cfe0
    SKD_METHOD long long Enter_CombatBehaviorFlank(char* apThread /* name src: FO4_PDB */); // sub_14089d030
    SKD_METHOD long long Enter_CombatBehaviorFlankDistant(char* apThread /* name src: FO4_PDB */); // sub_14089d080
    SKD_METHOD void* Enter_CombatBehaviorStalk(char* apThread /* name src: FO4_PDB */); // sub_14089d0c0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorFlee(unsigned int flags); // sub_1408a6a30
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorFleeThroughDoor(unsigned int flag); // sub_1408a6a70
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorFleeToAlly(unsigned int flags /* src: GUESS (medium) */); // sub_1408a6ab0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorFleeToCover(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408a6af0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorForceSuccess(unsigned int flags /* src: GUESS (low) (bit 0 gates the second call) */); // sub_1408a6b30
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorHide(unsigned int flags); // sub_1408a6b70
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorTrackTarget(unsigned int flags); // sub_1408a6bb0
    SKD_METHOD long long Enter_CombatBehaviorFlee(void* apThread /* name src: FO4_PDB */); // sub_1408a72d0
    SKD_METHOD __int64 Enter_CombatBehaviorFleeThroughDoor(char* apThread /* name src: FO4_PDB */); // sub_1408a7320
    SKD_METHOD void* Enter_CombatBehaviorFleeToAlly(char* apThread /* name src: FO4_PDB */); // sub_1408a7360
    SKD_METHOD long long Enter_CombatBehaviorFleeToCover(void** apThread /* name src: FO4_PDB */); // sub_1408a73a0
    SKD_METHOD void Enter_CombatBehaviorForceSuccess(void* apThread /* name src: FO4_PDB */); // sub_1408a73f0
    SKD_METHOD void Enter_CombatBehaviorHide(void** apThread /* name src: FO4_PDB */); // sub_1408a7440
    SKD_METHOD long long Enter_CombatBehaviorTrackTarget(void** apThread /* name src: FO4_PDB */); // sub_1408a75b0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_WeightedRandomChildSelector(unsigned int flags); // sub_1408af5c0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorDiveBomb(unsigned int flags /* src: GUESS (high) */); // sub_1408af600
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorFlyingAttack(unsigned int flags /* src: GUESS (medium) */); // sub_1408af640
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorGroundAttack(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_1408af680
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorHover(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1408af6c0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorLand(unsigned int flags /* src: GUESS (high) */); // sub_1408af700
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorOrbit(unsigned int flags); // sub_1408af740
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorOrbitDistant(unsigned int flags /* src: GUESS (medium) */); // sub_1408af780
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorPerchAttack(unsigned int flag /* src: GUESS (high) */); // sub_1408af7c0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorTakeoff(unsigned int flags); // sub_1408af800
    SKD_METHOD void Enter_WeightedRandomChildSelector(void** apThread /* name src: FO4_PDB */); // sub_1408b0450
    SKD_METHOD __int64 Enter_CombatBehaviorDiveBomb(void* apThread /* name src: FO4_PDB */); // sub_1408b04a0
    SKD_METHOD long long Enter_CombatBehaviorFlyingAttack(void* apThread /* name src: FO4_PDB */); // sub_1408b04e0
    SKD_METHOD void* Enter_CombatBehaviorGroundAttack(void** apThread /* name src: FO4_PDB */); // sub_1408b0550
    SKD_METHOD long long Enter_CombatBehaviorHover(void** apThread /* name src: FO4_PDB */); // sub_1408b05a0
    SKD_METHOD void* Enter_CombatBehaviorLand(void* apThread /* name src: FO4_PDB */);   // sub_1408b05f0
    SKD_METHOD void Enter_CombatBehaviorOrbit(void* apThread /* name src: FO4_PDB */); // sub_1408b0640
    SKD_METHOD void Enter_CombatBehaviorOrbitDistant(char* apThread /* name src: FO4_PDB */); // sub_1408b0680
    SKD_METHOD long long Enter_CombatBehaviorPerchAttack(void** apThread /* name src: FO4_PDB */ /* src: GUESS (medium) */); // sub_1408b06c0
    SKD_METHOD void Enter_CombatBehaviorTakeoff(void* apThread /* name src: FO4_PDB */); // sub_1408b0710
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorAttackLow(unsigned int flag); // sub_1408b38d0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorPursueTarget(unsigned int flags /* src: GUESS (medium) */); // sub_1408b3910
    SKD_METHOD void** Enter_CombatBehaviorAttackLow(void** apThread /* name src: FO4_PDB */); // sub_1408b3b30
    SKD_METHOD long long Enter_CombatBehaviorPursueTarget(char* apThread /* name src: FO4_PDB */); // sub_1408b3b50
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorCastConcentrationSpell(unsigned int flag /* src: GUESS (medium) */); // sub_1408b68f0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorCastImmediateSpell(unsigned int flag); // sub_1408b6930
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorPrepareDualCast(unsigned int flag /* src: GUESS (medium) bit 0 selects the free */); // sub_1408b6970
    SKD_METHOD char Enter_CombatBehaviorCastConcentrationSpell(char* apThread /* name src: FO4_PDB */); // sub_1408b6da0
    SKD_METHOD char Enter_CombatBehaviorCastImmediateSpell(void** apThread /* name src: FO4_PDB */); // sub_1408b6de0
    SKD_METHOD __int64 Enter_CombatBehaviorPrepareDualCast(__int64 apThread /* name src: FO4_PDB */); // sub_1408b6e20
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorAttack(unsigned int flags); // sub_1408ba3a0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorSpecialAttack(unsigned int flags); // sub_1408ba3e0
    SKD_METHOD long long Enter_CombatBehaviorAttack(void** apThread /* name src: FO4_PDB */); // sub_1408ba700
    SKD_METHOD char Enter_CombatBehaviorSpecialAttack(char* apThread /* name src: FO4_PDB */); // sub_1408ba730
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorCheckUnreachableTarget(unsigned int flags); // sub_1408c19e0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorExitWater(unsigned int flags); // sub_1408c1a20
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorReturnToCombatArea(unsigned int flags /* src: GUESS (medium) */); // sub_1408c1a60
    SKD_METHOD unsigned long long* Enter(unsigned long long* apThread /* name src: FO4_PDB */);         // sub_1408c1bf0
    SKD_METHOD __int64 Enter_CombatBehaviorExitWater(void** target /* src: GUESS (low) */); // sub_1408c1c30
    SKD_METHOD void Enter_CombatBehaviorReturnToCombatArea(void* apThread /* name src: FO4_PDB */); // sub_1408c1c70
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorMaintainOptimalRange(unsigned int flag); // sub_1408c5a90
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorStrafe(unsigned int flags); // sub_1408c5ad0
    SKD_METHOD __int64 Enter_CombatBehaviorMaintainOptimalRange(__int64 apThread /* name src: FO4_PDB */); // sub_1408c5e00
    SKD_METHOD long long Enter_CombatBehaviorStrafe(void** apThread /* name src: FO4_PDB */); // sub_1408c5e40
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorForceFail(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1408cec20
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorSearchInvestigateDoor(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1408cec60
    SKD_METHOD void Enter_CombatBehaviorForceFail(void** apThread /* name src: FO4_PDB */); // sub_1408cf370
    SKD_METHOD void* Enter_CombatBehaviorSearchInvestigateDoor(void* apThread /* name src: FO4_PDB */); // sub_1408cf3c0
    SKD_METHOD long long DeletingDtor_CombatBehaviorCastShout(unsigned int flags /* src: GUESS (low) */); // sub_1408d1d40
    SKD_METHOD __int64 Enter_CombatBehaviorCastShout(CombatBehaviorTreeNodeObject* obj /* src: GUESS (medium) */); // sub_1408d1ef0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorAttackFromCover(unsigned int flag); // sub_1408d68a0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorFindCover(unsigned int freeAfter /* src: GUESS (medium) */); // sub_1408d68e0
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorWaitBehindCover(unsigned int flag); // sub_1408d6920
    SKD_METHOD void Enter_CombatBehaviorAttackFromCover(void** apThread /* name src: FO4_PDB */); // sub_1408d6cc0
    SKD_METHOD void* Enter_CombatBehaviorFindCover(char* owner /* src: GUESS (medium) (base pointer at *owner) */); // sub_1408d6d10
    SKD_METHOD void Enter_CombatBehaviorWaitBehindCover(void* apThread /* name src: FO4_PDB */); // sub_1408d6d60
    SKD_METHOD CombatBehaviorTreeNodeObject* DeletingDtor_CombatBehaviorDrinkPotion(unsigned int flag); // sub_1408d8570
    SKD_METHOD void Enter_CombatBehaviorDrinkPotion(void* owner /* src: GUESS (low) */); // sub_1408d8710
};

static_assert(sizeof(CombatBehaviorTreeNodeObject) == 0x28, "CombatBehaviorTreeNodeObject layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject, name) == 0x08, "CombatBehaviorTreeNodeObject layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject, parent) == 0x10, "CombatBehaviorTreeNodeObject layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject, children) == 0x18, "CombatBehaviorTreeNodeObject layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject, childCount) == 0x20, "CombatBehaviorTreeNodeObject layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject, pad24) == 0x24, "CombatBehaviorTreeNodeObject layout");
