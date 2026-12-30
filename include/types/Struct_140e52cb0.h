// Struct_140e52cb0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e52cb0 {
    unsigned char _pad_0[0x10];
    uint64_t docView;                         // 10  std::uint64_t  // src: GUESS (confidence: medium) (text document view asked for its rectangle and cursor position)
    unsigned char _pad_18[0x54];
    float mouseX;                             // 6C  // src: GUESS (confidence: medium) (last mouse position relative to the view, horizontal)
    float mouseY;                             // 70  // src: GUESS (confidence: medium) (last mouse position relative to the view, vertical)
    uint32_t unk74;                           // 74  std::uint32_t
    unsigned char _pad_78[0x10];
    uint16_t editorFlags;                     // 88  std::uint16_t  // src: GUESS (confidence: medium) (bits such as mouse selection active and double click seen)
    unsigned char _pad_8A[0x6];
};

static_assert(sizeof(Struct_140e52cb0) == 0x90, "Struct_140e52cb0 layout");
static_assert(offsetof(Struct_140e52cb0, docView) == 0x10, "Struct_140e52cb0 layout");
static_assert(offsetof(Struct_140e52cb0, mouseX) == 0x6C, "Struct_140e52cb0 layout");
static_assert(offsetof(Struct_140e52cb0, mouseY) == 0x70, "Struct_140e52cb0 layout");
static_assert(offsetof(Struct_140e52cb0, unk74) == 0x74, "Struct_140e52cb0 layout");
static_assert(offsetof(Struct_140e52cb0, editorFlags) == 0x88, "Struct_140e52cb0 layout");
