// Struct_140e96760 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e96760 {
    uint64_t unk00;                           // 00
    uint64_t pageCount;                       // 08  // src: GUESS (confidence: medium) (number of pages freed one by one)
    uint64_t unk10;                           // 10
    uint64_t pages;                           // 18  // src: GUESS (confidence: medium) (table of pages, freed last)
    unsigned char _pad_20[0x40];
    void* unk60;                              // 60
    unsigned char _pad_68[0x70];
    void* unkD8;                              // D8
};

static_assert(sizeof(Struct_140e96760) == 0xE0, "Struct_140e96760 layout");
static_assert(offsetof(Struct_140e96760, unk00) == 0x00, "Struct_140e96760 layout");
static_assert(offsetof(Struct_140e96760, pageCount) == 0x08, "Struct_140e96760 layout");
static_assert(offsetof(Struct_140e96760, unk10) == 0x10, "Struct_140e96760 layout");
static_assert(offsetof(Struct_140e96760, pages) == 0x18, "Struct_140e96760 layout");
static_assert(offsetof(Struct_140e96760, unk60) == 0x60, "Struct_140e96760 layout");
static_assert(offsetof(Struct_140e96760, unkD8) == 0xD8, "Struct_140e96760 layout");
