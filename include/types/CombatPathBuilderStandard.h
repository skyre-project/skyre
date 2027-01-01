// CombatPathBuilderStandard -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathBuilderStandard.cpp;
// keep it in step with the class file.
// REAL BASES: CombatPathBuilder at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatPathBuilder=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatPathBuilder.h"

struct CombatPathBuilderStandard;

struct CombatPathBuilderStandard_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* BuildPath;  // src: LE_MAP
    /* 002 */ void* CreateSearch;  // src: LE_MAP
    /* 003 */ void* BuildPathStep;  // src: LE_MAP
};
static_assert(sizeof(CombatPathBuilderStandard_vtbl) == 0x20, "CombatPathBuilderStandard vtable");

struct CombatPathBuilderStandard : public CombatPathBuilder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathBuilderStandard();        // slot 000
    virtual SKD_METHOD void BuildPathStep() override;   // slot 003  sub_1408e0250

    // flat union member was: const CombatPathBuilderStandard_vtbl* vtbl;   // classhdr: vtable access

    clib::NiPoint3 goalLocation;              // 50  std::uint8_t [0x30]  // src: FO4_PDB (confidence: high) CombatPathBuilderStandard::GoalLocation (old: unk50)
    unsigned char _pad_5C[0x24];
    clib::NiPoint3 goalRadiusLocation;        // 80  NiPoint3  // src: FO4_PDB (confidence: high) CombatPathBuilderStandard::GoalRadiusLocation (x: point right after the goal location, used in the cylinder distance check; y: second part of the point that follows the goal location; z: third part of the point that follows the goal location)
    uint32_t goalRadiusOverride;              // 8C  std::uint32_t  // src: FO4_PDB (confidence: medium) CombatPathBuilderStandard::fGoalRadiusOverride (old: unk8C)
    void* rayCastPath;                        // 90  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char startPathingLocation[0x30]; // 98  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char unkC8[0x30];                // C8  src: GUESS (medium)
    unsigned int rayCastStatus;               // F8  src: GUESS (medium)
    unsigned char _pad_FC[0x4];
    void* rayCastPoints;                // 100  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_108[0x8];
    int rayCastPointCount;              // 110  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_114[0x4];
    void* unk118;                             // 118

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatPathBuilderStandard* Construct(void* arspRequest /* name src: FO4_PDB */, volatile long** arspSolution /* name src: FO4_PDB */);           // sub_1408e00c0
    SKD_METHOD unsigned long long* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_1408e3910
    SKD_METHOD void BuildHighLevelPath();               // sub_1408e0290
    SKD_METHOD void BuildStraightRaycastPath();         // sub_1408e0760
    SKD_METHOD char ValidateStartAndGoal();             // sub_1408e0a50
    SKD_METHOD void BuildStraightPath();                // sub_1408e0c90
    SKD_METHOD void BuildDetailedPath();                // sub_1408e0f50
};

static_assert(sizeof(CombatPathBuilderStandard) == 0x120, "CombatPathBuilderStandard layout");
static_assert(offsetof(CombatPathBuilderStandard, request) == 0x08, "CombatPathBuilderStandard layout");
static_assert(offsetof(CombatPathBuilderStandard, solution) == 0x10, "CombatPathBuilderStandard layout");
static_assert(offsetof(CombatPathBuilderStandard, startLocation) == 0x18, "CombatPathBuilderStandard layout");
static_assert(offsetof(CombatPathBuilderStandard, startLocationNavMesh) == 0x28, "CombatPathBuilderStandard layout");
static_assert(offsetof(CombatPathBuilderStandard, state) == 0x48, "CombatPathBuilderStandard layout");
static_assert(offsetof(CombatPathBuilderStandard, stage) == 0x4C, "CombatPathBuilderStandard layout");
static_assert(offsetof(CombatPathBuilderStandard, goalLocation) == 0x50, "CombatPathBuilderStandard layout");
static_assert(offsetof(CombatPathBuilderStandard, goalRadiusLocation) == 0x80, "CombatPathBuilderStandard layout");
static_assert(offsetof(CombatPathBuilderStandard, goalRadiusOverride) == 0x8C, "CombatPathBuilderStandard layout");
static_assert(offsetof(CombatPathBuilderStandard, rayCastPath) == 0x90, "CombatPathBuilderStandard layout");
static_assert(offsetof(CombatPathBuilderStandard, unk118) == 0x118, "CombatPathBuilderStandard layout");
