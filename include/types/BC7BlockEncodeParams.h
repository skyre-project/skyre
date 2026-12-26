// name: BC7BlockEncodeParams  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14103b990
// BC7BlockEncodeParams -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BC7BlockEncodeParams {
    unsigned char _pad_0[0x4];
    uint8_t isSigned;                         // 04  std::uint8_t  // src: GUESS (confidence: high) (passed as the signed flag when measuring endpoint bit lengths)
    uint8_t mode;                             // 05  std::uint8_t  // src: GUESS (confidence: high) (indexes the per-mode descriptor table for partition and index bit counts)
    uint8_t partitionIndex;                   // 06  std::uint8_t  // src: GUESS (confidence: high) (selects the row of the partition table that gives each pixel its subset)
    unsigned char _pad_7[0x1];
};

static_assert(sizeof(BC7BlockEncodeParams) == 0x8, "BC7BlockEncodeParams layout");
static_assert(offsetof(BC7BlockEncodeParams, isSigned) == 0x04, "BC7BlockEncodeParams layout");
static_assert(offsetof(BC7BlockEncodeParams, mode) == 0x05, "BC7BlockEncodeParams layout");
static_assert(offsetof(BC7BlockEncodeParams, partitionIndex) == 0x06, "BC7BlockEncodeParams layout");
