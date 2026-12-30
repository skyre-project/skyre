// Struct_141609050 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct UI_Text2;

struct Struct_141609050 {
    unsigned char _pad_0[0x9];
    char unk09;                               // 09
    unsigned char _pad_A[0x2];
    float unk0C;                              // 0C
    float unk10;                              // 10  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float unk14;                              // 14  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float unk18;                              // 18  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_1C[0x1C];
    uint8_t unk38[40];                        // 38  std::uint8_t [0x28]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t buttonState;                      // 60  std::int32_t  // src: GUESS (confidence: medium) (zero normal, one selected, two disabled)
    unsigned char _pad_64[0x4];
    void* background;                         // 68  // src: GUESS (confidence: medium) (element whose colour changes with the state)
    UI_Text2* labelText;                      // 70  (retail code: UI_Text2)  // src: GUESS (confidence: medium) (text element with the button label)
    void* unk78;                              // 78  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_80[0x10];
    int32_t unk90;                            // 90  std::int32_t
    int32_t normalTextColor;                  // 94  std::int32_t  // src: GUESS (confidence: medium) (label colour set in the normal state)
    uint32_t unk98;                           // 98  std::uint32_t
    uint32_t normalBackgroundColor;           // 9C  std::uint32_t  // src: GUESS (confidence: medium) (background colour set in the normal state)
};

static_assert(sizeof(Struct_141609050) == 0xA0, "Struct_141609050 layout");
static_assert(offsetof(Struct_141609050, unk09) == 0x09, "Struct_141609050 layout");
static_assert(offsetof(Struct_141609050, unk0C) == 0x0C, "Struct_141609050 layout");
static_assert(offsetof(Struct_141609050, unk10) == 0x10, "Struct_141609050 layout");
static_assert(offsetof(Struct_141609050, unk14) == 0x14, "Struct_141609050 layout");
static_assert(offsetof(Struct_141609050, unk18) == 0x18, "Struct_141609050 layout");
static_assert(offsetof(Struct_141609050, unk38) == 0x38, "Struct_141609050 layout");
static_assert(offsetof(Struct_141609050, buttonState) == 0x60, "Struct_141609050 layout");
static_assert(offsetof(Struct_141609050, background) == 0x68, "Struct_141609050 layout");
static_assert(offsetof(Struct_141609050, labelText) == 0x70, "Struct_141609050 layout");
static_assert(offsetof(Struct_141609050, unk78) == 0x78, "Struct_141609050 layout");
static_assert(offsetof(Struct_141609050, unk90) == 0x90, "Struct_141609050 layout");
static_assert(offsetof(Struct_141609050, normalTextColor) == 0x94, "Struct_141609050 layout");
static_assert(offsetof(Struct_141609050, unk98) == 0x98, "Struct_141609050 layout");
static_assert(offsetof(Struct_141609050, normalBackgroundColor) == 0x9C, "Struct_141609050 layout");
