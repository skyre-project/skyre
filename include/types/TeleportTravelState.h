// name: TeleportTravelState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140a22920
// TeleportTravelState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TeleportTravelState {
    unsigned char _pad_0[0x8];
    int64_t startTime;                        // 08  std::int64_t  // src: GUESS (confidence: medium) (set from the precision timer when the move starts)
    int64_t unk10;                            // 10  std::int64_t
    void* virtualMachine;                     // 18  // src: GUESS (confidence: medium) (counted reference to the script virtual machine)
    int32_t stackID;                          // 20  std::int32_t  // src: GUESS (confidence: high) (stored from the caller and passed as the stack ID of the logged error)
    uint8_t isTeleporting;                    // 24  std::uint8_t  // src: GUESS (confidence: high) (set when the move starts; error text says already teleporting)
    unsigned char _pad_25[0x3];
};

static_assert(sizeof(TeleportTravelState) == 0x28, "TeleportTravelState layout");
static_assert(offsetof(TeleportTravelState, startTime) == 0x08, "TeleportTravelState layout");
static_assert(offsetof(TeleportTravelState, unk10) == 0x10, "TeleportTravelState layout");
static_assert(offsetof(TeleportTravelState, virtualMachine) == 0x18, "TeleportTravelState layout");
static_assert(offsetof(TeleportTravelState, stackID) == 0x20, "TeleportTravelState layout");
static_assert(offsetof(TeleportTravelState, isTeleporting) == 0x24, "TeleportTravelState layout");
