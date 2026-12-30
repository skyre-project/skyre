// Struct_140d97ae0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d97ae0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x110];
    void* document;                           // 118  // src: GUESS (confidence: medium) (text document whose styled text is changed)
    unsigned char _pad_120[0x40];
    uint16_t unk160;                          // 160  std::uint16_t
    unsigned char _pad_162[0xE];
    void* cssLinkState;                       // 170  // src: GUESS (confidence: medium) (style sheet, link ranges and mouse slots of the links)
};

static_assert(sizeof(Struct_140d97ae0) == 0x178, "Struct_140d97ae0 layout");
static_assert(offsetof(Struct_140d97ae0, unk00) == 0x00, "Struct_140d97ae0 layout");
static_assert(offsetof(Struct_140d97ae0, document) == 0x118, "Struct_140d97ae0 layout");
static_assert(offsetof(Struct_140d97ae0, unk160) == 0x160, "Struct_140d97ae0 layout");
static_assert(offsetof(Struct_140d97ae0, cssLinkState) == 0x170, "Struct_140d97ae0 layout");
