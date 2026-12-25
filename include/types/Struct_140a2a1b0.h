// Struct_140a2a1b0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140a2a1b0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a2a1b0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x20];
    uint64_t unk28;                           // 28  std::uint64_t
    void* unk30;                              // 30
    unsigned char _pad_38[0xA];
    uint8_t unk42;                            // 42  std::uint8_t
    unsigned char _pad_43[0xD];
    void* unk50;                              // 50
};

static_assert(sizeof(Struct_140a2a1b0) == 0x58, "Struct_140a2a1b0 layout");
static_assert(offsetof(Struct_140a2a1b0, unk00) == 0x00, "Struct_140a2a1b0 layout");
static_assert(offsetof(Struct_140a2a1b0, unk28) == 0x28, "Struct_140a2a1b0 layout");
static_assert(offsetof(Struct_140a2a1b0, unk30) == 0x30, "Struct_140a2a1b0 layout");
static_assert(offsetof(Struct_140a2a1b0, unk42) == 0x42, "Struct_140a2a1b0 layout");
static_assert(offsetof(Struct_140a2a1b0, unk50) == 0x50, "Struct_140a2a1b0 layout");
