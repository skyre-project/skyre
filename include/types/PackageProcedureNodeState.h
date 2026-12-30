// name: PackageProcedureNodeState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140465810
// PackageProcedureNodeState -- a plain struct, found by its use: the same objects reach
// variables of 24 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 24 functions, 36 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct ActorPackageData;

struct PackageProcedureNodeState {
    unsigned char _pad_0[0x8];
    void* package;                            // 08  // src: GUESS (confidence: medium) (read as a TESPackage: package type checked, custom package data fetched)
    ActorPackageData* ownerNode;              // 10  (run time: ActorPackageData)  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    uint32_t targetHandle;                    // 18  std::uint32_t  // src: GUESS (confidence: medium) (resolved ref; the package is interrupted when that ref goes away)
    unsigned char _pad_1C[0x8];
    uint32_t stateId;                         // 24  std::uint32_t  // src: GUESS (confidence: medium) +0x24 (old: unk24)
    uint16_t procedureFlags;                  // 28  std::uint16_t  // src: GUESS (confidence: medium) (bits cleared on creation and tested for the current package)
    unsigned char _pad_2A[0x1];
    uint8_t stateFlags;                       // 2B  std::uint8_t  // src: GUESS (confidence: medium) +0x2B (old: unk2B)
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(PackageProcedureNodeState) == 0x30, "PackageProcedureNodeState layout");
static_assert(offsetof(PackageProcedureNodeState, package) == 0x08, "PackageProcedureNodeState layout");
static_assert(offsetof(PackageProcedureNodeState, ownerNode) == 0x10, "PackageProcedureNodeState layout");
static_assert(offsetof(PackageProcedureNodeState, targetHandle) == 0x18, "PackageProcedureNodeState layout");
static_assert(offsetof(PackageProcedureNodeState, stateId) == 0x24, "PackageProcedureNodeState layout");
static_assert(offsetof(PackageProcedureNodeState, procedureFlags) == 0x28, "PackageProcedureNodeState layout");
static_assert(offsetof(PackageProcedureNodeState, stateFlags) == 0x2B, "PackageProcedureNodeState layout");
