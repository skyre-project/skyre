// Struct_140ff9de0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ff9de0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    char unk10;                               // 10
    unsigned char _pad_11[0x3];
    uint32_t unk14;                           // 14  std::uint32_t
    uint8_t unk18[8];                         // 18  std::uint8_t [0x8]
    void* buffer;                             // 20  // src: GUESS (confidence: medium) (start of the ring buffer, freed on close)
    uint32_t bufferSizeC;                     // 28  std::uint32_t  // src: FO4_PDB (confidence: medium) BSLog::uiBufferSizeC (old: unk28)
    unsigned char _pad_2C[0x4];
    void* writePosition;                      // 30  // src: GUESS (confidence: medium) (place in the buffer where new text is copied)
    void* readPosition;                       // 38  // src: GUESS (confidence: medium) (place of the oldest text not yet written out)
    char unk40;                               // 40
    char isOpen;                              // 41  // src: GUESS (confidence: medium) (entries are only written while set)
    unsigned char _pad_42[0x6];
    uint32_t logFile;                         // 48  std::uint32_t  // src: GUESS (confidence: medium) (file that the text is written to)
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(Struct_140ff9de0) == 0x50, "Struct_140ff9de0 layout");
static_assert(offsetof(Struct_140ff9de0, unk00) == 0x00, "Struct_140ff9de0 layout");
static_assert(offsetof(Struct_140ff9de0, unk08) == 0x08, "Struct_140ff9de0 layout");
static_assert(offsetof(Struct_140ff9de0, unk10) == 0x10, "Struct_140ff9de0 layout");
static_assert(offsetof(Struct_140ff9de0, unk14) == 0x14, "Struct_140ff9de0 layout");
static_assert(offsetof(Struct_140ff9de0, unk18) == 0x18, "Struct_140ff9de0 layout");
static_assert(offsetof(Struct_140ff9de0, buffer) == 0x20, "Struct_140ff9de0 layout");
static_assert(offsetof(Struct_140ff9de0, bufferSizeC) == 0x28, "Struct_140ff9de0 layout");
static_assert(offsetof(Struct_140ff9de0, writePosition) == 0x30, "Struct_140ff9de0 layout");
static_assert(offsetof(Struct_140ff9de0, readPosition) == 0x38, "Struct_140ff9de0 layout");
static_assert(offsetof(Struct_140ff9de0, unk40) == 0x40, "Struct_140ff9de0 layout");
static_assert(offsetof(Struct_140ff9de0, isOpen) == 0x41, "Struct_140ff9de0 layout");
static_assert(offsetof(Struct_140ff9de0, logFile) == 0x48, "Struct_140ff9de0 layout");
