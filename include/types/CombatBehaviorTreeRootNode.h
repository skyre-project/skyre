// CombatBehaviorTreeRootNode -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeRootNode.cpp;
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
struct CombatBehaviorTreeRootNode;

struct CombatBehaviorTreeRootNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeRootNode* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeRootNode* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeRootNode* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeRootNode* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeRootNode* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeRootNode* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeRootNode* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeRootNode* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeRootNode* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeRootNode* self);
};
static_assert(sizeof(CombatBehaviorTreeRootNode_vtbl) == 0x50, "CombatBehaviorTreeRootNode vtable");

struct CombatBehaviorThread;  // classhdr: method type
struct CombatBehaviorTreeRootNode : public CombatBehaviorTreeNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeRootNode();       // slot 000
    virtual void Enter(CombatBehaviorThread* thread) override; // slot 002  retail: sub_1408756c0
    virtual void Update(void* thread) override;         // slot 004  retail: sub_140875700
    virtual SKD_METHOD void Abort(void* b) override;    // slot 005  sub_140875730
    virtual void SaveGame(void* thread, void* saveGameBuffer) override; // slot 006  retail: sub_140875760
    virtual void LoadGame(void* thread, void* loadGameBuffer) override; // slot 007  retail: sub_140875770
    virtual bool Validate(CombatBehaviorTreeNode* node) override; // slot 008  retail: sub_140875740
    virtual void* GetType() override;                   // slot 009  retail: sub_1408757a0

    // flat union member was: const CombatBehaviorTreeRootNode_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeRootNode* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1408744c0
    SKD_METHOD void Enter(char* obj /* src: GUESS (low) receives the +0x140 field */);         // sub_1408756c0
    SKD_METHOD int64_t LoadGame(void* ctx /* src: GUESS (low) */);             // sub_140875770
    __declspec(noinline) void* GetSingleton();                    // sub_1408757a0
    SKD_METHOD void Update_140875700(CombatBehaviorThread* thread /* src: GUESS (medium) */); // sub_140875700
};

static_assert(sizeof(CombatBehaviorTreeRootNode) == 0x28, "CombatBehaviorTreeRootNode layout");
static_assert(offsetof(CombatBehaviorTreeRootNode, name) == 0x08, "CombatBehaviorTreeRootNode layout");
static_assert(offsetof(CombatBehaviorTreeRootNode, parent) == 0x10, "CombatBehaviorTreeRootNode layout");
static_assert(offsetof(CombatBehaviorTreeRootNode, children) == 0x18, "CombatBehaviorTreeRootNode layout");
static_assert(offsetof(CombatBehaviorTreeRootNode, childCount) == 0x20, "CombatBehaviorTreeRootNode layout");
static_assert(offsetof(CombatBehaviorTreeRootNode, pad24) == 0x24, "CombatBehaviorTreeRootNode layout");
