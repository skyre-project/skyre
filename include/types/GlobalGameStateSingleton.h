// name: GlobalGameStateSingleton  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402b8ed0
// GlobalGameStateSingleton -- a plain struct, found by its use: the same objects reach
// variables of 10 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 10 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct GlobalGameStateSingleton {
    unsigned char _pad_0[0xC8];
    uint8_t unkC8[48];                        // C8  std::uint8_t [0x30]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unkF8[544];                       // F8  std::uint8_t [0x220]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk318;                             // 318
    unsigned char _pad_320[0x8];
    uint32_t unk328;                          // 328  std::uint32_t
    unsigned char _pad_32C[0x4];
    void* unk330;                             // 330
    unsigned char _pad_338[0x8];
    uint32_t unk340;                          // 340  std::uint32_t
    unsigned char _pad_344[0x4];
};

static_assert(sizeof(GlobalGameStateSingleton) == 0x348, "GlobalGameStateSingleton layout");
static_assert(offsetof(GlobalGameStateSingleton, unkC8) == 0xC8, "GlobalGameStateSingleton layout");
static_assert(offsetof(GlobalGameStateSingleton, unkF8) == 0xF8, "GlobalGameStateSingleton layout");
static_assert(offsetof(GlobalGameStateSingleton, unk318) == 0x318, "GlobalGameStateSingleton layout");
static_assert(offsetof(GlobalGameStateSingleton, unk328) == 0x328, "GlobalGameStateSingleton layout");
static_assert(offsetof(GlobalGameStateSingleton, unk330) == 0x330, "GlobalGameStateSingleton layout");
static_assert(offsetof(GlobalGameStateSingleton, unk340) == 0x340, "GlobalGameStateSingleton layout");
