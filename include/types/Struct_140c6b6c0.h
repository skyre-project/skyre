// Struct_140c6b6c0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c6b6c0 {
    unsigned char _pad_0[0x50];
    uint32_t unk50;                           // 50
    unsigned char _pad_54[0xC];
    uint32_t unk60;                           // 60
    unsigned char _pad_64[0x4];
    void* unk68;                              // 68
    int32_t unk70;                            // 70
    int32_t unk74;                            // 74
    void* unk78;                              // 78
    int32_t unk80;                            // 80
    unsigned char _pad_84[0x4];
    void* unk88;                              // 88
    unsigned char _pad_90[0x10];
    void* unkA0;                              // A0
};

static_assert(sizeof(Struct_140c6b6c0) == 0xA8, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, unk50) == 0x50, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, unk60) == 0x60, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, unk68) == 0x68, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, unk70) == 0x70, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, unk74) == 0x74, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, unk78) == 0x78, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, unk80) == 0x80, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, unk88) == 0x88, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, unkA0) == 0xA0, "Struct_140c6b6c0 layout");
