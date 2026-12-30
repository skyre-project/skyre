// Struct_14067d590 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 19 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 19 functions, 21 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct VATSCameraPlaybackState;

struct Struct_14067d590 {
    unsigned char _pad_0[0x8];
    void* commands;                           // 08  // src: GUESS (confidence: medium) (storage of the queued action array)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t commandCount;                    // 18  std::uint32_t  // src: GUESS (confidence: medium) (number of queued actions)
    unsigned char _pad_1C[0x4];
    int32_t mode;                             // 20  std::int32_t  // src: GUESS (confidence: medium) (playback mode compared with fixed numbers, zero is off)
    unsigned char _pad_24[0x4];
    void* unk28;                              // 28
    VATSCameraPlaybackState* cameraShot;      // 30  (retail code: VATSCameraPlaybackState)  // src: GUESS (confidence: medium) (camera shot asked for the target position)
    float unk38;                              // 38
    float unk3C;                              // 3C
    float unk40;                              // 40
    unsigned char _pad_44[0x4];
    void* unk48;                              // 48
    void* unk50;                              // 50
    unsigned char _pad_58[0x8];
    void* unk60;                              // 60
    void* unk68;                              // 68
    unsigned char _pad_70[0x9];
    char unk79;                               // 79
    unsigned char _pad_7A[0x2];
    int32_t unk7C;                            // 7C  std::int32_t
    float unk80;                              // 80
    float unk84;                              // 84
    unsigned char _pad_88[0x10];
    void* target;                             // 98  // src: GUESS (confidence: medium) (counted reference of the target used for focus)
    unsigned char _pad_A0[0x8];
    void* attacker;                           // A8  // src: GUESS (confidence: medium) (counted reference, replaced by the stranger when needed)
    void* unkB0;                              // B0
};

static_assert(sizeof(Struct_14067d590) == 0xB8, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, commands) == 0x08, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, unk10) == 0x10, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, commandCount) == 0x18, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, mode) == 0x20, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, unk28) == 0x28, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, cameraShot) == 0x30, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, unk38) == 0x38, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, unk3C) == 0x3C, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, unk40) == 0x40, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, unk48) == 0x48, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, unk50) == 0x50, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, unk60) == 0x60, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, unk68) == 0x68, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, unk79) == 0x79, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, unk7C) == 0x7C, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, unk80) == 0x80, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, unk84) == 0x84, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, target) == 0x98, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, attacker) == 0xA8, "Struct_14067d590 layout");
static_assert(offsetof(Struct_14067d590, unkB0) == 0xB0, "Struct_14067d590 layout");
