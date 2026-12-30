// Struct_140648d70 -- a plain struct without RTTI, found by its use: 8 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 8 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140648d70 {
    unsigned char _pad_0[0x8];
    uint8_t queryCallbackStorage[56];         // 08  std::uint8_t [0x38]  // src: GUESS (confidence: medium) (inline storage of the callback for the content list query)
    void* queryCallback;                      // 40  // src: GUESS (confidence: medium) (called with status and entry count when the query ends)
    uint8_t completionCallbackStorage[56];    // 48  std::uint8_t [0x38]  // src: GUESS (confidence: medium) (inline storage of the callback for the whole update)
    void* completionCallback;                 // 80  // src: GUESS (confidence: medium) (called with the final status after the entries are cleared)
    uint8_t entryCallbackStorage[56];         // 88  std::uint8_t [0x38]  // src: GUESS (confidence: medium) (inline storage of the callback for one entry)
    void* entryCallback;                      // C0  // src: GUESS (confidence: medium) (called with status and name after each entry is installed)
    uint64_t queryHandle;                     // C8  std::uint64_t  // src: GUESS (confidence: medium) (handle of the running content query, minus one when none)
    uint32_t highestProgress;                 // D0  std::uint32_t  // src: GUESS (confidence: medium) (largest percentage reported so far, only raised)
    uint32_t detailRequestCount;              // D4  std::uint32_t  // src: GUESS (confidence: medium) (raised per detail request, compared with the entries received)
    uint64_t entries;                         // D8  std::uint64_t  // src: GUESS (confidence: medium) (array of content entries searched by their handle)
    unsigned char _pad_E0[0x8];
    uint32_t entryCount;                      // E8  std::uint32_t  // src: GUESS (confidence: medium) (loop bound for the content entries)
    unsigned char _pad_EC[0x4];
};

static_assert(sizeof(Struct_140648d70) == 0xF0, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, queryCallbackStorage) == 0x08, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, queryCallback) == 0x40, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, completionCallbackStorage) == 0x48, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, completionCallback) == 0x80, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, entryCallbackStorage) == 0x88, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, entryCallback) == 0xC0, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, queryHandle) == 0xC8, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, highestProgress) == 0xD0, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, detailRequestCount) == 0xD4, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, entries) == 0xD8, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, entryCount) == 0xE8, "Struct_140648d70 layout");
