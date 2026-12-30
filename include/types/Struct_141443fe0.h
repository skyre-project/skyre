// Struct_141443fe0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141443fe0 {
    unsigned char _pad_0[0xC];
    uint32_t status;                          // 0C  std::uint32_t  // src: GUESS (confidence: medium) (passed as status when the answer is turned into an error)
    uint32_t errorCode;                       // 10  std::uint32_t  // src: GUESS (confidence: medium) (passed as error code when the answer is turned into an error)
    unsigned char _pad_14[0x1E1C];
    int64_t unk1E30;                          // 1E30  std::int64_t
};

static_assert(sizeof(Struct_141443fe0) == 0x1E38, "Struct_141443fe0 layout");
static_assert(offsetof(Struct_141443fe0, status) == 0x0C, "Struct_141443fe0 layout");
static_assert(offsetof(Struct_141443fe0, errorCode) == 0x10, "Struct_141443fe0 layout");
static_assert(offsetof(Struct_141443fe0, unk1E30) == 0x1E30, "Struct_141443fe0 layout");
