// Struct_140adbd30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140adbd30 {
    unsigned char _pad_0[0x10];
    void* variableBindingSet;                 // 10  // src: GUESS (confidence: low) (counted object shared with the copied node)
    unsigned char _pad_18[0x20];
    uint8_t unk38[8];                         // 38  std::uint8_t [0x8]
    uint16_t unk40;                           // 40  std::uint16_t
    uint8_t unk42;                            // 42  std::uint8_t
    unsigned char _pad_43[0x5];
    uint8_t unk48;                            // 48  std::uint8_t
    unsigned char _pad_49[0x7];
    uint8_t unk50;                            // 50  std::uint8_t
    unsigned char _pad_51[0x1];
    uint16_t unk52;                           // 52  std::uint16_t
    uint16_t unk54;                           // 54  std::uint16_t
    uint16_t unk56;                           // 56  std::uint16_t
    uint32_t unk58;                           // 58  std::uint32_t
    uint32_t unk5C;                           // 5C  std::uint32_t
    uint32_t unk60;                           // 60  std::uint32_t
    uint32_t unk64;                           // 64  std::uint32_t
    uint32_t unk68;                           // 68  std::uint32_t
    uint32_t unk6C;                           // 6C  std::uint32_t
    uint8_t unk70[16];                        // 70  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk80;                           // 80  std::uint32_t
    uint8_t unk84;                            // 84  std::uint8_t
    unsigned char _pad_85[0x3];
    uint32_t unk88;                           // 88  std::uint32_t
    uint32_t unk8C;                           // 8C  std::uint32_t
    uint32_t unk90;                           // 90  std::uint32_t
    uint8_t unk94;                            // 94  std::uint8_t
    unsigned char _pad_95[0x3];
    uint32_t unk98;                           // 98  std::uint32_t
    uint32_t unk9C;                           // 9C  std::uint32_t
    uint32_t unkA0;                           // A0  std::uint32_t
    unsigned char _pad_A4[0xC];
    uint8_t unkB0;                            // B0  std::uint8_t
    unsigned char _pad_B1[0x7];
};

static_assert(sizeof(Struct_140adbd30) == 0xB8, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, variableBindingSet) == 0x10, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk38) == 0x38, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk40) == 0x40, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk42) == 0x42, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk48) == 0x48, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk50) == 0x50, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk52) == 0x52, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk54) == 0x54, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk56) == 0x56, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk58) == 0x58, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk5C) == 0x5C, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk60) == 0x60, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk64) == 0x64, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk68) == 0x68, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk6C) == 0x6C, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk70) == 0x70, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk80) == 0x80, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk84) == 0x84, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk88) == 0x88, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk8C) == 0x8C, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk90) == 0x90, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk94) == 0x94, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk98) == 0x98, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unk9C) == 0x9C, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unkA0) == 0xA0, "Struct_140adbd30 layout");
static_assert(offsetof(Struct_140adbd30, unkB0) == 0xB0, "Struct_140adbd30 layout");
