// CombatBehaviorTreeCreateContextNode1 -- layout inferred: the class TEMPLATE CombatBehaviorTreeCreateContextNode1<...>, 5
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeCreateContextNode1/CombatBehaviorTreeCreateContextNode1.cpp;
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
struct CombatBehaviorTreeCreateContextNode1;

struct CombatBehaviorTreeCreateContextNode1_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeCreateContextNode1* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeCreateContextNode1* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeCreateContextNode1* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeCreateContextNode1* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeCreateContextNode1* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeCreateContextNode1* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeCreateContextNode1* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeCreateContextNode1* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeCreateContextNode1* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeCreateContextNode1* self);
};
static_assert(sizeof(CombatBehaviorTreeCreateContextNode1_vtbl) == 0x50, "CombatBehaviorTreeCreateContextNode1 vtable");

struct CombatBehaviorTreeCreateContextNode1 : public CombatBehaviorTreeCreateContextNodeBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeCreateContextNode1(); // slot 000

    // flat union member was: const CombatBehaviorTreeCreateContextNode1_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeCreateContextNode1* DeletingDtor_CombatBehaviorContextRanged(unsigned int flags /* src: GUESS (low) */); // sub_14055edd0
    SKD_METHOD void ResolveAndSwapSlot(char* self /* src: GUESS (medium) */); // sub_14055f2f0
    SKD_METHOD CombatBehaviorTreeCreateContextNode1* DeletingDtor_CombatBehaviorEquipContext(unsigned int flags /* src: GUESS (medium) */); // sub_14087bff0
    SKD_METHOD void Enter_CombatBehaviorEquipContext(char* self /* src: GUESS (medium) */); // sub_14087c870
    SKD_METHOD CombatBehaviorTreeCreateContextNode1* DeletingDtor_CombatBehaviorContextMagic(unsigned int flags); // sub_1408b67f0
    SKD_METHOD void Enter_CombatBehaviorContextMagic(char* self /* src: GUESS (medium) */); // sub_1408b6c10
    SKD_METHOD CombatBehaviorTreeCreateContextNode1* DeletingDtor_CombatBehaviorContextShout(unsigned int flags /* src: GUESS (high) */); // sub_1408d1cc0
    SKD_METHOD void InitializeContextSlot(char* ctx /* src: GUESS (medium) */); // sub_1408d1e80
    SKD_METHOD CombatBehaviorTreeCreateContextNode1* DeletingDtor_CombatBehaviorContextUsePotion(unsigned int flag); // sub_1408d84f0
    SKD_METHOD void Enter_CombatBehaviorContextUsePotion(char* owner /* src: GUESS (low) */); // sub_1408d8620
};

static_assert(sizeof(CombatBehaviorTreeCreateContextNode1) == 0x28, "CombatBehaviorTreeCreateContextNode1 layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode1, name) == 0x08, "CombatBehaviorTreeCreateContextNode1 layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode1, parent) == 0x10, "CombatBehaviorTreeCreateContextNode1 layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode1, children) == 0x18, "CombatBehaviorTreeCreateContextNode1 layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode1, childCount) == 0x20, "CombatBehaviorTreeCreateContextNode1 layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode1, pad24) == 0x24, "CombatBehaviorTreeCreateContextNode1 layout");
