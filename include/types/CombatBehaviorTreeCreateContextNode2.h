// CombatBehaviorTreeCreateContextNode2 -- layout inferred: the class TEMPLATE CombatBehaviorTreeCreateContextNode2<...>, 2
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeCreateContextNode2.cpp, src/game/ai/combat/CombatBehaviorTreeCreateContextNode2_p2.cpp;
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
struct CombatBehaviorTreeCreateContextNode2;

struct CombatBehaviorTreeCreateContextNode2_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeCreateContextNode2* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeCreateContextNode2* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeCreateContextNode2* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeCreateContextNode2* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeCreateContextNode2* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeCreateContextNode2* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeCreateContextNode2* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeCreateContextNode2* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeCreateContextNode2* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeCreateContextNode2* self);
};
static_assert(sizeof(CombatBehaviorTreeCreateContextNode2_vtbl) == 0x50, "CombatBehaviorTreeCreateContextNode2 vtable");

struct CombatBehaviorTreeCreateContextNode2 : public CombatBehaviorTreeCreateContextNodeBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeCreateContextNode2(); // slot 000

    // flat union member was: const CombatBehaviorTreeCreateContextNode2_vtbl* vtbl; // classhdr: vtable access

    void* data1;                              // 28  // src: FO4_PDB +0x28 (old: unk28)
    uint32_t data2;                           // 30  std::uint32_t  // src: FO4_PDB +0x30 (old: unk30)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeCreateContextNode2* DeletingDtor_CombatBehaviorContextBlock(unsigned int deleteFlag /* src: GUESS (medium) */); // sub_1408812e0
    SKD_METHOD long long UpdateTargetHandle(char* owner /* src: GUESS (medium) */); // sub_1408815f0
    SKD_METHOD CombatBehaviorTreeCreateContextNode2* DeletingDtor_CombatBehaviorContextMelee(unsigned int flags /* src: GUESS (medium) */); // sub_1408ba320
    SKD_METHOD long long sub_1408ba5d0(char* ctx /* src: GUESS (medium) */); // sub_1408ba5d0
};

static_assert(sizeof(CombatBehaviorTreeCreateContextNode2) == 0x38, "CombatBehaviorTreeCreateContextNode2 layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode2, name) == 0x08, "CombatBehaviorTreeCreateContextNode2 layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode2, parent) == 0x10, "CombatBehaviorTreeCreateContextNode2 layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode2, children) == 0x18, "CombatBehaviorTreeCreateContextNode2 layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode2, childCount) == 0x20, "CombatBehaviorTreeCreateContextNode2 layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode2, pad24) == 0x24, "CombatBehaviorTreeCreateContextNode2 layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode2, data1) == 0x28, "CombatBehaviorTreeCreateContextNode2 layout");
static_assert(offsetof(CombatBehaviorTreeCreateContextNode2, data2) == 0x30, "CombatBehaviorTreeCreateContextNode2 layout");
