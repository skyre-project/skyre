// Struct_1405b9680 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405b9680 {
    uint64_t sinks;                           // 00  std::uint64_t  // src: GUESS (confidence: medium) (event sinks searched when registering or unregistering)
    unsigned char _pad_8[0x8];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint64_t pendingRegisters;                // 18  std::uint64_t  // src: GUESS (confidence: medium) (sinks to add later while the source is notifying)
    unsigned char _pad_20[0x8];
    uint32_t pendingRegisterCount;            // 28  std::uint32_t  // src: GUESS (confidence: medium) (number of sinks waiting to be added)
    unsigned char _pad_2C[0x4];
    uint64_t pendingUnregisters;              // 30  std::uint64_t  // src: GUESS (confidence: medium) (sinks to remove later while the source is notifying)
    unsigned char _pad_38[0x8];
    uint32_t pendingUnregisterCount;          // 40  std::uint32_t  // src: GUESS (confidence: medium) (number of sinks waiting to be removed)
    unsigned char _pad_44[0x4];
    uint8_t unk48[8];                         // 48  std::uint8_t [0x8]
    uint8_t unk50;                            // 50  std::uint8_t
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(Struct_1405b9680) == 0x58, "Struct_1405b9680 layout");
static_assert(offsetof(Struct_1405b9680, sinks) == 0x00, "Struct_1405b9680 layout");
static_assert(offsetof(Struct_1405b9680, unk10) == 0x10, "Struct_1405b9680 layout");
static_assert(offsetof(Struct_1405b9680, pendingRegisters) == 0x18, "Struct_1405b9680 layout");
static_assert(offsetof(Struct_1405b9680, pendingRegisterCount) == 0x28, "Struct_1405b9680 layout");
static_assert(offsetof(Struct_1405b9680, pendingUnregisters) == 0x30, "Struct_1405b9680 layout");
static_assert(offsetof(Struct_1405b9680, pendingUnregisterCount) == 0x40, "Struct_1405b9680 layout");
static_assert(offsetof(Struct_1405b9680, unk48) == 0x48, "Struct_1405b9680 layout");
static_assert(offsetof(Struct_1405b9680, unk50) == 0x50, "Struct_1405b9680 layout");
