// CombatBehaviorTreeConditionalNode -- layout inferred: the class TEMPLATE CombatBehaviorTreeConditionalNode<...>, 15
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeConditionalNode/CombatBehaviorTreeConditionalNode.cpp, src/game/ai/combat/CombatBehaviorTreeConditionalNode/CombatBehaviorTreeConditionalNode_p2.cpp;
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
struct CombatBehaviorTreeConditionalNode;

struct Struct_14055f290;  // classhdr: method type
struct Struct_140878f10;  // classhdr: method type
struct Struct_14087c7e0;  // classhdr: method type
struct Struct_14087f230;  // classhdr: method type
struct Struct_140881570;  // classhdr: method type
struct Struct_140889130;  // classhdr: method type
struct Struct_140889180;  // classhdr: method type
struct Struct_14089ce80;  // classhdr: method type
struct Struct_1408a6fe0;  // classhdr: method type
struct Struct_1408b0100;  // classhdr: method type
struct Struct_1408b0160;  // classhdr: method type
struct Struct_1408cf000;  // classhdr: method type
struct Struct_1408d1df0;  // classhdr: method type
struct Struct_1408b0090;  // classhdr: method type
struct CombatBehaviorTreeConditionalNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeConditionalNode* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeConditionalNode* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeConditionalNode* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeConditionalNode* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeConditionalNode* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeConditionalNode* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeConditionalNode* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeConditionalNode* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeConditionalNode* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeConditionalNode* self);
};
static_assert(sizeof(CombatBehaviorTreeConditionalNode_vtbl) == 0x50, "CombatBehaviorTreeConditionalNode vtable");

struct CombatBehaviorTreeConditionalNode : public CombatBehaviorTreeNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeConditionalNode(); // slot 000
    virtual SKD_METHOD void* GetType() override;        // slot 009  sub_1408b6fc0

    // flat union member was: const CombatBehaviorTreeConditionalNode_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeConditionalNode* DeletingDtor_bool__cdeclfloat_float__cdeclActor_CombatBehaviorAttacker(unsigned int flags); // sub_14055ed90
    SKD_METHOD void Enter(Struct_14055f290* thread /* src: GUESS (medium) */);           // sub_14055f290
    SKD_METHOD void* GetType_bool__cdeclfloat();        // sub_14055f660
    SKD_METHOD CombatBehaviorTreeConditionalNode* DeletingDtor_CombatBehaviorContextAcquireWeapon(unsigned int flags /* src: GUESS (medium) */); // sub_140878940
    SKD_METHOD void Update_140878f10(Struct_140878f10* thread /* src: GUESS (medium) */); // sub_140878f10
    SKD_METHOD void* GetType_CombatBehaviorContextAcquireWeapon(); // sub_140879650
    SKD_METHOD CombatBehaviorTreeConditionalNode* DeletingDtor_CombatBehaviorEquipContext(unsigned int flags /* src: GUESS (medium) */); // sub_14087bfb0
    SKD_METHOD void Enter(Struct_14087c7e0* apThread /* name src: FO4_PDB */);    // sub_14087c7e0
    SKD_METHOD void* GetSingleton();                    // sub_14087cd80
    SKD_METHOD CombatBehaviorTreeConditionalNode* DeletingDtor_CombatBehaviorContextDodgeThreat(unsigned int flags); // sub_14087f0c0
    SKD_METHOD void Evaluate_14087f230(Struct_14087f230* combatData /* src: GUESS (low) */); // sub_14087f230
    SKD_METHOD CombatBehaviorTreeConditionalNode* DeletingDtor_bool__cdeclfloat_float__cdeclActor_Actor(unsigned int flags); // sub_1408812a0
    SKD_METHOD void Enter(Struct_140881570* apThread /* name src: FO4_PDB */);              // sub_140881570
    SKD_METHOD CombatBehaviorTreeConditionalNode* DeletingDtor_bool__cdeclfloat_float__cdeclvoid(unsigned int flag); // sub_140887e60
    SKD_METHOD CombatBehaviorTreeConditionalNode* DeletingDtor_CombatBehaviorContextCloseMovement(unsigned int flags /* src: GUESS (high) */); // sub_140887ea0
    SKD_METHOD void Enter(Struct_140889130* owner /* src: GUESS (medium) */);            // sub_140889130
    SKD_METHOD void Enter(Struct_140889180* apThread /* name src: FO4_PDB */);              // sub_140889180
    SKD_METHOD void* GetType_CombatBehaviorExpression(); // sub_14088ad60
    SKD_METHOD void* GetType_CombatBehaviorContextCloseMovement(); // sub_14088adf0
    SKD_METHOD CombatBehaviorTreeConditionalNode* DeletingDtor_CombatBehaviorContextFlankingMovement(unsigned int flags); // sub_14089ca50
    SKD_METHOD void Enter(Struct_14089ce80* apThread /* name src: FO4_PDB */);              // sub_14089ce80
    SKD_METHOD CombatBehaviorTreeConditionalNode* DeletingDtor_CombatBehaviorContextFlee(unsigned int flags); // sub_1408a6770
    SKD_METHOD void Enter(Struct_1408a6fe0* apThread /* name src: FO4_PDB */);            // sub_1408a6fe0
    SKD_METHOD void* GetType_CombatBehaviorContextFlee(); // sub_1408a7eb0
    SKD_METHOD CombatBehaviorTreeConditionalNode* DeletingDtor_bool__cdeclActor_CombatBehaviorAttacker(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408af400
    SKD_METHOD CombatBehaviorTreeConditionalNode* DeletingDtor_bool__cdeclActor(unsigned int flags /* src: GUESS (medium) */); // sub_1408af440
    SKD_METHOD void Enter(Struct_1408b0100* apThread /* name src: FO4_PDB */); // sub_1408b0100
    SKD_METHOD void Enter(Struct_1408b0160* apThread /* name src: FO4_PDB */);              // sub_1408b0160
    SKD_METHOD long long DeletingDtor_bool__cdeclfloat_CombatBehaviorContextMagic(unsigned int flags /* src: GUESS (high) */); // sub_1408b67b0
    SKD_METHOD void Enter(char* apThread /* name src: FO4_PDB */);              // sub_1408b6b80
    SKD_METHOD CombatBehaviorTreeConditionalNode* DeletingDtor_CombatBehaviorContextSearch(unsigned int flags /* src: GUESS (medium) */); // sub_1408cea20
    SKD_METHOD void Enter(Struct_1408cf000* apThread /* name src: FO4_PDB */);              // sub_1408cf000
    SKD_METHOD void* GetType_CombatBehaviorContextSearch(); // sub_1408cfc20
    SKD_METHOD CombatBehaviorTreeConditionalNode* DeletingDtor_bool__cdeclfloat_CombatBehaviorContextShout(unsigned int flags); // sub_1408d1c80
    SKD_METHOD void Evaluate_1408d1df0(Struct_1408d1df0* thread /* src: GUESS (low) */); // sub_1408d1df0
    SKD_METHOD CombatBehaviorTreeConditionalNode* DeletingDtor_Actor(unsigned int flag /* src: GUESS (low) */);     // sub_1408af3c0
    SKD_METHOD void Enter(Struct_1408b0090* apThread /* name src: FO4_PDB */);   // sub_1408b0090
};

static_assert(sizeof(CombatBehaviorTreeConditionalNode) == 0x28, "CombatBehaviorTreeConditionalNode layout");
static_assert(offsetof(CombatBehaviorTreeConditionalNode, name) == 0x08, "CombatBehaviorTreeConditionalNode layout");
static_assert(offsetof(CombatBehaviorTreeConditionalNode, parent) == 0x10, "CombatBehaviorTreeConditionalNode layout");
static_assert(offsetof(CombatBehaviorTreeConditionalNode, children) == 0x18, "CombatBehaviorTreeConditionalNode layout");
static_assert(offsetof(CombatBehaviorTreeConditionalNode, childCount) == 0x20, "CombatBehaviorTreeConditionalNode layout");
static_assert(offsetof(CombatBehaviorTreeConditionalNode, pad24) == 0x24, "CombatBehaviorTreeConditionalNode layout");
