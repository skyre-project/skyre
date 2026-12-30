// Struct_140b89660 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 10 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140b89660 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* velocityAccumulators;               // 18  // src: GUESS (confidence: medium) (solver offset into it gives linear and angular velocity)
    int32_t unk20;                            // 20
    unsigned char _pad_24[0x4];
    void* unk28;                              // 28
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    int64_t unk40;                            // 40
    unsigned char _pad_48[0x8];
    void* unk50;                              // 50
    int64_t unk58;                            // 58
    int64_t unk60;                            // 60
    unsigned char _pad_68[0x8];
    void* unk70;                              // 70
    int64_t unk78;                            // 78
    void* unk80;                              // 80
    unsigned char _pad_88[0x8];
    void* unk90;                              // 90
    int64_t unk98;                            // 98
    unsigned char _pad_A0[0x8];
    void* unkA8;                              // A8
    uint64_t unkB0;                           // B0
    uint64_t unkB8;                           // B8
    int64_t unkC0;                            // C0
};

static_assert(sizeof(Struct_140b89660) == 0xC8, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unk00) == 0x00, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unk08) == 0x08, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unk10) == 0x10, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, velocityAccumulators) == 0x18, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unk20) == 0x20, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unk28) == 0x28, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unk30) == 0x30, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unk40) == 0x40, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unk50) == 0x50, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unk58) == 0x58, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unk60) == 0x60, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unk70) == 0x70, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unk78) == 0x78, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unk80) == 0x80, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unk90) == 0x90, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unk98) == 0x98, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unkA8) == 0xA8, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unkB0) == 0xB0, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unkB8) == 0xB8, "Struct_140b89660 layout");
static_assert(offsetof(Struct_140b89660, unkC0) == 0xC0, "Struct_140b89660 layout");
