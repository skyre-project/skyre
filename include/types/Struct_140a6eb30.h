// Struct_140a6eb30 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140a6eb30 {
    unsigned char _pad_0[0x108];
    void* catalogPath;                        // 108  // src: GUESS (confidence: medium) (path string opened as file and used for writing)
    unsigned char _pad_110[0x8];
    void* entries;                            // 118  // src: GUESS (confidence: medium) (array of catalog records, element addresses computed from it)
    uint32_t unk120;                          // 120
    unsigned char _pad_124[0x4];
    uint32_t entryCount;                      // 128  // src: GUESS (confidence: medium) (loop bound over the records and count for adding)
    unsigned char _pad_12C[0x4];
};

static_assert(sizeof(Struct_140a6eb30) == 0x130, "Struct_140a6eb30 layout");
static_assert(offsetof(Struct_140a6eb30, catalogPath) == 0x108, "Struct_140a6eb30 layout");
static_assert(offsetof(Struct_140a6eb30, entries) == 0x118, "Struct_140a6eb30 layout");
static_assert(offsetof(Struct_140a6eb30, unk120) == 0x120, "Struct_140a6eb30 layout");
static_assert(offsetof(Struct_140a6eb30, entryCount) == 0x128, "Struct_140a6eb30 layout");
