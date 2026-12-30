// Struct_1410a1030 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x141095f40, 0x258 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410a1030 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    uint64_t threadMemory;                    // 08  std::uint64_t  // src: GUESS (confidence: medium) (embedded thread memory, constructed at this address)
    unsigned char _pad_10[0x1B0];
    uint8_t memoryRouter[112];                // 1C0  std::uint8_t [0x70]  // src: GUESS (confidence: medium) (embedded memory router, given to the thread init)
    void* unk230;                             // 230
    int32_t initFlags;                        // 238  std::int32_t  // src: GUESS (confidence: medium) (passed as flags to the thread init, one bit tested)
    unsigned char _pad_23C[0x4];
    uint64_t threadName;                      // 240  std::uint64_t  // src: GUESS (confidence: medium) (name string from the constructor, given to the thread init)
    uint32_t unk248;                          // 248  std::uint32_t
    uint32_t threadId;                        // 24C  std::uint32_t  // src: GUESS (confidence: medium) (set to the id of the current thread)
    uint8_t isInitialized;                    // 250  std::uint8_t  // src: GUESS (confidence: medium) (set after the thread init, which is skipped if set)
    unsigned char _pad_251[0x7];
};

static_assert(sizeof(Struct_1410a1030) == 0x258, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, unk00) == 0x00, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, threadMemory) == 0x08, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, memoryRouter) == 0x1C0, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, unk230) == 0x230, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, initFlags) == 0x238, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, threadName) == 0x240, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, unk248) == 0x248, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, threadId) == 0x24C, "Struct_1410a1030 layout");
static_assert(offsetof(Struct_1410a1030, isInitialized) == 0x250, "Struct_1410a1030 layout");
