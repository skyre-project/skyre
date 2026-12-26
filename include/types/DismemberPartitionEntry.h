// name: DismemberPartitionEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ef6000
// DismemberPartitionEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 15 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct DismemberPartitionEntry {
    uint8_t unk00;                            // 00  std::uint8_t
    unsigned char _pad_1[0x1];
    uint8_t bodyPart[2];                      // 02  std::uint8_t [0x2]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (partition code compared with the biped slot number to set visibility)
    uint8_t unk04[4];                         // 04  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
};

static_assert(sizeof(DismemberPartitionEntry) == 0x8, "DismemberPartitionEntry layout");
static_assert(offsetof(DismemberPartitionEntry, unk00) == 0x00, "DismemberPartitionEntry layout");
static_assert(offsetof(DismemberPartitionEntry, bodyPart) == 0x02, "DismemberPartitionEntry layout");
static_assert(offsetof(DismemberPartitionEntry, unk04) == 0x04, "DismemberPartitionEntry layout");
