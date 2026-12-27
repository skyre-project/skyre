// CombatBehaviorTreeNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeNode.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct CombatBehaviorTreeNode;

struct CombatBehaviorThread;  // classhdr: method type
struct CombatBehaviorTreeNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeNode* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeNode* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeNode* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeNode* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeNode* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeNode* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeNode* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeNode* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeNode* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeNode* self);
};
static_assert(sizeof(CombatBehaviorTreeNode_vtbl) == 0x50, "CombatBehaviorTreeNode vtable");

struct CombatBehaviorTreeNodeObject;  // classhdr: method type
struct CombatBehaviorTreeNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeNode();           // slot 000
    virtual void* GetName();                            // slot 001
    virtual void Enter(CombatBehaviorThread* thread);   // slot 002  signature: slot_sigs.csv (sigunify)
    virtual void Exit(void* thread);                    // slot 003
    virtual void Update(void* thread);                  // slot 004
    virtual void Abort(void* thread);                   // slot 005
    virtual void SaveGame(void* thread, void* saveGameBuffer); // slot 006
    virtual void LoadGame(void* thread, void* loadGameBuffer); // slot 007
    virtual bool Validate(CombatBehaviorTreeNode* node); // slot 008
    virtual void* GetType();                            // slot 009

    // flat union member was: const CombatBehaviorTreeNode_vtbl* vtbl;      // classhdr: vtable access

    clib::BSFixedString name;                 // 08  BSFixedString
    CombatBehaviorTreeNode* parent;           // 10
    CombatBehaviorTreeNode** children;        // 18
    uint32_t childCount;                      // 20  std::uint32_t
    uint32_t pad24;                           // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140875320
    SKD_METHOD void* AddChild(CombatBehaviorTreeNode* apChild /* name src: FO4_PDB */); // sub_140875390
    SKD_METHOD long long AddChildren(char* arChildArray /* name src: FO4_PDB */); // sub_140875400
    SKD_METHOD CombatBehaviorTreeNode* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_140875b00
    SKD_METHOD char* GetName_140875380();               // sub_140875380
    SKD_METHOD void* FindChild(const unsigned long long* keyPtr /* src: GUESS (medium) */); // sub_1408754d0
    SKD_METHOD uint32_t FindChildIndex(const unsigned long long* key); // sub_140875510
    SKD_METHOD bool TestChildCount();                   // sub_14086d900
    static __declspec(noinline) CombatBehaviorTreeNodeObject* Create(); // sub_1408a5ed0
    static __declspec(noinline) CombatBehaviorTreeNodeObject* Create_1408a5ff0(); // sub_1408a5ff0
};

static_assert(sizeof(CombatBehaviorTreeNode) == 0x28, "CombatBehaviorTreeNode layout");
static_assert(offsetof(CombatBehaviorTreeNode, name) == 0x08, "CombatBehaviorTreeNode layout");
static_assert(offsetof(CombatBehaviorTreeNode, parent) == 0x10, "CombatBehaviorTreeNode layout");
static_assert(offsetof(CombatBehaviorTreeNode, children) == 0x18, "CombatBehaviorTreeNode layout");
static_assert(offsetof(CombatBehaviorTreeNode, childCount) == 0x20, "CombatBehaviorTreeNode layout");
static_assert(offsetof(CombatBehaviorTreeNode, pad24) == 0x24, "CombatBehaviorTreeNode layout");
