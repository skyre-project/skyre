// Struct_14016b900 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14016b900 {
    unsigned char _pad_0[0x10];
    uint32_t linkedRoomHandle;                // 10  std::uint32_t  // src: GUESS (confidence: medium) (first handle of the embedded list of linked rooms)
    unsigned char _pad_14[0x4];
    int64_t nextLinkedRoom;                   // 18  std::int64_t  // src: GUESS (confidence: medium) (next node of the embedded list of linked rooms)
    char unk20;                               // 20
    unsigned char _pad_21[0xF];
    int64_t unk30;                            // 30  std::int64_t
};

static_assert(sizeof(Struct_14016b900) == 0x38, "Struct_14016b900 layout");
static_assert(offsetof(Struct_14016b900, linkedRoomHandle) == 0x10, "Struct_14016b900 layout");
static_assert(offsetof(Struct_14016b900, nextLinkedRoom) == 0x18, "Struct_14016b900 layout");
static_assert(offsetof(Struct_14016b900, unk20) == 0x20, "Struct_14016b900 layout");
static_assert(offsetof(Struct_14016b900, unk30) == 0x30, "Struct_14016b900 layout");
