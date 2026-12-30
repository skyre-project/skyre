// Struct_140d64eb0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d64eb0 {
    void* nextFree;                           // 00  // src: GUESS (confidence: medium) (link to the next element in the free list)
    void* unk08;                              // 08
    int32_t unk10;                            // 10
    int32_t unk14;                            // 14
    uint64_t unk18;                           // 18
    uint64_t unk20;                           // 20
    uint64_t unk28;                           // 28
    uint64_t unk30;                           // 30
    uint64_t unk38;                           // 38
    uint64_t unk40;                           // 40
    uint64_t unk48;                           // 48
    uint64_t unk50;                           // 50
    uint64_t unk58;                           // 58
    uint16_t unk60;                           // 60
    unsigned char _pad_62[0x13EE];
    void* unk1450;                            // 1450
};

static_assert(sizeof(Struct_140d64eb0) == 0x1458, "Struct_140d64eb0 layout");
static_assert(offsetof(Struct_140d64eb0, nextFree) == 0x00, "Struct_140d64eb0 layout");
static_assert(offsetof(Struct_140d64eb0, unk08) == 0x08, "Struct_140d64eb0 layout");
static_assert(offsetof(Struct_140d64eb0, unk10) == 0x10, "Struct_140d64eb0 layout");
static_assert(offsetof(Struct_140d64eb0, unk14) == 0x14, "Struct_140d64eb0 layout");
static_assert(offsetof(Struct_140d64eb0, unk18) == 0x18, "Struct_140d64eb0 layout");
static_assert(offsetof(Struct_140d64eb0, unk20) == 0x20, "Struct_140d64eb0 layout");
static_assert(offsetof(Struct_140d64eb0, unk28) == 0x28, "Struct_140d64eb0 layout");
static_assert(offsetof(Struct_140d64eb0, unk30) == 0x30, "Struct_140d64eb0 layout");
static_assert(offsetof(Struct_140d64eb0, unk38) == 0x38, "Struct_140d64eb0 layout");
static_assert(offsetof(Struct_140d64eb0, unk40) == 0x40, "Struct_140d64eb0 layout");
static_assert(offsetof(Struct_140d64eb0, unk48) == 0x48, "Struct_140d64eb0 layout");
static_assert(offsetof(Struct_140d64eb0, unk50) == 0x50, "Struct_140d64eb0 layout");
static_assert(offsetof(Struct_140d64eb0, unk58) == 0x58, "Struct_140d64eb0 layout");
static_assert(offsetof(Struct_140d64eb0, unk60) == 0x60, "Struct_140d64eb0 layout");
static_assert(offsetof(Struct_140d64eb0, unk1450) == 0x1450, "Struct_140d64eb0 layout");
