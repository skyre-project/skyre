// Struct_140644f40 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140644f40 {
    uint64_t sinks;                           // 00  std::uint64_t  // src: GUESS (confidence: medium) (array of event sinks searched and shortened on removal)
    unsigned char _pad_8[0x8];
    uint32_t sinkCount;                       // 10  std::uint32_t  // src: GUESS (confidence: medium) (size of the sink array, lowered on removal)
    unsigned char _pad_14[0x4];
    uint64_t pendingRegisters;                // 18  std::uint64_t  // src: GUESS (confidence: medium) (sinks added while an event is being sent)
    unsigned char _pad_20[0x8];
    uint32_t pendingRegisterCount;            // 28  std::uint32_t  // src: GUESS (confidence: medium) (size of the array of sinks waiting to be added)
    unsigned char _pad_2C[0x4];
    uint64_t pendingUnregisters;              // 30  std::uint64_t  // src: GUESS (confidence: medium) (sinks removed while an event is being sent)
    unsigned char _pad_38[0x8];
    uint32_t pendingUnregisterCount;          // 40  std::uint32_t  // src: GUESS (confidence: medium) (size of the array of sinks waiting to be removed)
    unsigned char _pad_44[0x4];
    uint8_t unk48[8];                         // 48  std::uint8_t [0x8]
    uint8_t unk50;                            // 50  std::uint8_t
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(Struct_140644f40) == 0x58, "Struct_140644f40 layout");
static_assert(offsetof(Struct_140644f40, sinks) == 0x00, "Struct_140644f40 layout");
static_assert(offsetof(Struct_140644f40, sinkCount) == 0x10, "Struct_140644f40 layout");
static_assert(offsetof(Struct_140644f40, pendingRegisters) == 0x18, "Struct_140644f40 layout");
static_assert(offsetof(Struct_140644f40, pendingRegisterCount) == 0x28, "Struct_140644f40 layout");
static_assert(offsetof(Struct_140644f40, pendingUnregisters) == 0x30, "Struct_140644f40 layout");
static_assert(offsetof(Struct_140644f40, pendingUnregisterCount) == 0x40, "Struct_140644f40 layout");
static_assert(offsetof(Struct_140644f40, unk48) == 0x48, "Struct_140644f40 layout");
static_assert(offsetof(Struct_140644f40, unk50) == 0x50, "Struct_140644f40 layout");
