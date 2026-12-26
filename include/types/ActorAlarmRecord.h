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
    uint32_t crimeType;                       // 04  std::uint32_t  // src: GUESS (confidence: high) (constructor's crime type; selects the per-type list, compared with 3) (old: formId)
    uint8_t victimHandle[4];                  // 08  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (passed as the first reference, the Victim member, of the crime gold event)
    uint32_t criminalHandle;                  // 0C  std::uint32_t  // src: GUESS (confidence: high) (actor handle from the constructor; resolved actor gets RemoveCrimeGoldValue) (old: crimeFactionId)
    unsigned char _pad_10[0x18];
    void* actorHandles;                       // 28  // src: GUESS (confidence: high) (handle array walked up to the handle count to test if all are dead)
    unsigned char _pad_30[0x8];
    uint32_t actorHandleCount;                // 38  std::uint32_t  // src: GUESS (confidence: medium) (loop bound over actor handles checked for death)
    unsigned char _pad_3C[0x18];
    float startTime;                          // 54  // src: GUESS (confidence: high) (set to the game timer at construction; elapsed time is timer minus this) (old: timeRemaining)
    uint32_t crimeGold;                       // 58  std::uint32_t  // src: GUESS (confidence: high) (stores the calculated bounty; subtracted with RemoveCrimeGoldValue on removal) (old: crimeType)
    unsigned char _pad_5C[0x4];
    int64_t crimeFaction;                     // 60  std::int64_t  // src: GUESS (confidence: high) (a form: saved with SaveForm and passed as the faction to RemoveCrimeGoldValue) (old: timestamp)
    uint8_t reported;                         // 68  std::uint8_t  // src: GUESS (confidence: medium) +0x68
    unsigned char _pad_69[0x3];
    uint8_t actorHandleLock[4];               // 6C  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (read lock taken before the actor handle array is walked)
};

static_assert(sizeof(ActorAlarmRecord) == 0x70, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, crimeType) == 0x04, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, victimHandle) == 0x08, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, criminalHandle) == 0x0C, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, actorHandles) == 0x28, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, actorHandleCount) == 0x38, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, startTime) == 0x54, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, crimeGold) == 0x58, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, crimeFaction) == 0x60, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, reported) == 0x68, "ActorAlarmRecord layout");
static_assert(offsetof(ActorAlarmRecord, actorHandleLock) == 0x6C, "ActorAlarmRecord layout");
