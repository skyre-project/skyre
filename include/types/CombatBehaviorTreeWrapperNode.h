// CombatBehaviorTreeWrapperNode -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeWrapperNode.cpp;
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
struct CombatBehaviorTreeWrapperNode;

struct CombatBehaviorTreeWrapperNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeWrapperNode* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeWrapperNode* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeWrapperNode* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeWrapperNode* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeWrapperNode* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeWrapperNode* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeWrapperNode* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeWrapperNode* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeWrapperNode* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeWrapperNode* self);
};
static_assert(sizeof(CombatBehaviorTreeWrapperNode_vtbl) == 0x50, "CombatBehaviorTreeWrapperNode vtable");

struct CombatBehaviorTreeWrapperNode : public CombatBehaviorTreeNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeWrapperNode();    // slot 000
    virtual void* GetName() override;                   // slot 001  retail: sub_1408755c0
    virtual void Enter(CombatBehaviorThread* thread) override; // slot 002  retail: sub_1408755e0
    virtual SKD_METHOD void Exit(void* b) override;     // slot 003  sub_140875600
    virtual SKD_METHOD void Update(void* b) override;   // slot 004  sub_140875620
    virtual SKD_METHOD void Abort(void* b) override;    // slot 005  sub_140875640
    virtual void SaveGame(void* thread, void* saveGameBuffer) override; // slot 006  retail: sub_140875660
    virtual void LoadGame(void* thread, void* loadGameBuffer) override; // slot 007  retail: sub_140875680
    virtual bool Validate(CombatBehaviorTreeNode* node) override; // slot 008  retail: sub_1408756a0

    // flat union member was: const CombatBehaviorTreeWrapperNode_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeWrapperNode* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14087c5f0
    SKD_METHOD void Enter_1408755e0(void* b);           // sub_1408755e0
};

static_assert(sizeof(CombatBehaviorTreeWrapperNode) == 0x28, "CombatBehaviorTreeWrapperNode layout");
static_assert(offsetof(CombatBehaviorTreeWrapperNode, name) == 0x08, "CombatBehaviorTreeWrapperNode layout");
static_assert(offsetof(CombatBehaviorTreeWrapperNode, parent) == 0x10, "CombatBehaviorTreeWrapperNode layout");
static_assert(offsetof(CombatBehaviorTreeWrapperNode, children) == 0x18, "CombatBehaviorTreeWrapperNode layout");
static_assert(offsetof(CombatBehaviorTreeWrapperNode, childCount) == 0x20, "CombatBehaviorTreeWrapperNode layout");
static_assert(offsetof(CombatBehaviorTreeWrapperNode, pad24) == 0x24, "CombatBehaviorTreeWrapperNode layout");
