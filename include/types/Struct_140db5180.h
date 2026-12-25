// Struct_140db5180 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140db5180 {
    unsigned char _pad_0[0x20];
    void* unk20;                              // 20  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_28[0x130];
    void* unk158;                             // 158  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    void* unk160;                             // 160  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_168[0x158];
    void* unk2C0;                             // 2C0
    void* unk2C8;                             // 2C8
    unsigned char _pad_2D0[0x250];
    void* unk520;                             // 520
    unsigned char _pad_528[0x20];
    void* unk548;                             // 548
    void* unk550;                             // 550
    uint8_t unk558;                           // 558  std::uint8_t
    unsigned char _pad_559[0x7];
};

static_assert(sizeof(Struct_140db5180) == 0x560, "Struct_140db5180 layout");
static_assert(offsetof(Struct_140db5180, unk20) == 0x20, "Struct_140db5180 layout");
static_assert(offsetof(Struct_140db5180, unk158) == 0x158, "Struct_140db5180 layout");
static_assert(offsetof(Struct_140db5180, unk160) == 0x160, "Struct_140db5180 layout");
static_assert(offsetof(Struct_140db5180, unk2C0) == 0x2C0, "Struct_140db5180 layout");
static_assert(offsetof(Struct_140db5180, unk2C8) == 0x2C8, "Struct_140db5180 layout");
static_assert(offsetof(Struct_140db5180, unk520) == 0x520, "Struct_140db5180 layout");
static_assert(offsetof(Struct_140db5180, unk548) == 0x548, "Struct_140db5180 layout");
static_assert(offsetof(Struct_140db5180, unk550) == 0x550, "Struct_140db5180 layout");
static_assert(offsetof(Struct_140db5180, unk558) == 0x558, "Struct_140db5180 layout");
