// Struct_140ec7e70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ec7e70 {
    void* lock;                               // 00  // src: FO4_PDB (confidence: medium) BSAutoLock<BSReadWriteLock,BSAutoLockWriteLockPolicy>::pLock (old: unk00)
    unsigned char _pad_8[0xB0];
    void* unkB8;                              // B8
};

static_assert(sizeof(Struct_140ec7e70) == 0xC0, "Struct_140ec7e70 layout");
static_assert(offsetof(Struct_140ec7e70, lock) == 0x00, "Struct_140ec7e70 layout");
static_assert(offsetof(Struct_140ec7e70, unkB8) == 0xB8, "Struct_140ec7e70 layout");
