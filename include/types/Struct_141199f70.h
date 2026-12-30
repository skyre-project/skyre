// Struct_141199f70 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141199f70 {
    uint32_t unk00;                           // 00
    uint32_t unk04;                           // 04
    uint32_t validChunks;                     // 08  // src: GUESS (confidence: medium) (bits tell which optional chunks the image has)
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    uint16_t unk18;                           // 18
    uint16_t transparencyCount;               // 1A  // src: GUESS (confidence: medium) (loop limit over the palette transparency entries)
    uint8_t unk1C;                            // 1C
    uint8_t colorType;                        // 1D  // src: GUESS (confidence: medium) (value three means a palette is required)
    uint8_t unk1E;                            // 1E
    uint8_t unk1F;                            // 1F
    uint8_t unk20;                            // 20
    unsigned char _pad_21[0xB];
    float unk2C;                              // 2C
    uint8_t unk30;                            // 30
    unsigned char _pad_31[0x3];
    int32_t textCount;                        // 34  // src: GUESS (confidence: medium) (loop limit over the text entries)
    unsigned char _pad_38[0x8];
    void* texts;                              // 40  // src: GUESS (confidence: medium) (array of text entries written as chunks)
    unsigned char _pad_48[0x10];
    void* unk58;                              // 58
    unsigned char _pad_60[0x14];
    int32_t unk74;                            // 74
    int32_t unk78;                            // 78
    uint8_t unk7C;                            // 7C
    unsigned char _pad_7D[0x3];
    int32_t unk80;                            // 80
    uint32_t unk84;                           // 84
    uint8_t unk88;                            // 88
    unsigned char _pad_89[0x7];
    void* unk90;                              // 90
    float unk98;                              // 98
    float unk9C;                              // 9C
    float unkA0;                              // A0
    float unkA4;                              // A4
    float unkA8;                              // A8
    float unkAC;                              // AC
    float unkB0;                              // B0
    float unkB4;                              // B4
    void* unkB8;                              // B8
    int32_t unkC0;                            // C0
    int32_t unkC4;                            // C4
    void* unkC8;                              // C8
    void* unkD0;                              // D0
    uint8_t unkD8;                            // D8
    uint8_t unkD9;                            // D9
    unsigned char _pad_DA[0x6];
    void* unknownChunks;                      // E0  // src: GUESS (confidence: medium) (array of chunks the library does not know)
    uint64_t unknownChunkCount;               // E8  // src: GUESS (confidence: medium) (loop limit over the unknown chunks)
    void* unkF0;                              // F0
    void* unkF8;                              // F8
    int32_t unk100;                           // 100
    unsigned char _pad_104[0x4];
    void* unk108;                             // 108
    int32_t unk110;                           // 110
    char unk114;                              // 114
    unsigned char _pad_115[0x3];
    double unk118;                            // 118
    double unk120;                            // 120
    unsigned char _pad_128[0x10];
    void* unk138;                             // 138
};

static_assert(sizeof(Struct_141199f70) == 0x140, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk00) == 0x00, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk04) == 0x04, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, validChunks) == 0x08, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk10) == 0x10, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk18) == 0x18, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, transparencyCount) == 0x1A, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk1C) == 0x1C, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, colorType) == 0x1D, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk1E) == 0x1E, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk1F) == 0x1F, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk20) == 0x20, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk2C) == 0x2C, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk30) == 0x30, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, textCount) == 0x34, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, texts) == 0x40, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk58) == 0x58, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk74) == 0x74, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk78) == 0x78, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk7C) == 0x7C, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk80) == 0x80, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk84) == 0x84, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk88) == 0x88, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk90) == 0x90, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk98) == 0x98, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk9C) == 0x9C, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unkA0) == 0xA0, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unkA4) == 0xA4, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unkA8) == 0xA8, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unkAC) == 0xAC, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unkB0) == 0xB0, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unkB4) == 0xB4, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unkB8) == 0xB8, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unkC0) == 0xC0, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unkC4) == 0xC4, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unkC8) == 0xC8, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unkD0) == 0xD0, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unkD8) == 0xD8, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unkD9) == 0xD9, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unknownChunks) == 0xE0, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unknownChunkCount) == 0xE8, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unkF0) == 0xF0, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unkF8) == 0xF8, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk100) == 0x100, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk108) == 0x108, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk110) == 0x110, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk114) == 0x114, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk118) == 0x118, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk120) == 0x120, "Struct_141199f70 layout");
static_assert(offsetof(Struct_141199f70, unk138) == 0x138, "Struct_141199f70 layout");
