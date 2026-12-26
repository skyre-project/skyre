// name: BSPlatformNamedEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140a76ee0
// BSPlatformNamedEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSPlatformNamedEntry {
    unsigned char _pad_0[0x10];
    void* name;                               // 10  // src: GUESS (confidence: high) (compared with the wanted name when searching for an entry)
    unsigned char _pad_18[0x8];
    uint8_t unk20[40];                        // 20  std::uint8_t [0x28]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t contentID[40];                    // 48  std::uint8_t [0x28]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (assigned from a copied BSPlatform ContentId)
    void* unk70;                              // 70
    int32_t unk78;                            // 78  std::int32_t
    unsigned char _pad_7C[0x4];
    void* unk80;                              // 80  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_88[0x24];
    char active;                              // AC  // src: GUESS (confidence: medium) +0xAC (old: unkAC)
    unsigned char _pad_AD[0x3];
};

static_assert(sizeof(BSPlatformNamedEntry) == 0xB0, "BSPlatformNamedEntry layout");
static_assert(offsetof(BSPlatformNamedEntry, name) == 0x10, "BSPlatformNamedEntry layout");
static_assert(offsetof(BSPlatformNamedEntry, unk20) == 0x20, "BSPlatformNamedEntry layout");
static_assert(offsetof(BSPlatformNamedEntry, contentID) == 0x48, "BSPlatformNamedEntry layout");
static_assert(offsetof(BSPlatformNamedEntry, unk70) == 0x70, "BSPlatformNamedEntry layout");
static_assert(offsetof(BSPlatformNamedEntry, unk78) == 0x78, "BSPlatformNamedEntry layout");
static_assert(offsetof(BSPlatformNamedEntry, unk80) == 0x80, "BSPlatformNamedEntry layout");
static_assert(offsetof(BSPlatformNamedEntry, active) == 0xAC, "BSPlatformNamedEntry layout");
