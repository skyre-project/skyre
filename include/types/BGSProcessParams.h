// BGSProcessParams -- what a procedure of a package is run with: the actor, the quest, the data of the package.
// src: FO4_PDB (confidence: high) (BGSProcessParams; LE map: its constructor takes Actor &, ActorPackage &, TESQuest *, BGSPackageDataList &, bool, IVisitProcedures &, float, bool)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
struct Actor;
struct ActorPackage;
struct BGSPackageDataList;
struct IVisitProcedures;
struct TESQuest;

struct BGSProcessParams {
    Actor* processingActor;                   // 00  // src: FO4_PDB (confidence: high) BGSProcessParams::rProcessingActor
    TESQuest* quest;                          // 08  // src: FO4_PDB (confidence: high) BGSProcessParams::pQuest
    BGSPackageDataList* packageData;          // 10  // src: FO4_PDB (confidence: high) BGSProcessParams::PackageData (every parameter of a procedure is looked up in it)
    ActorPackage* actorPackage;               // 18  // src: FO4_PDB (confidence: high) BGSProcessParams::rActorPackage
    uint8_t packageDone;                      // 20  // src: FO4_PDB (confidence: medium) BGSProcessParams::bPackageDone (set by the procedure Done)
    uint8_t evaluateConditions;               // 21  // src: FO4_PDB (confidence: low) BGSProcessParams::bEvaluateConditions (the order of the three flags in Fallout 4)
    uint8_t continueProcessing;               // 22  // src: FO4_PDB (confidence: medium) BGSProcessParams::bContinueProcessing
    unsigned char _pad_23[0x5];
    IVisitProcedures* visitor;                // 28  // src: FO4_PDB (confidence: medium) BGSProcessParams::rVisitor (the only pointer left between the flags and the seconds)
    float seconds;                            // 30  // src: FO4_PDB (confidence: high) BGSProcessParams::fSeconds
    int32_t processLevel;                     // 34  // src: FO4_PDB (confidence: high) BGSProcessParams::eProcessLevel (0 high, 1 middle high ...)
};

static_assert(sizeof(BGSProcessParams) == 0x38, "BGSProcessParams layout");
static_assert(offsetof(BGSProcessParams, processingActor) == 0x00, "BGSProcessParams layout");
static_assert(offsetof(BGSProcessParams, quest) == 0x08, "BGSProcessParams layout");
static_assert(offsetof(BGSProcessParams, packageData) == 0x10, "BGSProcessParams layout");
static_assert(offsetof(BGSProcessParams, actorPackage) == 0x18, "BGSProcessParams layout");
static_assert(offsetof(BGSProcessParams, packageDone) == 0x20, "BGSProcessParams layout");
static_assert(offsetof(BGSProcessParams, evaluateConditions) == 0x21, "BGSProcessParams layout");
static_assert(offsetof(BGSProcessParams, continueProcessing) == 0x22, "BGSProcessParams layout");
static_assert(offsetof(BGSProcessParams, visitor) == 0x28, "BGSProcessParams layout");
static_assert(offsetof(BGSProcessParams, seconds) == 0x30, "BGSProcessParams layout");
static_assert(offsetof(BGSProcessParams, processLevel) == 0x34, "BGSProcessParams layout");
