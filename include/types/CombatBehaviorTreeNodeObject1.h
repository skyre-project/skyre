// CombatBehaviorTreeNodeObject1 -- layout inferred: the class TEMPLATE CombatBehaviorTreeNodeObject1<...>, 19
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeNodeObject1/CombatBehaviorTreeNodeObject1.cpp, src/game/ai/combat/CombatBehaviorTreeNodeObject1/CombatBehaviorTreeNodeObject1_p2.cpp, src/game/ai/combat/CombatBehaviorTreeNodeObject1/CombatBehaviorTreeNodeObject1_p3.cpp;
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
struct CombatBehaviorTreeNodeObject1;

struct CombatBehaviorTreeNodeObject1_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeNodeObject1* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeNodeObject1* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeNodeObject1* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeNodeObject1* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeNodeObject1* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeNodeObject1* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeNodeObject1* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeNodeObject1* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeNodeObject1* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeNodeObject1* self);
};
static_assert(sizeof(CombatBehaviorTreeNodeObject1_vtbl) == 0x50, "CombatBehaviorTreeNodeObject1 vtable");

struct CombatBehaviorTreeNodeObject1 : public CombatBehaviorTreeNodeObjectBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeNodeObject1();    // slot 000

    // flat union member was: const CombatBehaviorTreeNodeObject1_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorIdle_Float(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14055ee50
    SKD_METHOD long long Enter_CombatBehaviorIdle_Float(unsigned long long* apThread /* name src: FO4_PDB */); // sub_14055f3e0
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorAcquireItem(unsigned int flag); // sub_140878a00
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorFollowPath(unsigned int flags); // sub_140878a80
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorRepeat_Float(unsigned int flag); // sub_140878ac0
    SKD_METHOD __int64 FillCombatTargetRecord(char* src /* src: GUESS (medium) */); // sub_140879080
    SKD_METHOD void ProcessNode(char* ctx /* src: GUESS (low) */); // sub_140879180
    SKD_METHOD void Enter_CombatBehaviorRepeat(void** apThread /* name src: FO4_PDB */); // sub_1408791b0
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorWatchTarget(unsigned int flags /* src: GUESS (medium) */); // sub_14089cb10
    SKD_METHOD char* Enter_CombatBehaviorWatchTarget(void** apThread /* name src: FO4_PDB */); // sub_14089cf90
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorEnableBlackboardFlag(unsigned int flag); // sub_1408a6970
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorFlee(unsigned int flag /* src: GUESS (medium) */); // sub_1408a69b0
    SKD_METHOD char* Enter_CombatBehaviorEnableBlackboardFlag(char* apThread /* name src: FO4_PDB */); // sub_1408a71d0
    SKD_METHOD long long Enter_CombatBehaviorFlee(void** apThread /* name src: FO4_PDB */); // sub_1408a7220
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorDynamicSelector(unsigned int flags); // sub_1408af4c0
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorLand(unsigned int flags); // sub_1408af500
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorLandNearby(unsigned int flag /* src: GUESS (medium) bit 0 gates the second call */); // sub_1408af540
    SKD_METHOD void Enter_CombatBehaviorDynamicSelector(char* apThread /* name src: FO4_PDB */); // sub_1408b0230
    SKD_METHOD long long Enter_CombatBehaviorLand(char* apThread /* name src: FO4_PDB */); // sub_1408b0320
    SKD_METHOD void* Enter_CombatBehaviorLandNearby(void* apThread /* name src: FO4_PDB */); // sub_1408b0380
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorCastConcentrationSpell(unsigned int flags /* src: GUESS (medium) */); // sub_1408b6870
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorCastImmediateSpell(unsigned int flags /* src: GUESS (medium) */); // sub_1408b68b0
    SKD_METHOD char Enter_CombatBehaviorCastConcentrationSpell(void** apThread /* name src: FO4_PDB */); // sub_1408b6d00
    SKD_METHOD char Enter_CombatBehaviorCastImmediateSpell(void** apThread /* name src: FO4_PDB */); // sub_1408b6d50
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorIdle_GameSettingCollection(unsigned int flags /* src: GUESS (medium) */); // sub_1408ceae0
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorSearch(unsigned int flag); // sub_1408ceb20
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorSearchCenter(unsigned int flag); // sub_1408ceb60
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorSearchLocation(unsigned int flags /* src: GUESS (medium) */); // sub_1408ceba0
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorSearchWander(unsigned int flags); // sub_1408cebe0
    SKD_METHOD __int64 Enter_CombatBehaviorIdle_GameSettingCollection(void** apThread /* name src: FO4_PDB */); // sub_1408cf160
    SKD_METHOD void Enter_CombatBehaviorSearch(char* owner /* src: GUESS (medium) */); // sub_1408cf1b0
    SKD_METHOD __int64 Enter_CombatBehaviorSearchCenter(void* pair /* src: GUESS (medium) */); // sub_1408cf200
    SKD_METHOD __int64 Enter_CombatBehaviorSearchLocation(void* owner /* src: GUESS (low) */); // sub_1408cf290
    SKD_METHOD __int64 Enter_CombatBehaviorSearchWander(char* handle /* src: GUESS (low) */); // sub_1408cf2e0
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorDisableAim(unsigned int flag); // sub_140878a40
    SKD_METHOD long long Enter_CombatBehaviorDisableAim(unsigned long long* base /* src: GUESS (medium) */); // sub_140879140
    SKD_METHOD CombatBehaviorTreeNodeObject1* DeletingDtor_CombatBehaviorRepeat_FLAGS(unsigned int flags /* src: GUESS (high) */); // sub_1408af580
    SKD_METHOD void Enter(char** apThread /* name src: FO4_PDB */);         // sub_1408b03e0
};

static_assert(sizeof(CombatBehaviorTreeNodeObject1) == 0x28, "CombatBehaviorTreeNodeObject1 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject1, name) == 0x08, "CombatBehaviorTreeNodeObject1 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject1, parent) == 0x10, "CombatBehaviorTreeNodeObject1 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject1, children) == 0x18, "CombatBehaviorTreeNodeObject1 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject1, childCount) == 0x20, "CombatBehaviorTreeNodeObject1 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject1, pad24) == 0x24, "CombatBehaviorTreeNodeObject1 layout");
