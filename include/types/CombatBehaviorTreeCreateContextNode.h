// CombatBehaviorTreeCreateContextNode -- layout inferred: the class TEMPLATE CombatBehaviorTreeCreateContextNode<...>, 10
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeCreateContextNode/CombatBehaviorTreeCreateContextNode.cpp;
// keep it in step with the class file.
// REAL BASES: CombatBehaviorTreeCreateContextNodeBase (the family header of CombatBehaviorTreeCreateContextNodeBase<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatBehaviorTreeCreateContextNodeBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatBehaviorTreeCreateContextNodeBase.h"

struct CombatBehaviorTreeNode;
struct CombatBehaviorTreeCreateContextNode;

struct Opaque_140892440_xform__p;  // classhdr: method type
struct CombatBehaviorTreeCreateContextNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeCreateContextNode* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeCreateContextNode* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeCreateContextNode* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeCreateContextNode* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeCreateContextNode* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeCreateContextNode* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeCreateContextNode* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeCreateContextNode* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeCreateContextNode* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeCreateContextNode* self);
};
static_assert(sizeof(CombatBehaviorTreeCreateContextNode_vtbl) == 0x50, "CombatBehaviorTreeCreateContextNode vtable");

struct CombatBehaviorTreeCreateContextNode : public CombatBehaviorTreeCreateContextNodeBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeCreateContextNode(); // slot 000

    // flat union member was: const CombatBehaviorTreeCreateContextNode_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeCreateContextNode* DeletingDtor_CombatBehaviorContextAcquireWeapon(unsigned int flags); // sub_140878980
    SKD_METHOD void Enter_CombatBehaviorContextAcquireWeapon(char* self /* src: GUESS (high) */); // sub_140878fa0
    SKD_METHOD CombatBehaviorTreeCreateContextNode* DeletingDtor_CombatBehaviorContextDodgeThreat(unsigned int flags /* src: GUESS (medium) */); // sub_14087f100
    SKD_METHOD void Enter_CombatBehaviorContextDodgeThreat(char* self); // sub_14087f2c0
    SKD_METHOD CombatBehaviorTreeCreateContextNode* DeletingDtor_CombatBehaviorContextCloseMovement(unsigned int flags); // sub_140887ee0
    SKD_METHOD void Enter_CombatBehaviorContextCloseMovement(char* apThread /* name src: FO4_PDB */); // sub_140889210
    SKD_METHOD CombatBehaviorTreeCreateContextNode* DeletingDtor_CombatBehaviorContextFindAttackLocation(unsigned int flags); // sub_140891ea0
    SKD_METHOD long long Enter_CombatBehaviorContextFindAttackLocation(void* apThread /* name src: FO4_PDB */); // sub_140892220
    SKD_METHOD char ExchangeTransform(char* self /* src: GUESS (high) */, Opaque_140892440_xform__p* xform__p); // sub_140892440
    SKD_METHOD CombatBehaviorTreeCreateContextNode* DeletingDtor_CombatBehaviorContextFlankingMovement(unsigned int flags /* src: GUESS (medium) */); // sub_14089ca90
    SKD_METHOD void Enter_CombatBehaviorContextFlankingMovement(char* apThread /* name src: FO4_PDB */); // sub_14089cf10
    SKD_METHOD CombatBehaviorTreeCreateContextNode* DeletingDtor_CombatBehaviorContextFlee(unsigned int flags); // sub_1408a67b0
    SKD_METHOD CombatBehaviorTreeCreateContextNode* DeletingDtor_CombatBehaviorContextHide(unsigned int flags); // sub_1408a67f0
    SKD_METHOD void Enter_CombatBehaviorContextFlee(void* apThread /* name src: FO4_PDB */); // sub_1408a7070
    SKD_METHOD void Enter_CombatBehaviorContextHide(char* apThread /* name src: FO4_PDB */); // sub_1408a7150
    SKD_METHOD CombatBehaviorTreeCreateContextNode* DeletingDtor_CombatBehaviorContextRangedMovement(unsigned int flags /* src: GUESS (medium) */); // sub_1408c5a10
    SKD_METHOD long long Enter_CombatBehaviorContextRangedMovement(char* apThread /* name src: FO4_PDB */); // sub_1408c5c70
    SKD_METHOD CombatBehaviorTreeCreateContextNode* DeletingDtor_CombatBehaviorContextSearch(unsigned int flags); // sub_1408cea60
    SKD_METHOD long long Enter_CombatBehaviorContextSearch(char* self); // sub_1408cf090
    SKD_METHOD CombatBehaviorTreeCreateContextNode* DeletingDtor_CombatBehaviorContextCover(unsigned int flags); // sub_1408d67a0
    SKD_METHOD long long Enter_CombatBehaviorContextCover(char* apThread /* name src: FO4_PDB */); // sub_1408d6ab0
};

static_assert(sizeof(CombatBehaviorTreeCreateContextNode) == 0x28, "CombatBehaviorTreeCreateContextNode layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode, name) == 0x08, "CombatBehaviorTreeCreateContextNode layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode, parent) == 0x10, "CombatBehaviorTreeCreateContextNode layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode, children) == 0x18, "CombatBehaviorTreeCreateContextNode layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode, childCount) == 0x20, "CombatBehaviorTreeCreateContextNode layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode, pad24) == 0x24, "CombatBehaviorTreeCreateContextNode layout");
