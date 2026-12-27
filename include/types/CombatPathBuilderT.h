// CombatPathBuilderT -- layout inferred: the class TEMPLATE CombatPathBuilderT<...>, 14
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathBuilderT_p2.cpp, src/game/ai/combat/CombatPathBuilderT.cpp, src/game/ai/combat/CombatPathBuilderT_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Struct_1408df400;
struct CombatPathBuilderT;

struct CombatPathBuilderT_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* BuildPath;  // src: LE_MAP
    /* 002 */ void* CreateSearch;  // src: LE_MAP
    /* 003 */ void* BuildPathStep;  // src: LE_MAP
};
static_assert(sizeof(CombatPathBuilderT_vtbl) == 0x20, "CombatPathBuilderT vtable");

struct CombatPathBuilderT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathBuilderT();               // slot 000
    virtual void BuildPath();                           // slot 001  signature unknown
    virtual SKD_METHOD void* CreateSearch();            // slot 002  sub_1408587b0
    virtual void BuildPathStep();                       // slot 003  signature unknown

    // flat union member was: const CombatPathBuilderT_vtbl* vtbl;          // classhdr: vtable access

    Struct_1408df400* request;                // 08  (retail code: Struct_1408df400)  // src: FO4_PDB +0x8 (old: unk08)
    void* solution;                           // 10  // src: FO4_PDB +0x10 (old: unk10)
    uint8_t startLocation[16];                // 18  std::uint8_t [0x10]  // src: GUESS (confidence: high) (pathfinding start point, paired with the goal location)
    void* unk28;                              // 28
    unsigned char _pad_30[0x18];
    int32_t state;                            // 48  std::int32_t  // src: FO4_PDB +0x48 (old: unk48)
    int32_t stage;                            // 4C  std::int32_t  // src: FO4_PDB +0x4C (old: unk4C)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) CombatPathBuilderT* DeletingDtor_CombatPathBuilderStandard_CombatPathingGoalPolicyFindTargetLocation(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408588c0
    SKD_METHOD CombatPathBuilderT* DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicyRetreat(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1408885e0
    __declspec(noinline) CombatPathBuilderT* DeletingDtor_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard(unsigned int freeMemory /* src: GUESS (medium) */); // sub_140888620
    SKD_METHOD void* CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicyRetreat(); // sub_140888e30
    SKD_METHOD long long CreateSearch_CombatPathBuilderStandard_CombatPathingGoalPolicyStandard(); // sub_140888f50
    SKD_METHOD void* CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicyFindAttackLocation(); // sub_14088f2b0
    SKD_METHOD CombatPathBuilderT* DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicyFindAttackLocation(unsigned int flags /* src: GUESS (medium) */); // sub_14088f3c0
    SKD_METHOD void* CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicyFlankDistant(); // sub_140894790
    SKD_METHOD CombatPathBuilderT* DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicyFlankDistant(unsigned int flags /* src: GUESS (medium) */); // sub_1408948e0
    SKD_METHOD void* CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicyFlee(); // sub_14089e970
    SKD_METHOD CombatPathBuilderT* DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicyFlee(unsigned int flags /* src: GUESS (medium) */); // sub_14089ea90
    SKD_METHOD void* CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicyFindHideCover(); // sub_14089ead0
    SKD_METHOD CombatPathBuilderT* DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicyFindHideCover(unsigned int flags /* src: GUESS (medium) */); // sub_14089ebb0
    SKD_METHOD void* CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicyExitWater(); // sub_1408bd370
    SKD_METHOD CombatPathBuilderT* DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicyExitWater(unsigned int flags /* src: GUESS (high) */); // sub_1408bd490
    SKD_METHOD void* CreateSearch_CombatPathBuilderStandard_CombatPathingGoalPolicyReturnToCombatArea(); // sub_1408bd4d0
    __declspec(noinline) CombatPathBuilderT* DeletingDtor_CombatPathBuilderStandard_CombatPathingGoalPolicyReturnToCombatArea(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408bd5f0
    SKD_METHOD CombatPathBuilderT* DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicySearchWander(unsigned int flags /* src: GUESS (medium) */); // sub_1408c6610
    SKD_METHOD CombatPathBuilderT* CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicySearch(); // sub_1408c6650
    SKD_METHOD CombatPathBuilderT* DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicySearch(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1408c6760
    SKD_METHOD void* CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicyFindCover(); // sub_1408d5210
    SKD_METHOD CombatPathBuilderT* DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicyFindCover(unsigned int flags /* src: GUESS (medium) */); // sub_1408d52f0
    SKD_METHOD CombatPathBuilderT* DeletingDtor_CombatPathBuilderOpen_CombatPathingGoalPolicyLocation(unsigned int flags /* src: GUESS (high) bit 0 selects delete */); // sub_1408e7590
    SKD_METHOD void* CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicyLocation(); // sub_1408e79a0
    SKD_METHOD void* CreateSearch_CombatPathBuilderStandard_CombatPathingGoalPolicyFlank(); // sub_140894920
    SKD_METHOD CombatPathBuilderT* DeletingDtor_CombatPathBuilderStandard_CombatPathingGoalPolicyFlank(unsigned int flags /* src: GUESS (medium) */); // sub_140894a40
    SKD_METHOD void* CreateSearch_CombatPathBuilderOpen_CombatPathingGoalPolicySearchWander(); // sub_1408c6500
};

static_assert(sizeof(CombatPathBuilderT) == 0x50, "CombatPathBuilderT layout");
static_assert(offsetof(CombatPathBuilderT, request) == 0x08, "CombatPathBuilderT layout");
static_assert(offsetof(CombatPathBuilderT, solution) == 0x10, "CombatPathBuilderT layout");
static_assert(offsetof(CombatPathBuilderT, startLocation) == 0x18, "CombatPathBuilderT layout");
static_assert(offsetof(CombatPathBuilderT, unk28) == 0x28, "CombatPathBuilderT layout");
static_assert(offsetof(CombatPathBuilderT, state) == 0x48, "CombatPathBuilderT layout");
static_assert(offsetof(CombatPathBuilderT, stage) == 0x4C, "CombatPathBuilderT layout");
