// CombatBehaviorTree -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTree/CombatBehaviorTree.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct CombatBehaviorTreeNode;
struct CombatBehaviorTree;

struct Opaque_140873f20_name;  // classhdr: method type
struct Opaque_140880fb0_src;  // classhdr: method type
struct Opaque_1408810e0_callbackData;  // classhdr: method type
struct CombatBehaviorTree_vtbl {
    /* 000 */ void (*Initialize)(CombatBehaviorTree* self);
};
static_assert(sizeof(CombatBehaviorTree_vtbl) == 0x8, "CombatBehaviorTree vtable");

struct CombatBehaviorTreeLinkNode;  // classhdr: method type
struct CombatBehaviorTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTree();               // slot 000

    // flat union member was: const CombatBehaviorTree_vtbl* vtbl;          // classhdr: vtable access

    clib::BSFixedString name;                 // 08  BSFixedString
    CombatBehaviorTreeNode* root;             // 10

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) CombatBehaviorTree* Construct(Opaque_140873f20_name* name /* src: GUESS (medium) */);           // sub_140873f20
    SKD_METHOD void Destruct();                         // sub_140873ff0
    SKD_METHOD CombatBehaviorTree* AddNode(void* name /* src: GUESS (medium) */, char* entry__p /* src: GUESS (medium) */); // sub_140874040
    SKD_METHOD void CreateTree(CombatBehaviorTreeNode* context /* src: GUESS (medium) */); // sub_1408741b0
    SKD_METHOD CombatBehaviorTree* AddRandomNode(const char* name /* src: GUESS (medium) */, const Opaque_140880fb0_src* src /* src: GUESS (low) */, CombatBehaviorTreeNode* entry /* src: GUESS (medium) */); // sub_140880fb0
    SKD_METHOD CombatBehaviorTree* AddRandomNode(const char* nodeId /* src: GUESS (low) node id */, const Opaque_1408810e0_callbackData* callbackData /* src: GUESS (low) callback data */, CombatBehaviorTreeNode* entry /* src: GUESS (low) entry */);           // sub_1408810e0
    SKD_METHOD CombatBehaviorTree* AddRandomNode(const char* name /* src: GUESS (high) */, uint64_t* thresholdPtr /* src: GUESS (low) */, CombatBehaviorTreeNode* entry /* src: GUESS (medium) */);    // sub_1408b65c0
    static SKD_METHOD CombatBehaviorTreeLinkNode* CreateLink(const char* apLinkName /* name src: FO4_PDB */); // sub_1408740f0
    static SKD_METHOD char* GetAttacker();              // sub_1408742a0
    static SKD_METHOD char* GetTarget();                // sub_140874360
};

static_assert(sizeof(CombatBehaviorTree) == 0x18, "CombatBehaviorTree layout");
static_assert(offsetof(CombatBehaviorTree, name) == 0x08, "CombatBehaviorTree layout");
static_assert(offsetof(CombatBehaviorTree, root) == 0x10, "CombatBehaviorTree layout");
