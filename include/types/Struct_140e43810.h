// Struct_140e43810 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e43810 {
    void* heap;                               // 00  // src: GUESS (confidence: medium) (first buffer is allocated from it)
    int32_t state;                            // 08  std::int32_t  // src: GUESS (confidence: medium) (parser state, compared and set to small codes)
    unsigned char _pad_C[0x4];
    void* cursor;                             // 10  // src: GUESS (confidence: medium) (current read position in the text)
    void* nextCursor;                         // 18  // src: GUESS (confidence: medium) (position after the current character)
    uint64_t textEnd;                         // 20  std::uint64_t  // src: GUESS (confidence: medium) (read position is compared with it)
    int32_t currentChar;                      // 28  std::int32_t  // src: GUESS (confidence: medium) (character loaded from the read position, tested for markup)
    uint8_t decodesEntities;                  // 2C  std::uint8_t  // src: GUESS (confidence: medium) (when set, character references are parsed)
    unsigned char _pad_2D[0x3];
    void* buffer;                             // 30  // src: GUESS (confidence: medium) (collected characters are written here)
    uint64_t bufferCapacity;                  // 38  std::uint64_t  // src: GUESS (confidence: medium) (buffer grows when the length would pass it)
    int64_t bufferLength;                     // 40  std::int64_t  // src: GUESS (confidence: medium) (write index in the buffer, grown by appended characters)
    uint8_t unk48;                            // 48  std::uint8_t
    unsigned char _pad_49[0x7];
};

static_assert(sizeof(Struct_140e43810) == 0x50, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, heap) == 0x00, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, state) == 0x08, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, cursor) == 0x10, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, nextCursor) == 0x18, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, textEnd) == 0x20, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, currentChar) == 0x28, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, decodesEntities) == 0x2C, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, buffer) == 0x30, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, bufferCapacity) == 0x38, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, bufferLength) == 0x40, "Struct_140e43810 layout");
static_assert(offsetof(Struct_140e43810, unk48) == 0x48, "Struct_140e43810 layout");
