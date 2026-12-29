// CombatBehaviorTreeValueNodeT -- layout inferred: the class TEMPLATE CombatBehaviorTreeValueNodeT<...>, 24
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeValueNodeT/CombatBehaviorTreeValueNodeT.cpp, src/game/ai/combat/CombatBehaviorTreeValueNodeT/CombatBehaviorTreeValueNodeT_p2.cpp, src/game/ai/combat/CombatBehaviorTreeValueNodeT/CombatBehaviorTreeValueNodeT_p3.cpp;
// keep it in step with the class file.
// REAL BASES: CombatBehaviorTreeValueNode (the family header of CombatBehaviorTreeValueNode<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatBehaviorTreeValueNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatBehaviorTreeValueNode.h"

struct CombatBehaviorTreeNode;
struct CombatBehaviorTreeValueNodeT;

struct CombatBehaviorTreeValueNodeT_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeValueNodeT* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeValueNodeT* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeValueNodeT* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeValueNodeT* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeValueNodeT* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeValueNodeT* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeValueNodeT* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeValueNodeT* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeValueNodeT* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeValueNodeT* self);
    /* 00A */ void* GetValue;  // src: FO4_PDB
};
static_assert(sizeof(CombatBehaviorTreeValueNodeT_vtbl) == 0x58, "CombatBehaviorTreeValueNodeT vtable");

struct CombatBehaviorTreeValueNodeT : public CombatBehaviorTreeValueNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeValueNodeT();     // slot 000

    // flat union member was: const CombatBehaviorTreeValueNodeT_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_14087c530(unsigned int flags /* src: GUESS (medium) */); // sub_14087c530
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_UInt_CombatBehaviorEquipContext_void_OpNot(unsigned int flags /* src: GUESS (medium) */); // sub_14087c570
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_UInt_TYPE(unsigned int flags /* src: GUESS (medium) */); // sub_14087c5b0
    SKD_METHOD void* ResolveTLSRefAndInvoke();          // sub_14087d4f0
    SKD_METHOD unsigned int GetValue_UInt_CombatBehaviorEquipContext(); // sub_14087d550
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_UInt_Int(unsigned int flags);  // sub_1408884a0
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_UInt_CombatBehaviorContextCloseMovement(unsigned int flag); // sub_1408884e0
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_float(unsigned int flags /* src: GUESS (medium) */); // sub_140888520
    SKD_METHOD unsigned int GetValue_UInt_CombatBehaviorContextCloseMovement(); // sub_14088b6b0
    SKD_METHOD void* GetValue_float();                  // sub_14088b710
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_1408afb80(unsigned int flags /* src: GUESS (low) */); // sub_1408afb80
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_1408afbc0(unsigned int freeFlag /* src: GUESS (high) */); // sub_1408afbc0
    SKD_METHOD unsigned int EvaluateOnAttacker();       // sub_1408b1720
    SKD_METHOD unsigned int GetValue_1408b1750();       // sub_1408b1750
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_UInt_CombatGroup(unsigned int flags /* src: GUESS (high) */); // sub_1408b3a10
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_1408b3a50(unsigned int flags /* src: GUESS (low) */); // sub_1408b3a50
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_1408b3a90(unsigned int flag); // sub_1408b3a90
    SKD_METHOD unsigned int GetValue_UInt_CombatGroup(); // sub_1408b3d70
    SKD_METHOD unsigned int EvaluateCombatState();      // sub_1408b3d90
    SKD_METHOD unsigned int EvaluateNot();              // sub_1408b3db0
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_UInt_CombatBehaviorContextMagic(unsigned int flag /* src: GUESS (medium) */); // sub_1408b6a70
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_UInt_CastingType(unsigned int flags); // sub_1408b6ab0
    SKD_METHOD long long GetValue_b7290();               // sub_1408b7290
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_1408c3990(unsigned int flags); // sub_1408c3990
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_UInt_CombatInventory(unsigned int flag); // sub_1408c39d0
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_UInt_CombatState_void_Actor(unsigned int freeMemory /* src: GUESS (medium) */); // sub_1408c3a10
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_UInt_TESCombatStyle(unsigned int flag); // sub_1408c3a50
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_1408c3a90(unsigned int flags /* src: GUESS (low) */); // sub_1408c3a90
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_UInt_CombatController(unsigned int flags /* src: GUESS (low) */); // sub_1408c3ad0
    SKD_METHOD int EvaluateAttackerPredicates();        // sub_1408c3b60
    SKD_METHOD unsigned int GetValue_UInt_CombatInventory(); // sub_1408c3bb0
    SKD_METHOD int GetValue_UInt_CombatState_void_Actor(); // sub_1408c3be0
    SKD_METHOD unsigned int GetValue_UInt_TESCombatStyle(); // sub_1408c3c20
    SKD_METHOD unsigned int GetValue_1408c3c50();       // sub_1408c3c50
    SKD_METHOD unsigned int GetValue_UInt_CombatController(); // sub_1408c3c80
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_1408c5b90(unsigned int flags /* src: GUESS (high) */); // sub_1408c5b90
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_UInt_CombatBehaviorContextRangedMovement(unsigned int flags /* src: GUESS (high) */); // sub_1408c5bd0
    SKD_METHOD unsigned int EvaluateOnCurrentAttacker(); // sub_1408c6130
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_1408b39d0(unsigned int flags); // sub_1408b39d0
    SKD_METHOD int IsTargetWithinCombatThreshold();     // sub_1408b3d10
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_1408c3950(unsigned int flag); // sub_1408c3950
    SKD_METHOD int EvaluateAttackerCondition();         // sub_1408c3b10
    SKD_METHOD CombatBehaviorTreeValueNodeT* DeletingDtor_UInt_Actor_void_FLY_STATE(unsigned int flags); // sub_1408afb40
    SKD_METHOD unsigned int GetValue_UInt_Actor_void_FLY_STATE(); // sub_1408b16e0
    SKD_METHOD unsigned int GetValue_1408c6170();       // sub_1408c6170
};

static_assert(sizeof(CombatBehaviorTreeValueNodeT) == 0x28, "CombatBehaviorTreeValueNodeT layout");
static_assert(offsetof(CombatBehaviorTreeValueNodeT, name) == 0x08, "CombatBehaviorTreeValueNodeT layout");
static_assert(offsetof(CombatBehaviorTreeValueNodeT, parent) == 0x10, "CombatBehaviorTreeValueNodeT layout");
static_assert(offsetof(CombatBehaviorTreeValueNodeT, children) == 0x18, "CombatBehaviorTreeValueNodeT layout");
static_assert(offsetof(CombatBehaviorTreeValueNodeT, childCount) == 0x20, "CombatBehaviorTreeValueNodeT layout");
static_assert(offsetof(CombatBehaviorTreeValueNodeT, pad24) == 0x24, "CombatBehaviorTreeValueNodeT layout");
