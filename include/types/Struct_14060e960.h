// Struct_14060e960 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14060e960 {
    unsigned char _pad_0[0x58];
    void* unk58;                              // 58
    uint64_t unk60;                           // 60  std::uint64_t
    int32_t activeMode;                       // 68  std::int32_t  // src: GUESS (confidence: low) (zero means idle, compared with a mode number)
    int32_t pendingCommand;                   // 6C  std::int32_t  // src: GUESS (confidence: medium) (command for the thread, zero means none waits)
    uint8_t unk70;                            // 70  std::uint8_t
    unsigned char _pad_71[0x1];
    uint8_t unk72;                            // 72  std::uint8_t
    unsigned char _pad_73[0x5];
};

static_assert(sizeof(Struct_14060e960) == 0x78, "Struct_14060e960 layout");
static_assert(offsetof(Struct_14060e960, unk58) == 0x58, "Struct_14060e960 layout");
static_assert(offsetof(Struct_14060e960, unk60) == 0x60, "Struct_14060e960 layout");
static_assert(offsetof(Struct_14060e960, activeMode) == 0x68, "Struct_14060e960 layout");
static_assert(offsetof(Struct_14060e960, pendingCommand) == 0x6C, "Struct_14060e960 layout");
static_assert(offsetof(Struct_14060e960, unk70) == 0x70, "Struct_14060e960 layout");
static_assert(offsetof(Struct_14060e960, unk72) == 0x72, "Struct_14060e960 layout");
