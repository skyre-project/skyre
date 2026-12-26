// name: PngInfoStruct  // src: GUESS (confidence: high) (Haiku naming from its users' functions and variables); placeholder was Struct_1411a1950
// PngInfoStruct -- a plain struct, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 8 functions, 17 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PngInfoStruct {
    uint32_t width;                           // 00  std::uint32_t  // src: GUESS (confidence: high) +0x0 (old: unk00)
    uint32_t height;                          // 04  std::uint32_t  // src: GUESS (confidence: high) +0x4 (old: unk04)
    uint8_t bitDepth;                         // 08  std::uint8_t  // src: GUESS (confidence: high) +0x8 (old: unk08)
    unsigned char _pad_9[0xF];
    uint16_t paletteCount;                    // 18  std::uint16_t  // src: GUESS (confidence: high) (bKGD palette index is checked against it, else "Incorrect bKGD chunk index value")
    uint16_t unk1A;                           // 1A  std::uint16_t
    uint8_t unk1C;                            // 1C  std::uint8_t
    uint8_t unk1D;                            // 1D  std::uint8_t
    uint8_t unk1E;                            // 1E  std::uint8_t
    uint8_t unk1F;                            // 1F  std::uint8_t
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0xB];
    float gamma;                              // 2C  // src: GUESS (confidence: high) +0x2C (old: unk2C)
};

static_assert(sizeof(PngInfoStruct) == 0x30, "PngInfoStruct layout");
static_assert(offsetof(PngInfoStruct, width) == 0x00, "PngInfoStruct layout");
static_assert(offsetof(PngInfoStruct, height) == 0x04, "PngInfoStruct layout");
static_assert(offsetof(PngInfoStruct, bitDepth) == 0x08, "PngInfoStruct layout");
static_assert(offsetof(PngInfoStruct, paletteCount) == 0x18, "PngInfoStruct layout");
static_assert(offsetof(PngInfoStruct, unk1A) == 0x1A, "PngInfoStruct layout");
static_assert(offsetof(PngInfoStruct, unk1C) == 0x1C, "PngInfoStruct layout");
static_assert(offsetof(PngInfoStruct, unk1D) == 0x1D, "PngInfoStruct layout");
static_assert(offsetof(PngInfoStruct, unk1E) == 0x1E, "PngInfoStruct layout");
static_assert(offsetof(PngInfoStruct, unk1F) == 0x1F, "PngInfoStruct layout");
static_assert(offsetof(PngInfoStruct, unk20) == 0x20, "PngInfoStruct layout");
static_assert(offsetof(PngInfoStruct, gamma) == 0x2C, "PngInfoStruct layout");
