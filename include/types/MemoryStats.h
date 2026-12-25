// MemoryStats -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MemoryStats {
    char* name;                               // 00
    size_t usedSize;                          // 08  std::size_t
    size_t committedSize;                     // 10  std::size_t
    size_t reservedSize;                      // 18  std::size_t
    uint32_t overhead;                        // 20  std::uint32_t
    uint32_t pad24;                           // 24  std::uint32_t
    size_t freeSize;                          // 28  std::size_t
};

static_assert(sizeof(MemoryStats) == 0x30, "MemoryStats layout");
static_assert(offsetof(MemoryStats, name) == 0x00, "MemoryStats layout");
static_assert(offsetof(MemoryStats, usedSize) == 0x08, "MemoryStats layout");
static_assert(offsetof(MemoryStats, committedSize) == 0x10, "MemoryStats layout");
static_assert(offsetof(MemoryStats, reservedSize) == 0x18, "MemoryStats layout");
static_assert(offsetof(MemoryStats, overhead) == 0x20, "MemoryStats layout");
static_assert(offsetof(MemoryStats, pad24) == 0x24, "MemoryStats layout");
static_assert(offsetof(MemoryStats, freeSize) == 0x28, "MemoryStats layout");
