// name: ProjectileLaunchData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1407ddd60
// ProjectileLaunchData -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ProjectileLaunchData {
    unsigned char _pad_0[0x8];
    float unk08;                              // 08
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
    float unk18;                              // 18
    float unk1C;                              // 1C
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
    void* unk38;                              // 38
    void* unk40;                              // 40
    unsigned char _pad_48[0x4];
    uint32_t unk4C;                           // 4C  std::uint32_t
    void* unk50;                              // 50
    void* unk58;                              // 58
    float unk60;                              // 60
    float unk64;                              // 64
    void* unk68;                              // 68
    void* unk70;                              // 70
    unsigned char _pad_78[0x8];
    void* unk80;                              // 80
    void* unk88;                              // 88
    int32_t launchFlags;                      // 90  std::int32_t  // src: GUESS (confidence: medium) +0x90 (old: unk90)
    float speedMultiplier;                    // 94  // src: GUESS (confidence: medium) +0x94 (old: unk94)
    uint32_t sourceFormId;                    // 98  std::uint32_t  // src: GUESS (confidence: medium) +0x98 (old: unk98)
    char unk9C;                               // 9C
    char unk9D;                               // 9D
    char unk9E;                               // 9E
    char unk9F;                               // 9F
    unsigned char _pad_A0[0x1];
    char unkA1;                               // A1
    uint8_t unkA2;                            // A2  std::uint8_t
    unsigned char _pad_A3[0x5];
};

static_assert(sizeof(ProjectileLaunchData) == 0xA8, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk08) == 0x08, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk0C) == 0x0C, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk10) == 0x10, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk14) == 0x14, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk18) == 0x18, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk1C) == 0x1C, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk20) == 0x20, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk28) == 0x28, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk30) == 0x30, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk38) == 0x38, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk40) == 0x40, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk4C) == 0x4C, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk50) == 0x50, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk58) == 0x58, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk60) == 0x60, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk64) == 0x64, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk68) == 0x68, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk70) == 0x70, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk80) == 0x80, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk88) == 0x88, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, launchFlags) == 0x90, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, speedMultiplier) == 0x94, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, sourceFormId) == 0x98, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk9C) == 0x9C, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk9D) == 0x9D, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk9E) == 0x9E, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unk9F) == 0x9F, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unkA1) == 0xA1, "ProjectileLaunchData layout");
static_assert(offsetof(ProjectileLaunchData, unkA2) == 0xA2, "ProjectileLaunchData layout");
