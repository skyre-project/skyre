// name: RendererContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141008b30
// RendererContext -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct RendererContext {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x1C];
    uint32_t unk2C;                           // 2C  std::uint32_t
    char wantsFullScreen;                     // 30  // src: GUESS (confidence: high) (when set and the window is in front but windowed, ResetWindow switches to full screen)
    char unk31;                               // 31
    unsigned char _pad_32[0x2];
    char unk34;                               // 34
    unsigned char _pad_35[0x3];
    int32_t unk38;                            // 38  std::int32_t
    int32_t unk3C;                            // 3C  std::int32_t
    unsigned char _pad_40[0x18];
    uint64_t unk58;                           // 58  std::uint64_t
    unsigned char _pad_60[0x8];
    int32_t unk68;                            // 68  std::int32_t
    int32_t unk6C;                            // 6C  std::int32_t
    void* swapChain;                          // 70  // src: GUESS (confidence: high) (GetDesc, GetFullscreenState and SetFullscreenState are called on it)
    unsigned char _pad_78[0x10];
    void* unk88;                              // 88
    void* unk90;                              // 90
    unsigned char _pad_98[0x8];
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x9C0];
    void* unkA68;                             // A68
    void* unkA70;                             // A70
    unsigned char _pad_A78[0x8];
    void* unkA80;                             // A80
    unsigned char _pad_A88[0x1590];
    void* unk2018;                            // 2018
};

static_assert(sizeof(RendererContext) == 0x2020, "RendererContext layout");
static_assert(offsetof(RendererContext, unk08) == 0x08, "RendererContext layout");
static_assert(offsetof(RendererContext, unk2C) == 0x2C, "RendererContext layout");
static_assert(offsetof(RendererContext, wantsFullScreen) == 0x30, "RendererContext layout");
static_assert(offsetof(RendererContext, unk31) == 0x31, "RendererContext layout");
static_assert(offsetof(RendererContext, unk34) == 0x34, "RendererContext layout");
static_assert(offsetof(RendererContext, unk38) == 0x38, "RendererContext layout");
static_assert(offsetof(RendererContext, unk3C) == 0x3C, "RendererContext layout");
static_assert(offsetof(RendererContext, unk58) == 0x58, "RendererContext layout");
static_assert(offsetof(RendererContext, unk68) == 0x68, "RendererContext layout");
static_assert(offsetof(RendererContext, unk6C) == 0x6C, "RendererContext layout");
static_assert(offsetof(RendererContext, swapChain) == 0x70, "RendererContext layout");
static_assert(offsetof(RendererContext, unk88) == 0x88, "RendererContext layout");
static_assert(offsetof(RendererContext, unk90) == 0x90, "RendererContext layout");
static_assert(offsetof(RendererContext, unkA0) == 0xA0, "RendererContext layout");
static_assert(offsetof(RendererContext, unkA68) == 0xA68, "RendererContext layout");
static_assert(offsetof(RendererContext, unkA70) == 0xA70, "RendererContext layout");
static_assert(offsetof(RendererContext, unkA80) == 0xA80, "RendererContext layout");
static_assert(offsetof(RendererContext, unk2018) == 0x2018, "RendererContext layout");
