// CombatBehaviorTreeNodeEvaluateFunction -- layout inferred: the class TEMPLATE CombatBehaviorTreeNodeEvaluateFunction<...>, 5
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeNodeEvaluateFunction/CombatBehaviorTreeNodeEvaluateFunction.cpp, src/game/ai/combat/CombatBehaviorTreeNodeEvaluateFunction/CombatBehaviorTreeNodeEvaluateFunction_p2.cpp;
// keep it in step with the class file.
// REAL BASES: CombatBehaviorTreeNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatBehaviorTreeNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatBehaviorTreeNode.h"

struct CombatBehaviorTreeNode;
struct CombatBehaviorTreeNodeEvaluateFunction;

struct CombatBehaviorThread;  // classhdr: method type
struct CombatBehaviorTreeNodeEvaluateFunction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeNodeEvaluateFunction* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeNodeEvaluateFunction* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeNodeEvaluateFunction* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeNodeEvaluateFunction* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeNodeEvaluateFunction* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeNodeEvaluateFunction* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeNodeEvaluateFunction* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeNodeEvaluateFunction* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeNodeEvaluateFunction* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeNodeEvaluateFunction* self);
};
static_assert(sizeof(CombatBehaviorTreeNodeEvaluateFunction_vtbl) == 0x50, "CombatBehaviorTreeNodeEvaluateFunction vtable");

struct CombatBehaviorTreeNodeEvaluateFunction : public CombatBehaviorTreeNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeNodeEvaluateFunction(); // slot 000

    // flat union member was: const CombatBehaviorTreeNodeEvaluateFunction_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeNodeEvaluateFunction* DeletingDtor_CombatBehaviorEquipContext(unsigned int flags /* src: GUESS (medium) */); // sub_14087c070
    __declspec(noinline) void* GetTypeName();                     // sub_14087cea0
    SKD_METHOD void Update_CombatBehaviorEquipContext(CombatBehaviorThread* apThread /* name src: FO4_PDB */); // sub_14087d8f0
    SKD_METHOD CombatBehaviorTreeNodeEvaluateFunction* DeletingDtor_CombatBehaviorContextFlee(unsigned int flag); // sub_1408a68b0
    SKD_METHOD CombatBehaviorTreeNodeEvaluateFunction* DeletingDtor_1408a68f0(unsigned int flag); // sub_1408a68f0
    SKD_METHOD CombatBehaviorTreeNodeEvaluateFunction* DeletingDtor_CombatState_void_OpNot(unsigned int flags /* src: GUESS (low) */); // sub_1408a6930
    __declspec(noinline) void* GetStaticName();                   // sub_1408a80f0
    SKD_METHOD void Update_CombatBehaviorContextFlee(CombatBehaviorThread* apThread /* name src: FO4_PDB */); // sub_1408a8f50
    SKD_METHOD long long Update_1408a8fe0(CombatBehaviorThread* apThread /* name src: FO4_PDB */);   // sub_1408a8fe0
    SKD_METHOD long long Update_CombatState_void_OpNot(CombatBehaviorThread* apThread /* name src: FO4_PDB */); // sub_1408a9040
    SKD_METHOD CombatBehaviorTreeNodeEvaluateFunction* DeletingDtor_CombatBehaviorContextCover(unsigned int flags /* src: GUESS (medium) */); // sub_1408d6820
    SKD_METHOD __int64 Evaluate_1408d7a90(CombatBehaviorThread* owner__p /* src: GUESS (low) */); // sub_1408d7a90
    __declspec(noinline) void* GetClassName();                    // sub_1408d73d0
};

static_assert(sizeof(CombatBehaviorTreeNodeEvaluateFunction) == 0x28, "CombatBehaviorTreeNodeEvaluateFunction layout");
static_assert(offsetof(CombatBehaviorTreeNodeEvaluateFunction, name) == 0x08, "CombatBehaviorTreeNodeEvaluateFunction layout");
static_assert(offsetof(CombatBehaviorTreeNodeEvaluateFunction, parent) == 0x10, "CombatBehaviorTreeNodeEvaluateFunction layout");
static_assert(offsetof(CombatBehaviorTreeNodeEvaluateFunction, children) == 0x18, "CombatBehaviorTreeNodeEvaluateFunction layout");
static_assert(offsetof(CombatBehaviorTreeNodeEvaluateFunction, childCount) == 0x20, "CombatBehaviorTreeNodeEvaluateFunction layout");
static_assert(offsetof(CombatBehaviorTreeNodeEvaluateFunction, pad24) == 0x24, "CombatBehaviorTreeNodeEvaluateFunction layout");
