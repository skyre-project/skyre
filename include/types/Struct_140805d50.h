// Struct_140805d50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140805d50 {
    unsigned char _pad_0[0x20];
    int32_t mode;                             // 20  std::int32_t  // src: FO4_PDB (confidence: medium) VATS::eMode (old: unk20)
    unsigned char _pad_24[0x4];
    int64_t unk28;                            // 28  std::int64_t
    int64_t unk30;                            // 30  std::int64_t
    int64_t unk38;                            // 38  std::int64_t
    float unk40;                              // 40
    unsigned char _pad_44[0x4];
    int64_t unk48;                            // 48  std::int64_t
    int64_t unk50;                            // 50  std::int64_t
    unsigned char _pad_58[0x8];
    int64_t imageSpaceModifier;               // 60  std::int64_t  // src: GUESS (confidence: medium) (image space modifier instance, stopped on mode change)
    int64_t camTransitionBlur;                // 68  std::int64_t  // src: GUESS (confidence: medium) (second modifier instance, the camera blur in the VATS class)
    void* vatsLight;                          // 70  // src: GUESS (confidence: medium) (ref-counted light set by the VATS light setter)
    uint8_t wantsStranger;                    // 78  std::uint8_t  // src: FO4_PDB (confidence: medium) VATS::bWantsStranger (old: unk78)
    uint8_t unk79;                            // 79  std::uint8_t
    unsigned char _pad_7A[0x2];
    int32_t unk7C;                            // 7C  std::int32_t
    unsigned char _pad_80[0x8];
    int64_t item;                             // 88  std::int64_t  // src: GUESS (confidence: medium) (bound object the player unequips when the mode ends)
    int64_t extraList;                        // 90  std::int64_t  // src: GUESS (confidence: medium) (extra data list passed with the item to unequip)
    int64_t target;                           // 98  std::int64_t  // src: GUESS (confidence: medium) (ref-counted actor the VATS light follows)
    unsigned char _pad_A0[0x8];
    int64_t unkA8;                            // A8  std::int64_t
    int64_t unkB0;                            // B0  std::int64_t
};

static_assert(sizeof(Struct_140805d50) == 0xB8, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, mode) == 0x20, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, unk28) == 0x28, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, unk30) == 0x30, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, unk38) == 0x38, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, unk40) == 0x40, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, unk48) == 0x48, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, unk50) == 0x50, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, imageSpaceModifier) == 0x60, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, camTransitionBlur) == 0x68, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, vatsLight) == 0x70, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, wantsStranger) == 0x78, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, unk79) == 0x79, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, unk7C) == 0x7C, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, item) == 0x88, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, extraList) == 0x90, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, target) == 0x98, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, unkA8) == 0xA8, "Struct_140805d50 layout");
static_assert(offsetof(Struct_140805d50, unkB0) == 0xB0, "Struct_140805d50 layout");
