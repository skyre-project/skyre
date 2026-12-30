// Struct_140d82580 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d82580 {
    uint64_t unk00;                           // 00
    uint64_t unk08;                           // 08
    unsigned char _pad_10[0x8];
    uint64_t sourceUrl;                       // 18  // src: GUESS (confidence: medium) (address of the movie the resource is imported from)
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_140d82580) == 0x30, "Struct_140d82580 layout");
static_assert(offsetof(Struct_140d82580, unk00) == 0x00, "Struct_140d82580 layout");
static_assert(offsetof(Struct_140d82580, unk08) == 0x08, "Struct_140d82580 layout");
static_assert(offsetof(Struct_140d82580, sourceUrl) == 0x18, "Struct_140d82580 layout");
static_assert(offsetof(Struct_140d82580, unk28) == 0x28, "Struct_140d82580 layout");
