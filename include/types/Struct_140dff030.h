// Struct_140dff030 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140dff030 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    uint64_t fontName;                        // 08  std::uint64_t  // src: GUESS (confidence: medium) (string compared with a default font name)
    uint64_t unk10;                           // 10  std::uint64_t
    uint8_t unk18[8];                         // 18  std::uint8_t [0x8]
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    void* fontHandle;                         // 30  // src: GUESS (confidence: medium) (released through the font handle release function)
    uint32_t color;                           // 38  std::uint32_t  // src: GUESS (confidence: medium) (low three bytes cleared, top byte set full by default)
    uint16_t unk3C;                           // 3C  std::uint16_t
    uint16_t unk3E;                           // 3E  std::uint16_t
    uint8_t styleFlags;                       // 40  std::uint8_t  // src: GUESS (confidence: medium) (bits switched by the italic and similar setters)
    unsigned char _pad_41[0x1];
    uint16_t presentFlags;                    // 42  std::uint16_t  // src: GUESS (confidence: medium) (each setter marks its own bit as set)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_140dff030) == 0x48, "Struct_140dff030 layout");
static_assert(offsetof(Struct_140dff030, unk00) == 0x00, "Struct_140dff030 layout");
static_assert(offsetof(Struct_140dff030, fontName) == 0x08, "Struct_140dff030 layout");
static_assert(offsetof(Struct_140dff030, unk10) == 0x10, "Struct_140dff030 layout");
static_assert(offsetof(Struct_140dff030, unk18) == 0x18, "Struct_140dff030 layout");
static_assert(offsetof(Struct_140dff030, unk20) == 0x20, "Struct_140dff030 layout");
static_assert(offsetof(Struct_140dff030, unk28) == 0x28, "Struct_140dff030 layout");
static_assert(offsetof(Struct_140dff030, fontHandle) == 0x30, "Struct_140dff030 layout");
static_assert(offsetof(Struct_140dff030, color) == 0x38, "Struct_140dff030 layout");
static_assert(offsetof(Struct_140dff030, unk3C) == 0x3C, "Struct_140dff030 layout");
static_assert(offsetof(Struct_140dff030, unk3E) == 0x3E, "Struct_140dff030 layout");
static_assert(offsetof(Struct_140dff030, styleFlags) == 0x40, "Struct_140dff030 layout");
static_assert(offsetof(Struct_140dff030, presentFlags) == 0x42, "Struct_140dff030 layout");
