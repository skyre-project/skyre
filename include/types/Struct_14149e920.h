// Struct_14149e920 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14149fc70;

struct Struct_14149e920 {
    unsigned char _pad_0[0x18];
    int32_t pageCapacity;                     // 18  std::int32_t  // src: GUESS (confidence: low) (sign tells if the page array is stored inline or allocated)
    unsigned char _pad_1C[0x4];
    void* pages;                              // 20  // src: GUESS (confidence: medium) (page array, inline or allocated, searched for the frame)
    unsigned char _pad_28[0x28];
    uint32_t pageCount;                       // 50  std::uint32_t  // src: GUESS (confidence: medium) (printed as the page count, loop limit over the pages)
    unsigned char _pad_54[0x4];
    int32_t unk58;                            // 58  std::int32_t
    unsigned char _pad_5C[0x4];
    Struct_14149fc70* topFrame;               // 60  (retail code: Struct_14149fc70)  // src: GUESS (confidence: medium) (current frame, start of the stack trace)
    int32_t unk68;                            // 68  std::int32_t
    int32_t unk6C;                            // 6C  std::int32_t
    uint8_t returnValue[16];                  // 70  std::uint8_t [0x10]  // src: FO4_PDB (confidence: medium) BSScript::Stack::kReturnValue (old: unk70)
    uint32_t unk80;                           // 80  std::uint32_t
    int32_t stackType;                        // 84  std::int32_t  // src: FO4_PDB (confidence: medium) BSScript::Stack::eStackType (old: unk84)
    unsigned char _pad_88[0x8];
    void* unk90;                              // 90
};

static_assert(sizeof(Struct_14149e920) == 0x98, "Struct_14149e920 layout");
static_assert(offsetof(Struct_14149e920, pageCapacity) == 0x18, "Struct_14149e920 layout");
static_assert(offsetof(Struct_14149e920, pages) == 0x20, "Struct_14149e920 layout");
static_assert(offsetof(Struct_14149e920, pageCount) == 0x50, "Struct_14149e920 layout");
static_assert(offsetof(Struct_14149e920, unk58) == 0x58, "Struct_14149e920 layout");
static_assert(offsetof(Struct_14149e920, topFrame) == 0x60, "Struct_14149e920 layout");
static_assert(offsetof(Struct_14149e920, unk68) == 0x68, "Struct_14149e920 layout");
static_assert(offsetof(Struct_14149e920, unk6C) == 0x6C, "Struct_14149e920 layout");
static_assert(offsetof(Struct_14149e920, returnValue) == 0x70, "Struct_14149e920 layout");
static_assert(offsetof(Struct_14149e920, unk80) == 0x80, "Struct_14149e920 layout");
static_assert(offsetof(Struct_14149e920, stackType) == 0x84, "Struct_14149e920 layout");
static_assert(offsetof(Struct_14149e920, unk90) == 0x90, "Struct_14149e920 layout");
