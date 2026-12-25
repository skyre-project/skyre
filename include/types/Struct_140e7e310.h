// Struct_140e7e310 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e7e310 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    void* unk20;                              // 20
    unsigned char _pad_28[0x20];
    void* unk48;                              // 48
    uint64_t unk50;                           // 50
    unsigned char _pad_58[0x10];
    void* unk68;                              // 68
    unsigned char _pad_70[0x6C];
    uint32_t unkDC;                           // DC
    uint32_t unkE0;                           // E0
    uint32_t unkE4;                           // E4
};

static_assert(sizeof(Struct_140e7e310) == 0xE8, "Struct_140e7e310 layout");
static_assert(offsetof(Struct_140e7e310, unk18) == 0x18, "Struct_140e7e310 layout");
static_assert(offsetof(Struct_140e7e310, unk20) == 0x20, "Struct_140e7e310 layout");
static_assert(offsetof(Struct_140e7e310, unk48) == 0x48, "Struct_140e7e310 layout");
static_assert(offsetof(Struct_140e7e310, unk50) == 0x50, "Struct_140e7e310 layout");
static_assert(offsetof(Struct_140e7e310, unk68) == 0x68, "Struct_140e7e310 layout");
static_assert(offsetof(Struct_140e7e310, unkDC) == 0xDC, "Struct_140e7e310 layout");
static_assert(offsetof(Struct_140e7e310, unkE0) == 0xE0, "Struct_140e7e310 layout");
static_assert(offsetof(Struct_140e7e310, unkE4) == 0xE4, "Struct_140e7e310 layout");
