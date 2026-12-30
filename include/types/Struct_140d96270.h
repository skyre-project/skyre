// Struct_140d96270 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140d94d30;

struct Struct_140d96270 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x168];
    Struct_140d94d30* editor;                 // 180  // src: GUESS (confidence: medium) (text editor of the document view, nothing edited without it)
};

static_assert(sizeof(Struct_140d96270) == 0x188, "Struct_140d96270 layout");
static_assert(offsetof(Struct_140d96270, unk10) == 0x10, "Struct_140d96270 layout");
static_assert(offsetof(Struct_140d96270, editor) == 0x180, "Struct_140d96270 layout");
