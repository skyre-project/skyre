// Struct_1409c33f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 21 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409c33f0 {
    unsigned char _pad_0[0x8];
    uint8_t lock[8];                          // 08  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (spin lock taken before the tables are used)
    uint8_t unk10[8];                         // 10  std::uint8_t [0x8]
    clib::BSTScatterTableBody map10;          // 18
    clib::BSTScatterTable scriptTable;        // 40  src: GUESS (confidence: medium) (entry storage of the script name table)
    clib::BSTScatterTable map70;              // 70
    uint8_t frameTimer[8];                    // A0  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (timer object read and updated by the timer functions)
    int64_t unkA8;                            // A8  std::int64_t
    unsigned char _pad_B0[0x10];
    uint32_t unkC0;                           // C0  std::uint32_t
    unsigned char _pad_C4[0x4];
};

static_assert(sizeof(Struct_1409c33f0) == 0xC8, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, lock) == 0x08, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, unk10) == 0x10, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, map10.capacity) == 0x1C, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, map10.sentinel) == 0x28, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, map10.entries) == 0x38, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, scriptTable.capacity) == 0x4C, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, scriptTable.free) == 0x50, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, scriptTable.sentinel) == 0x58, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, scriptTable.entries) == 0x68, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, map70.capacity) == 0x7C, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, map70.sentinel) == 0x88, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, map70.entries) == 0x98, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, frameTimer) == 0xA0, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, unkA8) == 0xA8, "Struct_1409c33f0 layout");
static_assert(offsetof(Struct_1409c33f0, unkC0) == 0xC0, "Struct_1409c33f0 layout");
