// name: ExtraPresenceBits  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1401639a0
// ExtraPresenceBits -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 13 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ExtraPresenceBits {
    unsigned char _pad_0[0x5];
    uint8_t presenceBits40To47;               // 05  std::uint8_t  // src: GUESS (confidence: medium) (bits 5 and 6 answer the leveled creature and leveled item queries)
    uint8_t unk06;                            // 06  std::uint8_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint8_t unk07;                            // 07  std::uint8_t
    unsigned char _pad_8[0x7];
    char unk0F;                               // 0F
    unsigned char _pad_10[0x2];
    uint8_t unk12;                            // 12  std::uint8_t
    unsigned char _pad_13[0x3];
    uint8_t presenceBits176To183;             // 16  std::uint8_t  // src: GUESS (confidence: medium) (bit 3 guards the lookup of extra data type 0xb3)
    unsigned char _pad_17[0x1];
};

static_assert(sizeof(ExtraPresenceBits) == 0x18, "ExtraPresenceBits layout");
static_assert(offsetof(ExtraPresenceBits, presenceBits40To47) == 0x05, "ExtraPresenceBits layout");
static_assert(offsetof(ExtraPresenceBits, unk06) == 0x06, "ExtraPresenceBits layout");
static_assert(offsetof(ExtraPresenceBits, unk07) == 0x07, "ExtraPresenceBits layout");
static_assert(offsetof(ExtraPresenceBits, unk0F) == 0x0F, "ExtraPresenceBits layout");
static_assert(offsetof(ExtraPresenceBits, unk12) == 0x12, "ExtraPresenceBits layout");
static_assert(offsetof(ExtraPresenceBits, presenceBits176To183) == 0x16, "ExtraPresenceBits layout");
