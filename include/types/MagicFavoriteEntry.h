// name: MagicFavoriteEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140954710
// MagicFavoriteEntry -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct GFxValue__ObjectInterface;

struct MagicFavoriteEntry {
    unsigned char _pad_0[0x18];
    MagicFavoriteEntry* next;                 // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    GFxValue__ObjectInterface* unk20;                  // 20
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x7];
    void* unk30;                              // 30
};

static_assert(sizeof(MagicFavoriteEntry) == 0x38, "MagicFavoriteEntry layout");
static_assert(offsetof(MagicFavoriteEntry, next) == 0x18, "MagicFavoriteEntry layout");
static_assert(offsetof(MagicFavoriteEntry, unk20) == 0x20, "MagicFavoriteEntry layout");
static_assert(offsetof(MagicFavoriteEntry, unk28) == 0x28, "MagicFavoriteEntry layout");
static_assert(offsetof(MagicFavoriteEntry, unk30) == 0x30, "MagicFavoriteEntry layout");
