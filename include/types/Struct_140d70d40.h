// Struct_140d70d40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d70d40 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint8_t unk08;                            // 08  std::uint8_t
    uint8_t unk09;                            // 09  std::uint8_t
    uint16_t unnumberedArgCount;              // 0A  std::uint16_t  // src: GUESS (confidence: medium) (raised for each placeholder without a number)
    uint16_t firstArgIndex;                   // 0C  std::uint16_t  // src: GUESS (confidence: medium) (record index where the search for an argument starts)
    unsigned char _pad_E[0xA];
    uint64_t currentRecordIndex;              // 18  std::uint64_t  // src: GUESS (confidence: medium) (record that gets the next formatter, minus one for none)
    unsigned char _pad_20[0x20];
    uint64_t recordCount;                     // 40  std::uint64_t  // src: GUESS (confidence: medium) (number of text and argument records)
    void* heapRecords;                        // 48  // src: GUESS (confidence: medium) (records after the first sixteen inline ones)
};

static_assert(sizeof(Struct_140d70d40) == 0x50, "Struct_140d70d40 layout");
static_assert(offsetof(Struct_140d70d40, unk00) == 0x00, "Struct_140d70d40 layout");
static_assert(offsetof(Struct_140d70d40, unk08) == 0x08, "Struct_140d70d40 layout");
static_assert(offsetof(Struct_140d70d40, unk09) == 0x09, "Struct_140d70d40 layout");
static_assert(offsetof(Struct_140d70d40, unnumberedArgCount) == 0x0A, "Struct_140d70d40 layout");
static_assert(offsetof(Struct_140d70d40, firstArgIndex) == 0x0C, "Struct_140d70d40 layout");
static_assert(offsetof(Struct_140d70d40, currentRecordIndex) == 0x18, "Struct_140d70d40 layout");
static_assert(offsetof(Struct_140d70d40, recordCount) == 0x40, "Struct_140d70d40 layout");
static_assert(offsetof(Struct_140d70d40, heapRecords) == 0x48, "Struct_140d70d40 layout");
