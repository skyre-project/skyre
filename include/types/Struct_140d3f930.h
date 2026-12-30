// Struct_140d3f930 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 8 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d3f930 {
    void* unk00;                              // 00
    int32_t unk08;                            // 08
    unsigned char _pad_C[0x4];
    uint64_t url;                             // 10  // src: GUESS (confidence: medium) (address text the file is loaded from)
    uint32_t levelIndex;                      // 18  // src: GUESS (confidence: low) (minus one means the character handle is the target)
    unsigned char _pad_1C[0x4];
    void* characterHandle;                    // 20  // src: GUESS (confidence: medium) (handle of the character that receives the load)
    uint8_t unk28;                            // 28
    unsigned char _pad_29[0x27];
    uint8_t loadVarsTarget;                   // 50  // src: GUESS (confidence: medium) (script value converted to the load vars object)
    unsigned char _pad_51[0x1F];
    uint32_t unk70;                           // 70
    unsigned char _pad_74[0x24];
    void* xmlLoader;                          // 98  // src: GUESS (confidence: medium) (loader called with file address in XML processing)
    unsigned char _pad_A0[0x20];
    void* cssLoader;                          // C0  // src: GUESS (confidence: medium) (loader called with file address in CSS processing)
};

static_assert(sizeof(Struct_140d3f930) == 0xC8, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, unk00) == 0x00, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, unk08) == 0x08, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, url) == 0x10, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, levelIndex) == 0x18, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, characterHandle) == 0x20, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, unk28) == 0x28, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, loadVarsTarget) == 0x50, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, unk70) == 0x70, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, xmlLoader) == 0x98, "Struct_140d3f930 layout");
static_assert(offsetof(Struct_140d3f930, cssLoader) == 0xC0, "Struct_140d3f930 layout");
