// Struct_14118daa0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_14118daa0 {
    unsigned char _pad_0[0x38];
    void* unk38;                              // 38
    void* unk40;                              // 40
    unsigned char _pad_48[0x8];
    void* renderTargetView;                   // 50  // src: GUESS (confidence: medium) (its address is passed when render targets are set)
    void* unk58;                              // 58
    uint32_t unk60;                           // 60
    uint32_t unk64;                           // 64
    uint8_t unk68;                            // 68
    unsigned char _pad_69[0x7];
};

static_assert(sizeof(Struct_14118daa0) == 0x70, "Struct_14118daa0 layout");
static_assert(offsetof(Struct_14118daa0, unk38) == 0x38, "Struct_14118daa0 layout");
static_assert(offsetof(Struct_14118daa0, unk40) == 0x40, "Struct_14118daa0 layout");
static_assert(offsetof(Struct_14118daa0, renderTargetView) == 0x50, "Struct_14118daa0 layout");
static_assert(offsetof(Struct_14118daa0, unk58) == 0x58, "Struct_14118daa0 layout");
static_assert(offsetof(Struct_14118daa0, unk60) == 0x60, "Struct_14118daa0 layout");
static_assert(offsetof(Struct_14118daa0, unk64) == 0x64, "Struct_14118daa0 layout");
static_assert(offsetof(Struct_14118daa0, unk68) == 0x68, "Struct_14118daa0 layout");
