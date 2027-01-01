// name: ConditionEvalContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14039ba30
// ConditionEvalContext -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BGSPackageDataList;

struct ConditionEvalContext {
    void* subject;                            // 00  // src: GUESS (confidence: medium) (the reference conditions are evaluated on; swapped with the target by run-on kind)
    void* target;                             // 08  // src: GUESS (confidence: high) (compared with subject; condition code calls this slot the target)
    void* quest;                              // 10  // src: GUESS (confidence: medium) (set to the owning quest; used to resolve quest alias references)
    void* startEventData;                     // 18  // src: GUESS (confidence: medium) (copied from the quest's start event data when a quest is set)
    void* packageActor;                       // 20  // src: GUESS (confidence: medium) (if set, replaces the subject when resolving a package data target)
    char isOrGroupTrue;                       // 28  // src: GUESS (confidence: medium) (cleared at start, set when an or-group condition holds)
    unsigned char _pad_29[0x7];
    BGSPackageDataList* packageData;            // 30  // src: GUESS (confidence: medium) (package data list searched by UID to resolve run-on package data)
    void* unk38;                              // 38
    void* unk40;                              // 40
    void* unk48;                              // 48
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    void* unk58;                              // 58
    char unk60;                               // 60
    char unk61;                               // 61
    char unk62;                               // 62
    char unk63;                               // 63
    char unk64;                               // 64
    unsigned char _pad_65[0x3];
};

static_assert(sizeof(ConditionEvalContext) == 0x68, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, subject) == 0x00, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, target) == 0x08, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, quest) == 0x10, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, startEventData) == 0x18, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, packageActor) == 0x20, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, isOrGroupTrue) == 0x28, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, packageData) == 0x30, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, unk38) == 0x38, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, unk40) == 0x40, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, unk48) == 0x48, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, unk50) == 0x50, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, unk58) == 0x58, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, unk60) == 0x60, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, unk61) == 0x61, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, unk62) == 0x62, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, unk63) == 0x63, "ConditionEvalContext layout");
static_assert(offsetof(ConditionEvalContext, unk64) == 0x64, "ConditionEvalContext layout");
