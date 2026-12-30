// Struct_1401952c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 13 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct SynchronizedPriorityQueue;
struct SynchronizedQueue;

struct Struct_1401952c0 {
    unsigned char _pad_0[0x14];
    uint32_t unk14;                           // 14  std::uint32_t
    unsigned char _pad_18[0x4];
    uint32_t unk1C;                           // 1C  std::uint32_t
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    int64_t unk30;                            // 30  std::int64_t
    unsigned char _pad_38[0xC];
    uint32_t unk44;                           // 44  std::uint32_t
    unsigned char _pad_48[0x4];
    uint32_t unk4C;                           // 4C  std::uint32_t
    void* unk50;                              // 50
    unsigned char _pad_58[0x8];
    int64_t unk60;                            // 60  std::int64_t
    unsigned char _pad_68[0xC];
    uint32_t unk74;                           // 74  std::uint32_t
    unsigned char _pad_78[0x4];
    uint32_t unk7C;                           // 7C  std::uint32_t
    void* unk80;                              // 80
    unsigned char _pad_88[0x8];
    int64_t unk90;                            // 90  std::int64_t
    uint8_t unk98[8];                         // 98  std::uint8_t [0x8]
    uint8_t unkA0[8];                         // A0  std::uint8_t [0x8]
    SynchronizedQueue* unkA8;                 // A8  (retail code: SynchronizedQueue)
    SynchronizedPriorityQueue* backgroundThread; // B0  (retail code: SynchronizedPriorityQueue)  // src: GUESS (confidence: medium) (thread made with the name background process thread)
    uint8_t isWorkDelayed;                    // B8  std::uint8_t  // src: GUESS (confidence: medium) (set when clearing is put off during a save or load)
    unsigned char _pad_B9[0x7];
};

static_assert(sizeof(Struct_1401952c0) == 0xC0, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, unk14) == 0x14, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, unk1C) == 0x1C, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, unk20) == 0x20, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, unk30) == 0x30, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, unk44) == 0x44, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, unk4C) == 0x4C, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, unk50) == 0x50, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, unk60) == 0x60, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, unk74) == 0x74, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, unk7C) == 0x7C, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, unk80) == 0x80, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, unk90) == 0x90, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, unk98) == 0x98, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, unkA0) == 0xA0, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, unkA8) == 0xA8, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, backgroundThread) == 0xB0, "Struct_1401952c0 layout");
static_assert(offsetof(Struct_1401952c0, isWorkDelayed) == 0xB8, "Struct_1401952c0 layout");
