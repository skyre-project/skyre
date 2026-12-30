// Struct_14086da20 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14086da20 {
    void* rootThread;                         // 00  // src: GUESS (confidence: low) (the root object checked first when the controller updates)
    uint64_t threads;                         // 08  std::uint64_t  // src: GUESS (confidence: medium) (array storage searched for the thread given to the update)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t threadCount;                     // 18  std::uint32_t  // src: GUESS (confidence: medium) (count of that array, lowered when a thread is removed)
    unsigned char _pad_1C[0x14];
    uint8_t unk30[40];                        // 30  std::uint8_t [0x28]
    uint64_t pendingThreads;                  // 58  std::uint64_t  // src: GUESS (confidence: low) (second array, update pops threads from its end)
    uint32_t unk60;                           // 60  std::uint32_t
    unsigned char _pad_64[0x4];
    uint32_t pendingThreadCount;              // 68  std::uint32_t  // src: GUESS (confidence: low) (count of the second array, lowered per pop)
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_14086da20) == 0x70, "Struct_14086da20 layout");
static_assert(offsetof(Struct_14086da20, rootThread) == 0x00, "Struct_14086da20 layout");
static_assert(offsetof(Struct_14086da20, threads) == 0x08, "Struct_14086da20 layout");
static_assert(offsetof(Struct_14086da20, unk10) == 0x10, "Struct_14086da20 layout");
static_assert(offsetof(Struct_14086da20, threadCount) == 0x18, "Struct_14086da20 layout");
static_assert(offsetof(Struct_14086da20, unk30) == 0x30, "Struct_14086da20 layout");
static_assert(offsetof(Struct_14086da20, pendingThreads) == 0x58, "Struct_14086da20 layout");
static_assert(offsetof(Struct_14086da20, unk60) == 0x60, "Struct_14086da20 layout");
static_assert(offsetof(Struct_14086da20, pendingThreadCount) == 0x68, "Struct_14086da20 layout");
