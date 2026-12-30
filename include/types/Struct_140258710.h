// Struct_140258710 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140258710; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140258710 {
    void* unk00;                              // 00
    uint64_t childListHead;                   // 08  std::uint64_t  // src: GUESS (confidence: low) (its address is the first link of the child list)
    uint64_t unk10;                           // 10  std::uint64_t
    bool unk18;                               // 18
    unsigned char _pad_19[0x3];
    uint32_t unk1C;                           // 1C  std::uint32_t
};

static_assert(sizeof(Struct_140258710) == 0x20, "Struct_140258710 layout");
static_assert(offsetof(Struct_140258710, unk00) == 0x00, "Struct_140258710 layout");
static_assert(offsetof(Struct_140258710, childListHead) == 0x08, "Struct_140258710 layout");
static_assert(offsetof(Struct_140258710, unk10) == 0x10, "Struct_140258710 layout");
static_assert(offsetof(Struct_140258710, unk18) == 0x18, "Struct_140258710 layout");
static_assert(offsetof(Struct_140258710, unk1C) == 0x1C, "Struct_140258710 layout");
