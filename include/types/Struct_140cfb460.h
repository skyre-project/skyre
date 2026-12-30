// Struct_140cfb460 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140cfb640;

struct Struct_140cfb460 {
    unsigned char _pad_0[0xC];
    uint32_t mouseMoveEventCount;             // 0C  std::uint32_t  // src: GUESS (confidence: medium) (counts the queued mouse move events)
    unsigned char _pad_10[0x8];
    uint32_t kinectEventCount;                // 18  std::uint32_t  // src: GUESS (confidence: medium) (counts the queued speech recognition events)
    unsigned char _pad_1C[0x28C];
    uint8_t unk2A8[176];                      // 2A8  std::uint8_t [0xB0]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk358[24];                       // 358  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk370[16];                       // 370  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk380[472];                      // 380  std::uint8_t [0x1D8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t eventHead;                       // 558  std::uint64_t  // src: GUESS (confidence: medium) (first event of the queue)
    Struct_140cfb640* eventTail;              // 560  (retail code: Struct_140cfb640)  // src: GUESS (confidence: medium) (last event of the queue)
};

static_assert(sizeof(Struct_140cfb460) == 0x568, "Struct_140cfb460 layout");
static_assert(offsetof(Struct_140cfb460, mouseMoveEventCount) == 0x0C, "Struct_140cfb460 layout");
static_assert(offsetof(Struct_140cfb460, kinectEventCount) == 0x18, "Struct_140cfb460 layout");
static_assert(offsetof(Struct_140cfb460, unk2A8) == 0x2A8, "Struct_140cfb460 layout");
static_assert(offsetof(Struct_140cfb460, unk358) == 0x358, "Struct_140cfb460 layout");
static_assert(offsetof(Struct_140cfb460, unk370) == 0x370, "Struct_140cfb460 layout");
static_assert(offsetof(Struct_140cfb460, unk380) == 0x380, "Struct_140cfb460 layout");
static_assert(offsetof(Struct_140cfb460, eventHead) == 0x558, "Struct_140cfb460 layout");
static_assert(offsetof(Struct_140cfb460, eventTail) == 0x560, "Struct_140cfb460 layout");
