// Struct_141192db0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_141192db0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* segmentSize;                        // 10  // src: GUESS (confidence: medium) (size of the allocated block stored in its header)
    int32_t unk18;                            // 18
    int32_t unk1C;                            // 1C
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
    void* unk38;                              // 38
    uint32_t unk40;                           // 40
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_141192db0) == 0x48, "Struct_141192db0 layout");
static_assert(offsetof(Struct_141192db0, unk00) == 0x00, "Struct_141192db0 layout");
static_assert(offsetof(Struct_141192db0, unk08) == 0x08, "Struct_141192db0 layout");
static_assert(offsetof(Struct_141192db0, segmentSize) == 0x10, "Struct_141192db0 layout");
static_assert(offsetof(Struct_141192db0, unk18) == 0x18, "Struct_141192db0 layout");
static_assert(offsetof(Struct_141192db0, unk1C) == 0x1C, "Struct_141192db0 layout");
static_assert(offsetof(Struct_141192db0, unk20) == 0x20, "Struct_141192db0 layout");
static_assert(offsetof(Struct_141192db0, unk28) == 0x28, "Struct_141192db0 layout");
static_assert(offsetof(Struct_141192db0, unk30) == 0x30, "Struct_141192db0 layout");
static_assert(offsetof(Struct_141192db0, unk38) == 0x38, "Struct_141192db0 layout");
static_assert(offsetof(Struct_141192db0, unk40) == 0x40, "Struct_141192db0 layout");
