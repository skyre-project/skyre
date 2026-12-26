// name: BSResourceLoaderContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140508860
// BSResourceLoaderContext -- a plain struct, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 7 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResourceLoaderContext {
    unsigned char _pad_0[0x120];
    uint32_t entryCount;                      // 120  std::uint32_t  // src: GUESS (confidence: medium) +0x120 (old: unk120)
    unsigned char _pad_124[0x304];
    uint32_t unk428;                          // 428  std::uint32_t
    unsigned char _pad_42C[0x4];
    void* buffer;                             // 430  // src: GUESS (confidence: medium) +0x430 (old: unk430)
    uint8_t nodePool[16384];                  // 438  std::uint8_t [0x4000]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (base of the 0x4000-byte pool; released nodes are range-checked against it)
    uint8_t freeNodes[8192];                  // 4438  std::uint8_t [0x2000]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (released pool nodes are pushed into these slots and popped again on acquire)
    uint32_t pendingJobCount;                 // 6438  std::uint32_t  // src: GUESS (confidence: medium) +0x6438 (old: unk6438)
    unsigned char _pad_643C[0x4];
};

static_assert(sizeof(BSResourceLoaderContext) == 0x6440, "BSResourceLoaderContext layout");
static_assert(offsetof(BSResourceLoaderContext, entryCount) == 0x120, "BSResourceLoaderContext layout");
static_assert(offsetof(BSResourceLoaderContext, unk428) == 0x428, "BSResourceLoaderContext layout");
static_assert(offsetof(BSResourceLoaderContext, buffer) == 0x430, "BSResourceLoaderContext layout");
static_assert(offsetof(BSResourceLoaderContext, nodePool) == 0x438, "BSResourceLoaderContext layout");
static_assert(offsetof(BSResourceLoaderContext, freeNodes) == 0x4438, "BSResourceLoaderContext layout");
static_assert(offsetof(BSResourceLoaderContext, pendingJobCount) == 0x6438, "BSResourceLoaderContext layout");
