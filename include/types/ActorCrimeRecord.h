// name: ActorCrimeRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1406827e0
// ActorCrimeRecord -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ActorCrimeRecord {
    unsigned char _pad_0[0x4];
    int32_t crimeType;                        // 04  std::int32_t  // src: GUESS (confidence: high) (passed as the crime type to GetIgnoreCrime and SayCrimeDialogue)
    uint32_t victimHandle;                    // 08  std::uint32_t  // src: GUESS (confidence: medium) (reference handle resolved as the victim in MurderAlarm and as the crime's target)
    uint32_t criminalHandle;                  // 0C  std::uint32_t  // src: GUESS (confidence: high) (reference handle that MurderAlarm resolves into its criminal variable)
    unsigned char _pad_10[0x8];
    void* stolenForm;                         // 18  // src: GUESS (confidence: medium) (its form weight is used for the stealing detection weight)
    unsigned char _pad_20[0x2C];
    uint8_t isWitnessed;                      // 4C  std::uint8_t  // src: GUESS (confidence: medium) +0x4C
    unsigned char _pad_4D[0x13];
    void* crimeFaction;                       // 60  // src: GUESS (confidence: high) (assigned from GetCrimeTrackingFaction and saved as a form) (old: victimActor)
};

static_assert(sizeof(ActorCrimeRecord) == 0x68, "ActorCrimeRecord layout");
static_assert(offsetof(ActorCrimeRecord, crimeType) == 0x04, "ActorCrimeRecord layout");
static_assert(offsetof(ActorCrimeRecord, victimHandle) == 0x08, "ActorCrimeRecord layout");
static_assert(offsetof(ActorCrimeRecord, criminalHandle) == 0x0C, "ActorCrimeRecord layout");
static_assert(offsetof(ActorCrimeRecord, stolenForm) == 0x18, "ActorCrimeRecord layout");
static_assert(offsetof(ActorCrimeRecord, isWitnessed) == 0x4C, "ActorCrimeRecord layout");
static_assert(offsetof(ActorCrimeRecord, crimeFaction) == 0x60, "ActorCrimeRecord layout");
