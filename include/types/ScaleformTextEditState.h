// name: ScaleformTextEditState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e536d0
// ScaleformTextEditState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScaleformTextEditState {
    unsigned char _pad_0[0x10];
    void* lineBuffer;                         // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_18[0x18];
    uint64_t cursorPos;                       // 30  std::uint64_t  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    unsigned char _pad_38[0x18];
    uint16_t unk50;                           // 50  std::uint16_t
    unsigned char _pad_52[0x6];
    uint64_t unk58;                           // 58  std::uint64_t
    unsigned char _pad_60[0x8];
    uint32_t unk68;                           // 68  std::uint32_t
    unsigned char _pad_6C[0x1C];
    uint16_t stateFlags;                      // 88  std::uint16_t  // src: GUESS (confidence: medium) (bits tested and set while editing)
    unsigned char _pad_8A[0x6];
};

static_assert(sizeof(ScaleformTextEditState) == 0x90, "ScaleformTextEditState layout");
static_assert(offsetof(ScaleformTextEditState, lineBuffer) == 0x10, "ScaleformTextEditState layout");
static_assert(offsetof(ScaleformTextEditState, cursorPos) == 0x30, "ScaleformTextEditState layout");
static_assert(offsetof(ScaleformTextEditState, unk50) == 0x50, "ScaleformTextEditState layout");
static_assert(offsetof(ScaleformTextEditState, unk58) == 0x58, "ScaleformTextEditState layout");
static_assert(offsetof(ScaleformTextEditState, unk68) == 0x68, "ScaleformTextEditState layout");
static_assert(offsetof(ScaleformTextEditState, stateFlags) == 0x88, "ScaleformTextEditState layout");
