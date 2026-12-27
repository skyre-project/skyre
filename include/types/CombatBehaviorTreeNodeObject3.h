// CombatBehaviorTreeNodeObject3 -- layout inferred: the class TEMPLATE CombatBehaviorTreeNodeObject3<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeNodeObject3.cpp;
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
struct CombatBehaviorTreeNodeObject3;

struct CombatBehaviorTreeNodeObject3_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeNodeObject3* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeNodeObject3* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeNodeObject3* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeNodeObject3* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeNodeObject3* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeNodeObject3* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeNodeObject3* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeNodeObject3* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeNodeObject3* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeNodeObject3* self);
};
static_assert(sizeof(CombatBehaviorTreeNodeObject3_vtbl) == 0x50, "CombatBehaviorTreeNodeObject3 vtable");

struct CombatBehaviorTreeNodeObject3 : public CombatBehaviorTreeNodeObjectBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeNodeObject3();    // slot 000

    // flat union member was: const CombatBehaviorTreeNodeObject3_vtbl* vtbl; // classhdr: vtable access

    void* data1;                              // 28  // src: FO4_PDB +0x28 (old: unk28)
    uint32_t data2;                           // 30  std::uint32_t  // src: FO4_PDB +0x30 (old: unk30)
    uint32_t data3;                           // 34  std::uint32_t  // src: FO4_PDB +0x34 (old: unk34)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeNodeObject3* DeletingDtor(unsigned int flags);       // sub_140878b00
    SKD_METHOD char Enter(char* src /* src: GUESS (medium) */);         // sub_140879220
};

static_assert(sizeof(CombatBehaviorTreeNodeObject3) == 0x38, "CombatBehaviorTreeNodeObject3 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject3, name) == 0x08, "CombatBehaviorTreeNodeObject3 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject3, parent) == 0x10, "CombatBehaviorTreeNodeObject3 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject3, children) == 0x18, "CombatBehaviorTreeNodeObject3 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject3, childCount) == 0x20, "CombatBehaviorTreeNodeObject3 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject3, pad24) == 0x24, "CombatBehaviorTreeNodeObject3 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject3, data1) == 0x28, "CombatBehaviorTreeNodeObject3 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject3, data2) == 0x30, "CombatBehaviorTreeNodeObject3 layout");
static_assert(offsetof(CombatBehaviorTreeNodeObject3, data3) == 0x34, "CombatBehaviorTreeNodeObject3 layout");
