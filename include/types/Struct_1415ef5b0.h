// Struct_1415ef5b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415ef5b0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x30];
    void* children;                           // 38  // src: GUESS (confidence: medium) (start of the child widget array that is drawn)
    uint64_t unk40;                           // 40  std::uint64_t
    unsigned char _pad_48[0x20];
    float unk68;                              // 68
    unsigned char _pad_6C[0x4];
    void* amountButton;                       // 70  // src: GUESS (confidence: low) (button whose text is set to a printed number)
};

static_assert(sizeof(Struct_1415ef5b0) == 0x78, "Struct_1415ef5b0 layout");
static_assert(offsetof(Struct_1415ef5b0, unk00) == 0x00, "Struct_1415ef5b0 layout");
static_assert(offsetof(Struct_1415ef5b0, children) == 0x38, "Struct_1415ef5b0 layout");
static_assert(offsetof(Struct_1415ef5b0, unk40) == 0x40, "Struct_1415ef5b0 layout");
static_assert(offsetof(Struct_1415ef5b0, unk68) == 0x68, "Struct_1415ef5b0 layout");
static_assert(offsetof(Struct_1415ef5b0, amountButton) == 0x70, "Struct_1415ef5b0 layout");
