// name: VATSCameraPlaybackState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140806f80
// VATSCameraPlaybackState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct VATSCameraPlaybackState {
    unsigned char _pad_0[0x64];
    uint32_t unk64;                           // 64  std::uint32_t
    unsigned char _pad_68[0x8];
    float unk70;                              // 70  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float unk74;                              // 74
    float unk78;                              // 78
    unsigned char _pad_7C[0xC];
    void* unk88;                              // 88
    void* unk90;                              // 90
    unsigned char _pad_98[0x19];
    char unkB1;                               // B1
    unsigned char _pad_B2[0x6];
};

static_assert(sizeof(VATSCameraPlaybackState) == 0xB8, "VATSCameraPlaybackState layout");
static_assert(offsetof(VATSCameraPlaybackState, unk64) == 0x64, "VATSCameraPlaybackState layout");
static_assert(offsetof(VATSCameraPlaybackState, unk70) == 0x70, "VATSCameraPlaybackState layout");
static_assert(offsetof(VATSCameraPlaybackState, unk74) == 0x74, "VATSCameraPlaybackState layout");
static_assert(offsetof(VATSCameraPlaybackState, unk78) == 0x78, "VATSCameraPlaybackState layout");
static_assert(offsetof(VATSCameraPlaybackState, unk88) == 0x88, "VATSCameraPlaybackState layout");
static_assert(offsetof(VATSCameraPlaybackState, unk90) == 0x90, "VATSCameraPlaybackState layout");
static_assert(offsetof(VATSCameraPlaybackState, unkB1) == 0xB1, "VATSCameraPlaybackState layout");
