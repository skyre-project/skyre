// Struct_140e52460 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140e51400;

struct Struct_140e52460 {
    unsigned char _pad_0[0x10];
    Struct_140e51400* docView;                // 10  (retail code: Struct_140e51400)  // src: GUESS (confidence: medium) (passed to the text document view functions)
    void* unk18;                              // 18
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    uint64_t cursorPos;                       // 30  std::uint64_t  // src: GUESS (confidence: medium) (compared with the new position, then cursor is set)
    unsigned char _pad_38[0x30];
    float lastHorizontalPos;                  // 68  // src: GUESS (confidence: medium) (horizontal cursor position kept for moves up and down)
    unsigned char _pad_6C[0x1C];
    uint8_t flags;                            // 88  std::uint8_t  // src: GUESS (confidence: medium) (single bits tested for read only, selection and rich clipboard)
    unsigned char _pad_89[0x7];
};

static_assert(sizeof(Struct_140e52460) == 0x90, "Struct_140e52460 layout");
static_assert(offsetof(Struct_140e52460, docView) == 0x10, "Struct_140e52460 layout");
static_assert(offsetof(Struct_140e52460, unk18) == 0x18, "Struct_140e52460 layout");
static_assert(offsetof(Struct_140e52460, unk20) == 0x20, "Struct_140e52460 layout");
static_assert(offsetof(Struct_140e52460, cursorPos) == 0x30, "Struct_140e52460 layout");
static_assert(offsetof(Struct_140e52460, lastHorizontalPos) == 0x68, "Struct_140e52460 layout");
static_assert(offsetof(Struct_140e52460, flags) == 0x88, "Struct_140e52460 layout");
