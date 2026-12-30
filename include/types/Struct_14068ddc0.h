// Struct_14068ddc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14068ddc0 {
    void* responseText;                       // 00  // src: GUESS (confidence: medium) (text shown as the subtitle)
    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x6];
    int64_t unk10;                            // 10  std::int64_t
    void* voicePath;                          // 18  // src: GUESS (confidence: medium) (sound file name of the spoken response)
    unsigned char _pad_20[0x10];
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_14068ddc0) == 0x38, "Struct_14068ddc0 layout");
static_assert(offsetof(Struct_14068ddc0, responseText) == 0x00, "Struct_14068ddc0 layout");
static_assert(offsetof(Struct_14068ddc0, unk08) == 0x08, "Struct_14068ddc0 layout");
static_assert(offsetof(Struct_14068ddc0, unk10) == 0x10, "Struct_14068ddc0 layout");
static_assert(offsetof(Struct_14068ddc0, voicePath) == 0x18, "Struct_14068ddc0 layout");
static_assert(offsetof(Struct_14068ddc0, unk30) == 0x30, "Struct_14068ddc0 layout");
