// GFxLineCursor -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxLineCursor {
    uint64_t unk00;                           // 00
    void* unk08;                              // 08
    uint32_t unk10;                           // 10
    uint32_t unk14;                           // 14
    uint32_t unk18;                           // 18
    uint32_t unk1C;                           // 1C
    uint32_t unk20;                           // 20
    unsigned char _pad_24[0x4];
    void* composition;                        // 28  // src: GUESS (confidence: medium) (ref-counted holder of the composition string)
    uint64_t unk30;                           // 30
    uint64_t unk38;                           // 38
    uint64_t unk40;                           // 40
    void* unk48;                              // 48
    void* unk50;                              // 50
    uint32_t unk58;                           // 58
    uint32_t unk5C;                           // 5C
    uint32_t unk60;                           // 60
    uint32_t unk64;                           // 64
    uint32_t unk68;                           // 68
    uint32_t unk6C;                           // 6C
    void* charactersIterator;                 // 70  // src: GUESS (confidence: medium) (start of the characters iterator, dereferenced for each character)
    unsigned char _pad_78[0x10];
    uint64_t unk88;                           // 88
    unsigned char _pad_90[0x10];
    uint64_t unkA0;                           // A0
    uint64_t unkA8;                           // A8
    void* currentFormat;                      // B0  // src: GUESS (confidence: medium) (ref-counted text format of the current character)
    uint64_t currentIndex;                    // B8  // src: GUESS (confidence: medium) (text index of the current character)
    uint16_t unkC0;                           // C0
    unsigned char _pad_C2[0x6];
    uint32_t unkC8;                           // C8
    uint32_t unkCC;                           // CC
    uint32_t unkD0;                           // D0
    unsigned char _pad_D4[0x4];
    uint64_t unkD8;                           // D8
    uint64_t unkE0;                           // E0
    uint32_t unkE8;                           // E8
    uint32_t unkEC;                           // EC
    uint32_t unkF0;                           // F0
    unsigned char _pad_F4[0x4];
    uint32_t unkF8;                           // F8
    uint32_t unkFC;                           // FC
    uint32_t unk100;                          // 100
    uint8_t unk104;                           // 104
    uint8_t unk105;                           // 105
    unsigned char _pad_106[0x2];
    uint64_t unk108;                          // 108
};

static_assert(sizeof(GFxLineCursor) == 0x110, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk08) == 0x08, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, composition) == 0x28, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk40) == 0x40, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk48) == 0x48, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk50) == 0x50, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, charactersIterator) == 0x70, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, currentFormat) == 0xB0, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, currentIndex) == 0xB8, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unkC0) == 0xC0, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk00) == 0x00, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk10) == 0x10, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk14) == 0x14, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk18) == 0x18, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk1C) == 0x1C, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk20) == 0x20, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk30) == 0x30, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk38) == 0x38, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk58) == 0x58, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk5C) == 0x5C, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk60) == 0x60, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk64) == 0x64, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk68) == 0x68, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk6C) == 0x6C, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk88) == 0x88, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unkA0) == 0xA0, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unkA8) == 0xA8, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unkC8) == 0xC8, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unkCC) == 0xCC, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unkD0) == 0xD0, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unkD8) == 0xD8, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unkE0) == 0xE0, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unkE8) == 0xE8, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unkEC) == 0xEC, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unkF0) == 0xF0, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unkF8) == 0xF8, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unkFC) == 0xFC, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk100) == 0x100, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk104) == 0x104, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk105) == 0x105, "GFxLineCursor layout");
static_assert(offsetof(GFxLineCursor, unk108) == 0x108, "GFxLineCursor layout");
