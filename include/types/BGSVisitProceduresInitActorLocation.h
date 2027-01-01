// BGSVisitProceduresInitActorLocation -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSVisitProceduresInitActorLocation.cpp;
// keep it in step with the class file.
// REAL BASES: IVisitProcedures at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IVisitProcedures=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IVisitProcedures.h"

struct IAIWorldLocation;
struct BGSVisitProceduresInitActorLocation;

struct BGSProcedurePatrol;  // classhdr: method type
struct BGSVisitProceduresInitActorLocation_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Visit;  // src: LE_MAP
};
static_assert(sizeof(BGSVisitProceduresInitActorLocation_vtbl) == 0x10, "BGSVisitProceduresInitActorLocation vtable");

struct BGSVisitProceduresInitActorLocation : public IVisitProcedures {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSVisitProceduresInitActorLocation(); // slot 000
    virtual void Visit() override;                      // slot 001  retail: sub_140496460

    // flat union member was: const BGSVisitProceduresInitActorLocation_vtbl* vtbl; // classhdr: vtable access

    IAIWorldLocation* initialLocation;        // 08  (retail code: IAIWorldLocation)  // src: FO4_PDB +0x8 (old: iaiWorldLocation)
    unsigned char _pad_10[0x8];
    uint32_t initialRefHandle;                // 18  std::uint32_t  // src: FO4_PDB +0x18 (old: unk18)
    uint8_t randomizeLocationInInterior;      // 1C  src: SHAPE (gap member)  // src: FO4_PDB (confidence: high) BGSVisitProceduresInitActorLocation::bRandomizeLocationInInterior (set when the radius passes the minimum and in the sandbox setup)
    uint8_t preferredTrisOnly;                // 1D  src: SHAPE (gap member)  // src: FO4_PDB (confidence: high) BGSVisitProceduresInitActorLocation::bPreferredTrisOnly (receives the wander preference right after the interior flag in sandbox setup)
    unsigned char _pad_1E[0x1];
    uint8_t allowMovingToSafePos;             // 1F  src: SHAPE (gap member)  // src: FO4_PDB (confidence: medium) BGSVisitProceduresInitActorLocation::bAllowMovingToSafePos (old: unk1F)
    uint8_t locationFound;                    // 20  std::uint8_t  // src: FO4_PDB +0x20 (old: unk20)
    unsigned char _pad_21[0x7];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Destruct() noexcept;                         // sub_140496410
    SKD_METHOD long long Visit(BGSProcedurePatrol* apProcedure /* name src: FO4_PDB */, void** arContext /* name src: FO4_PDB */);           // sub_140496460
    SKD_METHOD void SetInitialLocation(char* source /* src: GUESS (medium) */); // sub_1404964b0
    SKD_METHOD void SetInitialRef(unsigned* handlePtr /* src: GUESS (medium) */); // sub_140496510
    SKD_METHOD BGSVisitProceduresInitActorLocation* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) noexcept;       // sub_140496680
};

static_assert(sizeof(BGSVisitProceduresInitActorLocation) == 0x28, "BGSVisitProceduresInitActorLocation layout");
static_assert(offsetof(BGSVisitProceduresInitActorLocation, initialLocation) == 0x08, "BGSVisitProceduresInitActorLocation layout");
static_assert(offsetof(BGSVisitProceduresInitActorLocation, initialRefHandle) == 0x18, "BGSVisitProceduresInitActorLocation layout");
static_assert(offsetof(BGSVisitProceduresInitActorLocation, randomizeLocationInInterior) == 0x1C, "BGSVisitProceduresInitActorLocation layout");
static_assert(offsetof(BGSVisitProceduresInitActorLocation, preferredTrisOnly) == 0x1D, "BGSVisitProceduresInitActorLocation layout");
static_assert(offsetof(BGSVisitProceduresInitActorLocation, allowMovingToSafePos) == 0x1F, "BGSVisitProceduresInitActorLocation layout");
static_assert(offsetof(BGSVisitProceduresInitActorLocation, locationFound) == 0x20, "BGSVisitProceduresInitActorLocation layout");
