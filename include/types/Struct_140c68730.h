// Struct_140c68730 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 6 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c68730 {
    int32_t unk00;                            // 00
    unsigned char _pad_4[0x24];
    void* unk28;                              // 28
    unsigned char _pad_30[0x8];
    void* unk38;                              // 38
    unsigned char _pad_40[0x18];
    int32_t unk58;                            // 58
    unsigned char _pad_5C[0x4];
    void* unk60;                              // 60
    int32_t unk68;                            // 68
    uint32_t unk6C;                           // 6C
    void* unk70;                              // 70
    unsigned char _pad_78[0x4];
    int32_t unk7C;                            // 7C
};

static_assert(sizeof(Struct_140c68730) == 0x80, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, unk00) == 0x00, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, unk28) == 0x28, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, unk38) == 0x38, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, unk58) == 0x58, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, unk60) == 0x60, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, unk68) == 0x68, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, unk6C) == 0x6C, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, unk70) == 0x70, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, unk7C) == 0x7C, "Struct_140c68730 layout");
