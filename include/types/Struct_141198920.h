// Struct_141198920 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141198920 {
    unsigned char _pad_0[0x130];
    void* unk130;                             // 130
    unsigned char _pad_138[0x10];
    uint8_t unk148;                           // 148
    uint8_t unk149;                           // 149
    unsigned char _pad_14A[0x2];
    uint32_t progressFlags;                   // 14C  // src: GUESS (confidence: medium) (bits telling whether rows may be read and image data ended)
    uint32_t streamFlags;                     // 150  // src: GUESS (confidence: medium) (bit set when the compressed stream is finished)
    uint32_t transformFlags;                  // 154  // src: GUESS (confidence: medium) (bits for interlace handling and pixel packing order)
    uint64_t inputCursor;                     // 158  // src: GUESS (confidence: medium) (set to the input buffer before decompressing)
    int32_t inputBytesLeft;                   // 160  // src: GUESS (confidence: medium) (bytes put in the input buffer, refilled when zero)
    unsigned char _pad_164[0x4];
    uint64_t unk168;                          // 168
    int32_t outputBytesLeft;                  // 170  // src: GUESS (confidence: medium) (set to the row size, loop runs until it is zero)
    unsigned char _pad_174[0x3C];
    uint64_t inputBuffer;                     // 1B0  // src: GUESS (confidence: medium) (buffer the chunk bytes are read into)
    uint64_t inputBufferSize;                 // 1B8  // src: GUESS (confidence: medium) (upper limit for the bytes read in one go)
    unsigned char _pad_1C0[0x14];
    uint32_t imageWidth;                      // 1D4  // src: GUESS (confidence: medium) (full width from which the pass width is calculated)
    unsigned char _pad_1D8[0xC];
    int32_t unk1E4;                           // 1E4
    uint32_t unk1E8;                          // 1E8
    int32_t passWidth;                        // 1EC  // src: GUESS (confidence: medium) (width of the current interlace pass)
    uint32_t rowNumber;                       // 1F0  // src: GUESS (confidence: medium) (raised after each row, compared with the row count)
    unsigned char _pad_1F4[0x4];
    void* unk1F8;                             // 1F8
    void* rowBuffer;                          // 200  // src: GUESS (confidence: medium) (buffer of the current row, pixels start after one byte)
    unsigned char _pad_208[0x20];
    uint32_t rowWidth;                        // 228  // src: GUESS (confidence: medium) (set to the pass width, used as width when expanding)
    uint32_t unk22C;                          // 22C
    uint8_t unk230;                           // 230
    uint8_t unk231;                           // 231
    uint8_t unk232;                           // 232
    uint8_t unk233;                           // 233
    int32_t chunkBytesLeft;                   // 234  // src: GUESS (confidence: medium) (set from the chunk length, lowered by the bytes read)
    unsigned char _pad_238[0x8];
    int64_t unk240;                           // 240
    unsigned char _pad_248[0x2];
    uint16_t unk24A;                          // 24A
    int32_t chunkName;                        // 24C  // src: GUESS (confidence: medium) (four letters read after the length, compared with image data name)
    unsigned char _pad_250[0x3];
    char isInterlaced;                        // 253  // src: GUESS (confidence: medium) (non zero makes the reader go through the seven passes)
    uint8_t pass;                             // 254  // src: GUESS (confidence: medium) (interlace pass number, raised until seven)
    unsigned char _pad_255[0x1];
    uint8_t unk256;                           // 256
    uint8_t unk257;                           // 257
    unsigned char _pad_258[0x1];
    uint8_t unk259;                           // 259
    uint8_t unk25A;                           // 25A
    unsigned char _pad_25B[0x3];
    uint16_t unk25E;                          // 25E
    unsigned char _pad_260[0x30];
    uint32_t unk290;                          // 290
    unsigned char _pad_294[0xC];
    int64_t unk2A0;                           // 2A0
    int64_t unk2A8;                           // 2A8
    int64_t unk2B0;                           // 2B0
    int64_t unk2B8;                           // 2B8
    int64_t unk2C0;                           // 2C0
    int64_t unk2C8;                           // 2C8
    unsigned char _pad_2D0[0x10];
    int64_t unk2E0;                           // 2E0
    unsigned char _pad_2E8[0x10];
    void* rowCallback;                        // 2F8  // src: GUESS (confidence: medium) (function called after a row with row and pass number)
    unsigned char _pad_300[0x90];
    int64_t unk390;                           // 390
    int64_t unk398;                           // 398
    unsigned char _pad_3A0[0x68];
    uint8_t unk408;                           // 408
    unsigned char _pad_409[0x7];
    uint8_t unk410;                           // 410
    unsigned char _pad_411[0x7];
    char unk418;                              // 418
    unsigned char _pad_419[0x7];
};

static_assert(sizeof(Struct_141198920) == 0x420, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk130) == 0x130, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk148) == 0x148, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk149) == 0x149, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, progressFlags) == 0x14C, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, streamFlags) == 0x150, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, transformFlags) == 0x154, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, inputCursor) == 0x158, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, inputBytesLeft) == 0x160, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk168) == 0x168, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, outputBytesLeft) == 0x170, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, inputBuffer) == 0x1B0, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, inputBufferSize) == 0x1B8, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, imageWidth) == 0x1D4, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk1E4) == 0x1E4, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk1E8) == 0x1E8, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, passWidth) == 0x1EC, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, rowNumber) == 0x1F0, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk1F8) == 0x1F8, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, rowBuffer) == 0x200, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, rowWidth) == 0x228, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk22C) == 0x22C, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk230) == 0x230, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk231) == 0x231, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk232) == 0x232, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk233) == 0x233, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, chunkBytesLeft) == 0x234, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk240) == 0x240, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk24A) == 0x24A, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, chunkName) == 0x24C, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, isInterlaced) == 0x253, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, pass) == 0x254, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk256) == 0x256, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk257) == 0x257, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk259) == 0x259, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk25A) == 0x25A, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk25E) == 0x25E, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk290) == 0x290, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk2A0) == 0x2A0, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk2A8) == 0x2A8, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk2B0) == 0x2B0, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk2B8) == 0x2B8, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk2C0) == 0x2C0, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk2C8) == 0x2C8, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk2E0) == 0x2E0, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, rowCallback) == 0x2F8, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk390) == 0x390, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk398) == 0x398, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk408) == 0x408, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk410) == 0x410, "Struct_141198920 layout");
static_assert(offsetof(Struct_141198920, unk418) == 0x418, "Struct_141198920 layout");
