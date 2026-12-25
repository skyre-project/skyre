// name: SaveGameLoadContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140619cd0
// SaveGameLoadContext -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct SaveGameLoadContext {
    unsigned char _pad_0[0x30];
    uint8_t unk30[152];                       // 30  std::uint8_t [0x98]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unkC8[192];                       // C8  std::uint8_t [0xC0]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk188[272];                      // 188  std::uint8_t [0x110]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk298[104];                      // 298  std::uint8_t [0x68]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk300[24];                       // 300  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk318;                             // 318
    unsigned char _pad_320[0x8];
    uint32_t unk328;                          // 328  std::uint32_t
    unsigned char _pad_32C[0x4];
    void* unk330;                             // 330
    void* unk338;                             // 338
    uint32_t unk340;                          // 340  std::uint32_t
    char unk344;                              // 344
    char unk345;                              // 345
    unsigned char _pad_346[0x2];
};

static_assert(sizeof(SaveGameLoadContext) == 0x348, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, unk30) == 0x30, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, unkC8) == 0xC8, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, unk188) == 0x188, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, unk298) == 0x298, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, unk300) == 0x300, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, unk318) == 0x318, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, unk328) == 0x328, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, unk330) == 0x330, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, unk338) == 0x338, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, unk340) == 0x340, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, unk344) == 0x344, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, unk345) == 0x345, "SaveGameLoadContext layout");
