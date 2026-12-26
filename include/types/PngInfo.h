// name: PngInfo  // src: GUESS (confidence: high) (Haiku naming from its users' functions and variables); placeholder was Struct_141196d20
// PngInfo -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PngInfo {
    uint32_t width;                           // 00  std::uint32_t  // src: GUESS (confidence: high) +0x0 (old: unk00)
    uint32_t height;                          // 04  std::uint32_t  // src: GUESS (confidence: high) +0x4 (old: unk04)
    uint32_t valid;                           // 08  std::uint32_t  // src: GUESS (confidence: high) +0x8 (old: unk08)
    uint32_t rowbytes;                        // 0C  std::uint32_t  // src: GUESS (confidence: high) +0xC (old: unk0C)
    void* palette;                            // 10  // src: GUESS (confidence: high) +0x10 (old: unk10)
    uint16_t numPalette;                      // 18  std::uint16_t  // src: GUESS (confidence: high) +0x18 (old: unk18)
    uint16_t numTrans;                        // 1A  std::uint16_t  // src: GUESS (confidence: high) +0x1A (old: unk1A)
    uint8_t bitDepth;                         // 1C  std::uint8_t  // src: GUESS (confidence: high) +0x1C (old: unk1C)
    uint8_t colorType;                        // 1D  std::uint8_t  // src: GUESS (confidence: high) +0x1D (old: unk1D)
    unsigned char _pad_1E[0x3];
    uint8_t channels;                         // 21  std::uint8_t  // src: GUESS (confidence: high) +0x21 (old: unk21)
    uint8_t pixelDepth;                       // 22  std::uint8_t  // src: GUESS (confidence: high) +0x22 (old: unk22)
    unsigned char _pad_23[0x9];
    uint32_t gamma;                           // 2C  std::uint32_t  // src: GUESS (confidence: high) (receives the reader's gamma when gamma is applied)
    unsigned char _pad_30[0x4];
    int32_t unk34;                            // 34  std::int32_t
    unsigned char _pad_38[0x8];
    void* unk40;                              // 40
    unsigned char _pad_48[0x10];
    void* unk58;                              // 58
    unsigned char _pad_60[0xA];
    uint8_t background[8];                    // 6A  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (receives the reader's background color when compositing)
    uint16_t backgroundGray;                  // 72  std::uint16_t  // src: GUESS (confidence: medium) (last two bytes of the ten byte background color, its gray value)
    unsigned char _pad_74[0x1C];
    void* unk90;                              // 90
    unsigned char _pad_98[0x20];
    void* unkB8;                              // B8
    unsigned char _pad_C0[0x8];
    void* unkC8;                              // C8
    void* unkD0;                              // D0
    unsigned char _pad_D8[0x1];
    uint8_t unkD9;                            // D9  std::uint8_t
    unsigned char _pad_DA[0x2];
    uint32_t freeMe;                          // DC  std::uint32_t  // src: GUESS (confidence: high) (flag bit set so the allocated row buffers are freed with the info)
    void* unkE0;                              // E0
    void* unkE8;                              // E8
    void* unkF0;                              // F0
    void* unkF8;                              // F8
    unsigned char _pad_100[0x8];
    void* unk108;                             // 108
    int32_t unk110;                           // 110  std::int32_t
    unsigned char _pad_114[0x24];
    void* rowPointers;                        // 138  // src: GUESS (confidence: high) (array of per row buffers that png_read_png allocates and reads into)
    uint32_t intGamma;                        // 140  std::uint32_t  // src: GUESS (confidence: high) (receives the reader's integer gamma when gamma is applied)
    unsigned char _pad_144[0x4];
};

static_assert(sizeof(PngInfo) == 0x148, "PngInfo layout");
static_assert(offsetof(PngInfo, width) == 0x00, "PngInfo layout");
static_assert(offsetof(PngInfo, height) == 0x04, "PngInfo layout");
static_assert(offsetof(PngInfo, valid) == 0x08, "PngInfo layout");
static_assert(offsetof(PngInfo, rowbytes) == 0x0C, "PngInfo layout");
static_assert(offsetof(PngInfo, palette) == 0x10, "PngInfo layout");
static_assert(offsetof(PngInfo, numPalette) == 0x18, "PngInfo layout");
static_assert(offsetof(PngInfo, numTrans) == 0x1A, "PngInfo layout");
static_assert(offsetof(PngInfo, bitDepth) == 0x1C, "PngInfo layout");
static_assert(offsetof(PngInfo, colorType) == 0x1D, "PngInfo layout");
static_assert(offsetof(PngInfo, channels) == 0x21, "PngInfo layout");
static_assert(offsetof(PngInfo, pixelDepth) == 0x22, "PngInfo layout");
static_assert(offsetof(PngInfo, gamma) == 0x2C, "PngInfo layout");
static_assert(offsetof(PngInfo, unk34) == 0x34, "PngInfo layout");
static_assert(offsetof(PngInfo, unk40) == 0x40, "PngInfo layout");
static_assert(offsetof(PngInfo, unk58) == 0x58, "PngInfo layout");
static_assert(offsetof(PngInfo, background) == 0x6A, "PngInfo layout");
static_assert(offsetof(PngInfo, backgroundGray) == 0x72, "PngInfo layout");
static_assert(offsetof(PngInfo, unk90) == 0x90, "PngInfo layout");
static_assert(offsetof(PngInfo, unkB8) == 0xB8, "PngInfo layout");
static_assert(offsetof(PngInfo, unkC8) == 0xC8, "PngInfo layout");
static_assert(offsetof(PngInfo, unkD0) == 0xD0, "PngInfo layout");
static_assert(offsetof(PngInfo, unkD9) == 0xD9, "PngInfo layout");
static_assert(offsetof(PngInfo, freeMe) == 0xDC, "PngInfo layout");
static_assert(offsetof(PngInfo, unkE0) == 0xE0, "PngInfo layout");
static_assert(offsetof(PngInfo, unkE8) == 0xE8, "PngInfo layout");
static_assert(offsetof(PngInfo, unkF0) == 0xF0, "PngInfo layout");
static_assert(offsetof(PngInfo, unkF8) == 0xF8, "PngInfo layout");
static_assert(offsetof(PngInfo, unk108) == 0x108, "PngInfo layout");
static_assert(offsetof(PngInfo, unk110) == 0x110, "PngInfo layout");
static_assert(offsetof(PngInfo, rowPointers) == 0x138, "PngInfo layout");
static_assert(offsetof(PngInfo, intGamma) == 0x140, "PngInfo layout");
