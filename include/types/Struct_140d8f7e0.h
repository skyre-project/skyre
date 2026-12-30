// Struct_140d8f7e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 15 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 15 functions, 18 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140d90240;

struct Struct_140d8f7e0 {
    unsigned char _pad_0[0x10];
    void* docView;                            // 10  // src: GUESS (confidence: medium) (passed to the text document view functions)
    unsigned char _pad_18[0x10];
    Struct_140d90240* compositionString;      // 28  // src: GUESS (confidence: medium) (passed to the composition string highlight function)
    int64_t unk30;                            // 30  std::int64_t
    unsigned char _pad_38[0x20];
    double cursorBlinkElapsed;                // 58  // src: GUESS (confidence: medium) (summed time, at half a second a state bit toggles)
    double unk60;                             // 60
    unsigned char _pad_68[0x8];
    float unk70;                              // 70
    unsigned char _pad_74[0x14];
    uint8_t editorFlags;                      // 88  std::uint8_t  // src: GUESS (confidence: medium) (bits for read-only, cursor blink state and mouse selection)
    unsigned char _pad_89[0x7];
};

static_assert(sizeof(Struct_140d8f7e0) == 0x90, "Struct_140d8f7e0 layout");
static_assert(offsetof(Struct_140d8f7e0, docView) == 0x10, "Struct_140d8f7e0 layout");
static_assert(offsetof(Struct_140d8f7e0, compositionString) == 0x28, "Struct_140d8f7e0 layout");
static_assert(offsetof(Struct_140d8f7e0, unk30) == 0x30, "Struct_140d8f7e0 layout");
static_assert(offsetof(Struct_140d8f7e0, cursorBlinkElapsed) == 0x58, "Struct_140d8f7e0 layout");
static_assert(offsetof(Struct_140d8f7e0, unk60) == 0x60, "Struct_140d8f7e0 layout");
static_assert(offsetof(Struct_140d8f7e0, unk70) == 0x70, "Struct_140d8f7e0 layout");
static_assert(offsetof(Struct_140d8f7e0, editorFlags) == 0x88, "Struct_140d8f7e0 layout");
