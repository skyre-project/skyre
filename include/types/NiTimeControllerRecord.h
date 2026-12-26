// name: NiTimeControllerRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140f71d40
// NiTimeControllerRecord -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct NiTimeControllerRecord {
    unsigned char _pad_0[0x38];
    void* target;                             // 38  // src: GUESS (confidence: high) (used as the NiObjectNET whose controllers are converted)
    void* nextController;                     // 40  // src: GUESS (confidence: high) (RecurseScene follows it to the next record; ConvertPathController relinks it)
    uint8_t flags;                            // 48  std::uint8_t  // src: GUESS (confidence: medium) +0x48 (old: unk48)
    unsigned char _pad_49[0x7];
    void* unk50;                              // 50
    void* unk58;                              // 58
    void* unk60;                              // 60
    unsigned char _pad_68[0xC];
    float beginKeyTime;                       // 74  // src: GUESS (confidence: medium) +0x74 (old: unk74)
    float endKeyTime;                         // 78  // src: GUESS (confidence: medium) +0x78 (old: unk78)
    uint16_t followAxis;                      // 7C  std::uint16_t  // src: GUESS (confidence: high) (ConvertPathController copies it into the path interpolator's followAxis slot)
    unsigned char _pad_7E[0x6];
    uint32_t bankDir;                         // 84  std::uint32_t  // src: GUESS (confidence: high) (ConvertPathController copies it into the path interpolator's bankDir slot)
};

static_assert(sizeof(NiTimeControllerRecord) == 0x88, "NiTimeControllerRecord layout");
static_assert(offsetof(NiTimeControllerRecord, target) == 0x38, "NiTimeControllerRecord layout");
static_assert(offsetof(NiTimeControllerRecord, nextController) == 0x40, "NiTimeControllerRecord layout");
static_assert(offsetof(NiTimeControllerRecord, flags) == 0x48, "NiTimeControllerRecord layout");
static_assert(offsetof(NiTimeControllerRecord, unk50) == 0x50, "NiTimeControllerRecord layout");
static_assert(offsetof(NiTimeControllerRecord, unk58) == 0x58, "NiTimeControllerRecord layout");
static_assert(offsetof(NiTimeControllerRecord, unk60) == 0x60, "NiTimeControllerRecord layout");
static_assert(offsetof(NiTimeControllerRecord, beginKeyTime) == 0x74, "NiTimeControllerRecord layout");
static_assert(offsetof(NiTimeControllerRecord, endKeyTime) == 0x78, "NiTimeControllerRecord layout");
static_assert(offsetof(NiTimeControllerRecord, followAxis) == 0x7C, "NiTimeControllerRecord layout");
static_assert(offsetof(NiTimeControllerRecord, bankDir) == 0x84, "NiTimeControllerRecord layout");
