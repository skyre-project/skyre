// Struct_141196a30 -- a plain struct without RTTI, found by its use: 7 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 7 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141196a30 {
    unsigned char _pad_0[0x148];
    uint8_t unk148;                           // 148  std::uint8_t
    uint8_t unk149;                           // 149  std::uint8_t
    unsigned char _pad_14A[0x2];
    uint32_t flags;                           // 14C  std::uint32_t  // src: GUESS (confidence: medium) +0x14C (old: unk14C)
    uint32_t stateFlags;                      // 150  std::uint32_t  // src: GUESS (confidence: medium) (bits for row setup done, checksum handling, unknown chunks, filler side)
    uint32_t transformations;                 // 154  std::uint32_t  // src: GUESS (confidence: medium) (bits choose which pixel transformations run on a row)
    uint64_t unk158;                          // 158  std::uint64_t
    uint32_t unk160;                          // 160  std::uint32_t
    unsigned char _pad_164[0x4];
    uint64_t unk168;                          // 168  std::uint64_t
    uint32_t unk170;                          // 170  std::uint32_t
    unsigned char _pad_174[0x4];
    uint64_t unk178;                          // 178  std::uint64_t
    unsigned char _pad_180[0x8];
    uint64_t unk188;                          // 188  std::uint64_t
    uint64_t unk190;                          // 190  std::uint64_t
    uint64_t unk198;                          // 198  std::uint64_t
    uint32_t unk1A0;                          // 1A0  std::uint32_t
    unsigned char _pad_1A4[0xC];
    uint64_t unk1B0;                          // 1B0  std::uint64_t
    uint32_t unk1B8;                          // 1B8  std::uint32_t
    unsigned char _pad_1BC[0x4];
    uint32_t unk1C0;                          // 1C0  std::uint32_t
    uint32_t unk1C4;                          // 1C4  std::uint32_t
    uint32_t unk1C8;                          // 1C8  std::uint32_t
    uint32_t unk1CC;                          // 1CC  std::uint32_t
    uint32_t unk1D0;                          // 1D0  std::uint32_t
    uint32_t unk1D4;                          // 1D4  std::uint32_t
    uint32_t unk1D8;                          // 1D8  std::uint32_t
    uint32_t passRowCount;                    // 1DC  std::uint32_t  // src: GUESS (confidence: medium) (rows to read in the current interlace pass)
    uint32_t unk1E0;                          // 1E0  std::uint32_t
    uint32_t rowByteCount;                    // 1E4  std::uint32_t  // src: GUESS (confidence: medium) (bytes in a row, sizes the row buffers)
    uint32_t unk1E8;                          // 1E8  std::uint32_t
    uint32_t unk1EC;                          // 1EC  std::uint32_t
    unsigned char _pad_1F0[0x8];
    uint64_t unk1F8;                          // 1F8  std::uint64_t
    uint64_t unk200;                          // 200  std::uint64_t
    unsigned char _pad_208[0x20];
    uint8_t unk228[12];                       // 228  std::uint8_t [0xC]
    uint32_t unk234;                          // 234  std::uint32_t
    uint32_t crc;                             // 238  std::uint32_t  // src: GUESS (confidence: medium) (running checksum updated by crc32 and written after chunks)
    unsigned char _pad_23C[0x4];
    uint64_t palette;                         // 240  std::uint64_t  // src: GUESS (confidence: medium) (allocated colour table with three bytes per entry)
    uint16_t paletteCount;                    // 248  std::uint16_t  // src: GUESS (confidence: medium) (number of palette colours, limits histogram and transparency length)
    uint16_t transparencyCount;               // 24A  std::uint16_t  // src: GUESS (confidence: medium) (number of transparency entries from the tRNS chunk)
    uint32_t unk24C;                          // 24C  std::uint32_t
    unsigned char _pad_250[0x3];
    uint8_t unk253;                           // 253  std::uint8_t
    uint8_t unk254;                           // 254  std::uint8_t
    uint8_t unk255;                           // 255  std::uint8_t
    uint8_t colorType;                        // 256  std::uint8_t  // src: GUESS (confidence: medium) (compared with palette, grey and rgb kinds in chunk checks)
    uint8_t unk257;                           // 257  std::uint8_t
    uint8_t bitDepth;                         // 258  std::uint8_t  // src: GUESS (confidence: medium) (upper limit for significant bits when not a palette image)
    uint8_t unk259;                           // 259  std::uint8_t
    uint8_t unk25A;                           // 25A  std::uint8_t
    uint8_t unk25B;                           // 25B  std::uint8_t
    uint8_t signatureByteCount;               // 25C  std::uint8_t  // src: GUESS (confidence: medium) (file signature bytes already handled, set to 8 after reading)
    unsigned char _pad_25D[0x1];
    uint16_t unk25E;                          // 25E  std::uint16_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_260[0x8];
    uint8_t unk268;                           // 268  std::uint8_t
    unsigned char _pad_269[0x1];
    uint16_t unk26A;                          // 26A  std::uint16_t
    uint16_t backgroundGreen;                 // 26C  std::uint16_t  // src: GUESS (confidence: medium) (second colour byte of the palette entry for the background)
    uint16_t backgroundBlue;                  // 26E  std::uint16_t  // src: GUESS (confidence: medium) (third colour byte of the palette entry for the background)
    uint16_t unk270;                          // 270  std::uint16_t
    unsigned char _pad_272[0x22];
    float unk294;                             // 294
    unsigned char _pad_298[0x38];
    uint8_t unk2D0;                           // 2D0  std::uint8_t
    uint8_t unk2D1;                           // 2D1  std::uint8_t
    uint8_t unk2D2;                           // 2D2  std::uint8_t
    uint8_t unk2D3[1];                        // 2D3  std::uint8_t [0x1]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk2D4[12];                       // 2D4  std::uint8_t [0xC]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk2E0;                          // 2E0  std::uint64_t
    unsigned char _pad_2E8[0x2];
    uint16_t unk2EA;                          // 2EA  std::uint16_t
    uint16_t unk2EC;                          // 2EC  std::uint16_t
    uint16_t unk2EE;                          // 2EE  std::uint16_t
    uint16_t unk2F0;                          // 2F0  std::uint16_t
    unsigned char _pad_2F2[0xFE];
    uint64_t userChunkHandler;                // 3F0  std::uint64_t  // src: GUESS (confidence: medium) (function called for unknown chunks when set)
    unsigned char _pad_3F8[0x18];
    uint8_t unk410;                           // 410  std::uint8_t
    unsigned char _pad_411[0x3];
    uint32_t unk414;                          // 414  std::uint32_t
    uint8_t unk418;                           // 418  std::uint8_t
    unsigned char _pad_419[0x1F];
    uint64_t unk438;                          // 438  std::uint64_t
    unsigned char _pad_440[0x18];
    uint8_t unk458;                           // 458  std::uint8_t
    unsigned char _pad_459[0x7];
};

static_assert(sizeof(Struct_141196a30) == 0x460, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk148) == 0x148, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk149) == 0x149, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, flags) == 0x14C, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, stateFlags) == 0x150, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, transformations) == 0x154, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk158) == 0x158, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk160) == 0x160, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk168) == 0x168, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk170) == 0x170, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk178) == 0x178, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk188) == 0x188, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk190) == 0x190, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk198) == 0x198, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk1A0) == 0x1A0, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk1B0) == 0x1B0, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk1B8) == 0x1B8, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk1C0) == 0x1C0, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk1C4) == 0x1C4, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk1C8) == 0x1C8, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk1CC) == 0x1CC, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk1D0) == 0x1D0, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk1D4) == 0x1D4, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk1D8) == 0x1D8, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, passRowCount) == 0x1DC, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk1E0) == 0x1E0, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, rowByteCount) == 0x1E4, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk1E8) == 0x1E8, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk1EC) == 0x1EC, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk1F8) == 0x1F8, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk200) == 0x200, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk228) == 0x228, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk234) == 0x234, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, crc) == 0x238, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, palette) == 0x240, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, paletteCount) == 0x248, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, transparencyCount) == 0x24A, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk24C) == 0x24C, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk253) == 0x253, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk254) == 0x254, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk255) == 0x255, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, colorType) == 0x256, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk257) == 0x257, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, bitDepth) == 0x258, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk259) == 0x259, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk25A) == 0x25A, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk25B) == 0x25B, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, signatureByteCount) == 0x25C, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk25E) == 0x25E, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk268) == 0x268, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk26A) == 0x26A, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, backgroundGreen) == 0x26C, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, backgroundBlue) == 0x26E, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk270) == 0x270, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk294) == 0x294, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk2D0) == 0x2D0, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk2D1) == 0x2D1, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk2D2) == 0x2D2, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk2D3) == 0x2D3, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk2D4) == 0x2D4, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk2E0) == 0x2E0, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk2EA) == 0x2EA, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk2EC) == 0x2EC, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk2EE) == 0x2EE, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk2F0) == 0x2F0, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, userChunkHandler) == 0x3F0, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk410) == 0x410, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk414) == 0x414, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk418) == 0x418, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk438) == 0x438, "Struct_141196a30 layout");
static_assert(offsetof(Struct_141196a30, unk458) == 0x458, "Struct_141196a30 layout");
