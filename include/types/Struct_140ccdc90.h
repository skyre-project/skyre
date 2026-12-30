// Struct_140ccdc90 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ccdc90 {
    uint32_t messageType;                     // 00  std::uint32_t  // src: GUESS (confidence: medium) (compared with a pending entry's message type, picks the handler)
    uint32_t soundId;                         // 04  std::uint32_t  // src: GUESS (confidence: medium) (compared with and stored from the sound id)
    int32_t tickCount;                        // 08  std::int32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* payload;                            // 10  // src: GUESS (confidence: low) (carries what the message needs: pointer, flags or end time)
    void* sharedPayload;                      // 18  // src: GUESS (confidence: medium) (counted object given with the payload, replaced by the setter)
    float payloadX;                           // 20  // src: GUESS (confidence: low) (first of three floats, position X in the position message)
    float payloadY;                           // 24  // src: GUESS (confidence: low) (second of three floats, position Y in the position message)
    float payloadZ;                           // 28  // src: GUESS (confidence: low) (third of three floats, position Z in the position message)
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_140ccdc90) == 0x30, "Struct_140ccdc90 layout");
static_assert(offsetof(Struct_140ccdc90, messageType) == 0x00, "Struct_140ccdc90 layout");
static_assert(offsetof(Struct_140ccdc90, soundId) == 0x04, "Struct_140ccdc90 layout");
static_assert(offsetof(Struct_140ccdc90, tickCount) == 0x08, "Struct_140ccdc90 layout");
static_assert(offsetof(Struct_140ccdc90, payload) == 0x10, "Struct_140ccdc90 layout");
static_assert(offsetof(Struct_140ccdc90, sharedPayload) == 0x18, "Struct_140ccdc90 layout");
static_assert(offsetof(Struct_140ccdc90, payloadX) == 0x20, "Struct_140ccdc90 layout");
static_assert(offsetof(Struct_140ccdc90, payloadY) == 0x24, "Struct_140ccdc90 layout");
static_assert(offsetof(Struct_140ccdc90, payloadZ) == 0x28, "Struct_140ccdc90 layout");
