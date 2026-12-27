// CombatBehaviorTreeNodeObject2 -- layout inferred: the class TEMPLATE CombatBehaviorTreeNodeObject2<...>, 5
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeNodeObject2.cpp, src/game/ai/combat/CombatBehaviorTreeNodeObject2_p4.cpp, src/game/ai/combat/CombatBehaviorTreeNodeObject2_p2.cpp, src/game/ai/combat/CombatBehaviorTreeNodeObject2_p3.cpp;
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
struct CombatBehaviorTreeNodeObject2;

struct CombatBehaviorTreeNodeObject2_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeNodeObject2* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeNodeObject2* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeNodeObject2* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeNodeObject2* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeNodeObject2* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeNodeObject2* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeNodeObject2* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeNodeObject2* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeNodeObject2* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeNodeObject2* self);
};
static_assert(sizeof(CombatBehaviorTreeNodeObject2_vtbl) == 0x50, "CombatBehaviorTreeNodeObject2 vtable");

struct CombatBehaviorTreeNodeObject2 : public CombatBehaviorTreeNodeObjectBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeNodeObject2();    // slot 000

    // flat union member was: const CombatBehaviorTreeNodeObject2_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeNodeObject2* DeletingDtor_CombatBehaviorSpawnParallel(unsigned int flags /* src: GUESS (high) */); // sub_14087c0f0
    SKD_METHOD CombatBehaviorTreeNodeObject2* DeletingDtor_CombatBehaviorFaceAngle(unsigned int flags /* src: GUESS (medium) bit 0 selects the release path */); // sub_1408a69f0
    SKD_METHOD long long Enter_CombatBehaviorFaceAngle(void** srcPtr /* src: GUESS (medium) */); // sub_1408a7280
    SKD_METHOD CombatBehaviorTreeNodeObject2* DeletingDtor_CombatBehaviorAcquireResource(unsigned int flags /* src: GUESS (medium) */); // sub_14087c0b0
    SKD_METHOD char Enter(char* src /* src: GUESS (medium) */);         // sub_14087c930
    SKD_METHOD CombatBehaviorTreeNodeObject2* DeletingDtor_CombatBehaviorSetBlackboardData(unsigned int flags); // sub_140891f20
    SKD_METHOD long long Enter_CombatBehaviorSetBlackboardData(void** owner /* src: GUESS (low) */); // sub_140892270
    SKD_METHOD CombatBehaviorTreeNodeObject2* DeletingDtor_CombatBehaviorRepeat(unsigned int flag /* src: GUESS (medium) */); // sub_1408d6860
    SKD_METHOD void Enter_CombatBehaviorRepeat(void** buf /* src: GUESS (low) */); // sub_1408d6c50
};

static_assert(sizeof(CombatBehaviorTreeNodeObject2) == 0x28, "CombatBehaviorTreeNodeObject2 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject2, name) == 0x08, "CombatBehaviorTreeNodeObject2 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject2, parent) == 0x10, "CombatBehaviorTreeNodeObject2 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject2, children) == 0x18, "CombatBehaviorTreeNodeObject2 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject2, childCount) == 0x20, "CombatBehaviorTreeNodeObject2 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject2, pad24) == 0x24, "CombatBehaviorTreeNodeObject2 layout");
