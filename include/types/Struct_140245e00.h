// Struct_140245e00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140245e00 {
    unsigned char _pad_0[0x18];
    uint8_t unk18[264];                       // 18  std::uint8_t [0x108]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t currentQueueIndex;               // 120  std::uint32_t  // src: GUESS (confidence: medium) (index of the queue in use, changed atomically)
    unsigned char _pad_124[0x34];
    int32_t unk158;                           // 158  std::int32_t
    unsigned char _pad_15C[0x4];
    void* streamLocation;                     // 160  // src: GUESS (confidence: low) (passed on when an entry is opened, may be missing)
    unsigned char _pad_168[0x400];
    uint8_t unk568[512];                      // 568  std::uint8_t [0x200]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk768;                          // 768  std::uint32_t
    unsigned char _pad_76C[0x4];
};

static_assert(sizeof(Struct_140245e00) == 0x770, "Struct_140245e00 layout");
static_assert(offsetof(Struct_140245e00, unk18) == 0x18, "Struct_140245e00 layout");
static_assert(offsetof(Struct_140245e00, currentQueueIndex) == 0x120, "Struct_140245e00 layout");
static_assert(offsetof(Struct_140245e00, unk158) == 0x158, "Struct_140245e00 layout");
static_assert(offsetof(Struct_140245e00, streamLocation) == 0x160, "Struct_140245e00 layout");
static_assert(offsetof(Struct_140245e00, unk568) == 0x568, "Struct_140245e00 layout");
static_assert(offsetof(Struct_140245e00, unk768) == 0x768, "Struct_140245e00 layout");
