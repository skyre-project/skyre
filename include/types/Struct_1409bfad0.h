// Struct_1409bfad0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409bfad0 {
    uint64_t key;                             // 00  std::uint64_t  // src: GUESS (confidence: medium) (compared with the searched key)
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    void* scriptObject;                       // 10  // src: GUESS (confidence: low) (script object held by the entry)
    void* unk18;                              // 18
    void* unk20;                              // 20
    Struct_1409bfad0* next;                   // 28  // src: GUESS (confidence: medium) (next entry of the hash chain)
};

static_assert(sizeof(Struct_1409bfad0) == 0x30, "Struct_1409bfad0 layout");
static_assert(offsetof(Struct_1409bfad0, key) == 0x00, "Struct_1409bfad0 layout");
static_assert(offsetof(Struct_1409bfad0, unk08) == 0x08, "Struct_1409bfad0 layout");
static_assert(offsetof(Struct_1409bfad0, scriptObject) == 0x10, "Struct_1409bfad0 layout");
static_assert(offsetof(Struct_1409bfad0, unk18) == 0x18, "Struct_1409bfad0 layout");
static_assert(offsetof(Struct_1409bfad0, unk20) == 0x20, "Struct_1409bfad0 layout");
static_assert(offsetof(Struct_1409bfad0, next) == 0x28, "Struct_1409bfad0 layout");
