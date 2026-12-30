// Struct_140d12200 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 21 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 21 functions, 30 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d12200 {
    unsigned char _pad_0[0x208];
    void* unk208;                             // 208
    uint64_t unk210;                          // 210  std::uint64_t
    unsigned char _pad_218[0x30];
    int64_t unk248;                           // 248  std::int64_t
    int64_t unk250;                           // 250  std::int64_t
    int64_t unk258;                           // 258  std::int64_t
    unsigned char _pad_260[0x298];
    void* stringManager;                      // 4F8  // src: GUESS (confidence: medium) (makes the string nodes of the script context)
    unsigned char _pad_500[0x20];
    void* heap;                               // 520  // src: GUESS (confidence: medium) (heap from which the script objects are allocated)
    unsigned char _pad_528[0x20];
    void* unk548;                             // 548
    void* unk550;                             // 550
};

static_assert(sizeof(Struct_140d12200) == 0x558, "Struct_140d12200 layout");
static_assert(offsetof(Struct_140d12200, unk208) == 0x208, "Struct_140d12200 layout");
static_assert(offsetof(Struct_140d12200, unk210) == 0x210, "Struct_140d12200 layout");
static_assert(offsetof(Struct_140d12200, unk248) == 0x248, "Struct_140d12200 layout");
static_assert(offsetof(Struct_140d12200, unk250) == 0x250, "Struct_140d12200 layout");
static_assert(offsetof(Struct_140d12200, unk258) == 0x258, "Struct_140d12200 layout");
static_assert(offsetof(Struct_140d12200, stringManager) == 0x4F8, "Struct_140d12200 layout");
static_assert(offsetof(Struct_140d12200, heap) == 0x520, "Struct_140d12200 layout");
static_assert(offsetof(Struct_140d12200, unk548) == 0x548, "Struct_140d12200 layout");
static_assert(offsetof(Struct_140d12200, unk550) == 0x550, "Struct_140d12200 layout");
