// Struct_140c6f7e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140c6f7e0 {
    void* resolvedHandle;                     // 00  // src: GUESS (confidence: low) (set once from the handle, a second time is refused)
    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
};

static_assert(sizeof(Struct_140c6f7e0) == 0x28, "Struct_140c6f7e0 layout");
static_assert(offsetof(Struct_140c6f7e0, resolvedHandle) == 0x00, "Struct_140c6f7e0 layout");
static_assert(offsetof(Struct_140c6f7e0, unk08) == 0x08, "Struct_140c6f7e0 layout");
static_assert(offsetof(Struct_140c6f7e0, unk10) == 0x10, "Struct_140c6f7e0 layout");
static_assert(offsetof(Struct_140c6f7e0, unk14) == 0x14, "Struct_140c6f7e0 layout");
static_assert(offsetof(Struct_140c6f7e0, unk18) == 0x18, "Struct_140c6f7e0 layout");
static_assert(offsetof(Struct_140c6f7e0, unk20) == 0x20, "Struct_140c6f7e0 layout");
static_assert(offsetof(Struct_140c6f7e0, unk24) == 0x24, "Struct_140c6f7e0 layout");
