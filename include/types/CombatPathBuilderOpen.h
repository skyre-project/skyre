// CombatPathBuilderOpen -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatPathBuilderOpen.cpp, src/game/ai/combat/CombatPathBuilderOpen_p2.cpp;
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

struct CombatPathingRequest;
struct CombatPathBuilderOpen;

struct CombatPathBuilderOpen_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* BuildPath;  // src: LE_MAP
    /* 002 */ void* CreateSearch;  // src: LE_MAP
    /* 003 */ void* BuildPathStep;  // src: LE_MAP
};
static_assert(sizeof(CombatPathBuilderOpen_vtbl) == 0x20, "CombatPathBuilderOpen vtable");

struct CombatPathBuilderOpen : public CombatPathBuilder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatPathBuilderOpen();            // slot 000
    virtual void BuildPathStep() override;              // slot 003  retail: sub_1408e16b0

    // flat union member was: const CombatPathBuilderOpen_vtbl* vtbl;       // classhdr: vtable access

    CombatPathingRequest* rayCastPathRequest; // 50  (retail code: CombatPathingRequest)  // src: FO4_PDB (confidence: high) CombatPathBuilderOpen::RayCastPath.spRequest (receives a counted copy of the builder request in the constructor)
    uint8_t unk58[48];                        // 58  std::uint8_t [0x30]
    uint8_t unk88[56];                        // 88  std::uint8_t [0x38]
    clib::BSTArray<void> knownPlaces;         // C0  BSTArray<void>  // src: GUESS (confidence: medium) (path locations turned into nodes by the step that adds known places)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatPathBuilderOpen* Construct(void** initArg /* src: GUESS (low) */, volatile long** ownerRef /* src: GUESS (low) */);           // sub_1408e1620
    SKD_METHOD void Update();                           // sub_1408e16b0
    SKD_METHOD void* DeletingDtor(unsigned int flag);           // sub_1408e3890
    SKD_METHOD void BuildDetailedPath();                // sub_1408e18b0
    SKD_METHOD bool ValidateStart();                    // sub_1408e17c0
};

static_assert(sizeof(CombatPathBuilderOpen) == 0xD8, "CombatPathBuilderOpen layout");
static_assert(offsetof(CombatPathBuilderOpen, request) == 0x08, "CombatPathBuilderOpen layout");
static_assert(offsetof(CombatPathBuilderOpen, solution) == 0x10, "CombatPathBuilderOpen layout");
static_assert(offsetof(CombatPathBuilderOpen, startLocation) == 0x18, "CombatPathBuilderOpen layout");
static_assert(offsetof(CombatPathBuilderOpen, startLocationNavMesh) == 0x28, "CombatPathBuilderOpen layout");
static_assert(offsetof(CombatPathBuilderOpen, state) == 0x48, "CombatPathBuilderOpen layout");
static_assert(offsetof(CombatPathBuilderOpen, stage) == 0x4C, "CombatPathBuilderOpen layout");
static_assert(offsetof(CombatPathBuilderOpen, rayCastPathRequest) == 0x50, "CombatPathBuilderOpen layout");
static_assert(offsetof(CombatPathBuilderOpen, unk58) == 0x58, "CombatPathBuilderOpen layout");
static_assert(offsetof(CombatPathBuilderOpen, unk88) == 0x88, "CombatPathBuilderOpen layout");
static_assert(offsetof(CombatPathBuilderOpen, knownPlaces) == 0xC0, "CombatPathBuilderOpen layout");
