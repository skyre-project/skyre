// Struct_14119b590 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_14119b590 {
    unsigned char _pad_0[0x14C];
    uint32_t unk14C;                          // 14C
    unsigned char _pad_150[0x4];
    uint32_t transformations;                 // 154  // src: GUESS (confidence: medium) (bit mask of the pixel conversions that were requested)
    unsigned char _pad_158[0xE8];
    void* palette;                            // 240  // src: GUESS (confidence: medium) (array of palette colours, indexed for the background colour)
    uint16_t paletteCount;                    // 248  // src: GUESS (confidence: medium) (number of colours in the palette)
    uint16_t transparencyCount;               // 24A  // src: GUESS (confidence: medium) (number of palette entries that have a transparency byte)
    unsigned char _pad_24C[0xA];
    uint8_t unk256;                           // 256
    uint8_t bitDepth;                         // 257  // src: GUESS (confidence: medium) (bits per sample, one to eight or sixteen)
    unsigned char _pad_258[0x8];
    uint8_t unk260;                           // 260
    unsigned char _pad_261[0x3];
    float backgroundGamma;                    // 264  // src: GUESS (confidence: medium) (gamma used for the background colour when its type is three)
    uint8_t unk268;                           // 268
    unsigned char _pad_269[0x1];
    uint16_t backgroundRed;                   // 26A  // src: GUESS (confidence: medium) (red part of the background colour)
    uint16_t backgroundGreen;                 // 26C  // src: GUESS (confidence: medium) (green part of the background colour)
    uint16_t backgroundBlue;                  // 26E  // src: GUESS (confidence: medium) (blue part of the background colour)
    uint16_t backgroundGray;                  // 270  // src: GUESS (confidence: medium) (gray value of the background, copied to its three colours)
    unsigned char _pad_272[0x2];
    uint16_t unk274;                          // 274
    uint16_t unk276;                          // 276
    uint16_t unk278;                          // 278
    uint16_t unk27A;                          // 27A
    unsigned char _pad_27C[0x14];
    int32_t unk290;                           // 290
    float fileGamma;                          // 294  // src: GUESS (confidence: medium) (gamma of the picture file, combined with the screen gamma)
    float screenGamma;                        // 298  // src: GUESS (confidence: medium) (gamma of the screen, combined with the file gamma)
    unsigned char _pad_29C[0x4];
    void* gammaTable;                         // 2A0  // src: GUESS (confidence: medium) (byte table that converts from file gamma to screen gamma)
    void* linearToScreenTable;                // 2A8  // src: GUESS (confidence: medium) (byte table that applies the screen gamma after blending)
    void* fileToLinearTable;                  // 2B0  // src: GUESS (confidence: medium) (byte table that removes the file gamma before blending)
    void* wideGammaTable;                     // 2B8  // src: GUESS (confidence: medium) (sixteen bit tables from file gamma to screen gamma)
    void* wideLinearToScreenTable;            // 2C0  // src: GUESS (confidence: medium) (sixteen bit tables that apply the screen gamma)
    void* wideFileToLinearTable;              // 2C8  // src: GUESS (confidence: medium) (sixteen bit tables that remove the file gamma)
    uint8_t unk2D0;                           // 2D0
    uint8_t greenSignificantBits;             // 2D1  // src: GUESS (confidence: medium) (significant bits of green, gives the shift for green)
    uint8_t blueSignificantBits;              // 2D2  // src: GUESS (confidence: medium) (significant bits of blue, gives the shift for blue)
    uint8_t unk2D3;                           // 2D3
    unsigned char _pad_2D4[0xC];
    void* transparencyAlphas;                 // 2E0  // src: GUESS (confidence: medium) (alpha byte for every transparent palette entry)
    unsigned char _pad_2E8[0x2];
    uint16_t transparentRed;                  // 2EA  // src: GUESS (confidence: medium) (red of the transparent colour, set from its gray value)
    uint16_t transparentGreen;                // 2EC  // src: GUESS (confidence: medium) (green of the transparent colour, set from its gray value)
    uint16_t transparentBlue;                 // 2EE  // src: GUESS (confidence: medium) (blue of the transparent colour, set from its gray value)
    uint16_t transparentGray;                 // 2F0  // src: GUESS (confidence: medium) (gray of the transparent colour, scaled to eight bits)
    unsigned char _pad_2F2[0x6];
};

static_assert(sizeof(Struct_14119b590) == 0x2F8, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, unk14C) == 0x14C, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, transformations) == 0x154, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, palette) == 0x240, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, paletteCount) == 0x248, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, transparencyCount) == 0x24A, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, unk256) == 0x256, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, bitDepth) == 0x257, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, unk260) == 0x260, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, backgroundGamma) == 0x264, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, unk268) == 0x268, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, backgroundRed) == 0x26A, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, backgroundGreen) == 0x26C, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, backgroundBlue) == 0x26E, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, backgroundGray) == 0x270, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, unk274) == 0x274, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, unk276) == 0x276, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, unk278) == 0x278, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, unk27A) == 0x27A, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, unk290) == 0x290, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, fileGamma) == 0x294, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, screenGamma) == 0x298, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, gammaTable) == 0x2A0, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, linearToScreenTable) == 0x2A8, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, fileToLinearTable) == 0x2B0, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, wideGammaTable) == 0x2B8, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, wideLinearToScreenTable) == 0x2C0, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, wideFileToLinearTable) == 0x2C8, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, unk2D0) == 0x2D0, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, greenSignificantBits) == 0x2D1, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, blueSignificantBits) == 0x2D2, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, unk2D3) == 0x2D3, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, transparencyAlphas) == 0x2E0, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, transparentRed) == 0x2EA, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, transparentGreen) == 0x2EC, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, transparentBlue) == 0x2EE, "Struct_14119b590 layout");
static_assert(offsetof(Struct_14119b590, transparentGray) == 0x2F0, "Struct_14119b590 layout");
