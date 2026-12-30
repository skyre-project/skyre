// Struct_1405d8d20 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1405d8d20; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405d8d20 {
    void* unk00;                              // 00
    uint64_t next;                            // 08  std::uint64_t  // src: COMMONLIB +0x8 (old: unk08)
    void* magicCaster;                        // 10  // src: GUESS (confidence: medium) (embedded magic caster base, its table is set here)
    unsigned char _pad_18[0x40];
    uint64_t unk58;                           // 58  std::uint64_t
    int32_t blameActor;                       // 60  std::int32_t  // src: COMMONLIB +0x60 (old: unk60)
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(Struct_1405d8d20) == 0x68, "Struct_1405d8d20 layout");
static_assert(offsetof(Struct_1405d8d20, unk00) == 0x00, "Struct_1405d8d20 layout");
static_assert(offsetof(Struct_1405d8d20, next) == 0x08, "Struct_1405d8d20 layout");
static_assert(offsetof(Struct_1405d8d20, magicCaster) == 0x10, "Struct_1405d8d20 layout");
static_assert(offsetof(Struct_1405d8d20, unk58) == 0x58, "Struct_1405d8d20 layout");
static_assert(offsetof(Struct_1405d8d20, blameActor) == 0x60, "Struct_1405d8d20 layout");
