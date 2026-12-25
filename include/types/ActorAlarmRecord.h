// name: ActorAlarmRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1407b7550
// ActorAlarmRecord -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ActorAlarmRecord {
    unsigned char _pad_0[0x4];
    uint32_t formId;                          // 04  std::uint32_t  // src: GUESS (confidence: medium) +0x4 (old: unk04)
    uint8_t unk08[4];                         // 08  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t crimeFactionId;                  // 0C  std::uint32_t  // src: GUESS (confidence: medium) +0xC (old: unk0C)
    unsigned char _pad_10[0x18];
    void* unk28;                              // 28
    unsigned char _pad_30[0x8];
    uint32_t actorHandleCount;                // 38  std::uint32_t  // src: GUESS (confidence: medium) (loop bound over actor handles checked for death)
    unsigned char _pad_3C[0x18];
    float timeRemaining;                      // 54  // src: GUESS (confidence: medium) +0x54 (old: unk54)
    uint32_t crimeType;                       // 58  std::uint32_t  // src: GUESS (confidence: medium) +0x58 (old: unk58)
    unsigned char _pad_5C[0x4];
    int64_t timestamp;                        // 60  std::int64_t  // src: GUESS (confidence: medium) +0x60 (old: unk60)
    uint8_t reported;                         // 68  std::uint8_t  // src: GUESS (confidence: medium) +0x68 (old: unk68)
    unsigned char _pad_69[0x3];
    uint8_t unk6C[4];                         // 6C  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
};

static_assert(sizeof(ActorAlarmRecord) == 0x70, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, formId) == 0x04, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, unk08) == 0x08, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, crimeFactionId) == 0x0C, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, unk28) == 0x28, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, actorHandleCount) == 0x38, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, timeRemaining) == 0x54, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, crimeType) == 0x58, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, timestamp) == 0x60, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, reported) == 0x68, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, unk6C) == 0x6C, "ActorAlarmRecord layout");
