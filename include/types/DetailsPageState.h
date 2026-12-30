// name: DetailsPageState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415c7a80
// DetailsPageState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct DetailsPageState {
    unsigned char _pad_0[0x68];
    void* owner;                              // 68  // src: GUESS (confidence: medium) +0x68 (old: unk68)
    void* entryList;                          // 70  // src: GUESS (confidence: medium) +0x70 (old: unk70)
    unsigned char _pad_78[0x8];
    int32_t selectedIndex;                    // 80  std::int32_t  // src: GUESS (confidence: medium) +0x80 (old: unk80)
    unsigned char _pad_84[0xC];
    uint8_t unk90;                            // 90  std::uint8_t
    unsigned char _pad_91[0x1];
    uint8_t unk92;                            // 92  std::uint8_t
    unsigned char _pad_93[0x3D];
    uint32_t unkD0;                           // D0  std::uint32_t
    uint32_t buttonCount;                     // D4  std::uint32_t  // src: GUESS (confidence: medium) +0xD4 (old: unkD4)
    unsigned char _pad_D8[0xB0];
    void* downloadBar;                        // 188  // src: GUESS (confidence: high) (receives the newly built download bar, which is then initialized)
    unsigned char _pad_190[0x7A];
    uint8_t isDownloadActive;                 // 20A  std::uint8_t  // src: GUESS (confidence: low) (set while a download runs, else nothing to clear)
    unsigned char _pad_20B[0x5];
};

static_assert(sizeof(DetailsPageState) == 0x210, "DetailsPageState layout");
static_assert(offsetof(DetailsPageState, owner) == 0x68, "DetailsPageState layout");
static_assert(offsetof(DetailsPageState, entryList) == 0x70, "DetailsPageState layout");
static_assert(offsetof(DetailsPageState, selectedIndex) == 0x80, "DetailsPageState layout");
static_assert(offsetof(DetailsPageState, unk90) == 0x90, "DetailsPageState layout");
static_assert(offsetof(DetailsPageState, unk92) == 0x92, "DetailsPageState layout");
static_assert(offsetof(DetailsPageState, unkD0) == 0xD0, "DetailsPageState layout");
static_assert(offsetof(DetailsPageState, buttonCount) == 0xD4, "DetailsPageState layout");
static_assert(offsetof(DetailsPageState, downloadBar) == 0x188, "DetailsPageState layout");
static_assert(offsetof(DetailsPageState, isDownloadActive) == 0x20A, "DetailsPageState layout");
