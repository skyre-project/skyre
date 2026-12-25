// Struct_140ed8ab0 -- a plain struct without RTTI, found by its use: 5 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 5 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ed8ab0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0xC];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    void* unk30;                              // 30
    uint64_t pauseEvent;                      // 38  std::uint64_t  // src: FO4_PDB (confidence: medium) BSResource::CacheDrive::CacheContext::PauseEvent (old: unk38)
    uint64_t blockingMutex;                   // 40  std::uint64_t  // src: FO4_PDB (confidence: high) BSResource::CacheDrive::CacheContext::BlockingMutex (old: mutexHandle)
    void* ruiPauseFlags;                      // 48  // src: FO4_PDB (confidence: medium) BSResource::CacheDrive::CacheContext::ruiPauseFlags (old: unk48)
};

static_assert(sizeof(Struct_140ed8ab0) == 0x50, "Struct_140ed8ab0 layout");
static_assert(offsetof(Struct_140ed8ab0, unk00) == 0x00, "Struct_140ed8ab0 layout");
static_assert(offsetof(Struct_140ed8ab0, unk10) == 0x10, "Struct_140ed8ab0 layout");
static_assert(offsetof(Struct_140ed8ab0, unk18) == 0x18, "Struct_140ed8ab0 layout");
static_assert(offsetof(Struct_140ed8ab0, unk28) == 0x28, "Struct_140ed8ab0 layout");
static_assert(offsetof(Struct_140ed8ab0, unk30) == 0x30, "Struct_140ed8ab0 layout");
static_assert(offsetof(Struct_140ed8ab0, pauseEvent) == 0x38, "Struct_140ed8ab0 layout");
static_assert(offsetof(Struct_140ed8ab0, blockingMutex) == 0x40, "Struct_140ed8ab0 layout");
static_assert(offsetof(Struct_140ed8ab0, ruiPauseFlags) == 0x48, "Struct_140ed8ab0 layout");
