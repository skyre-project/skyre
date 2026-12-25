// Struct_140afbaa0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140afbaa0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    uint16_t unk28;                           // 28
    unsigned char _pad_2A[0x6];
};

static_assert(sizeof(Struct_140afbaa0) == 0x30, "Struct_140afbaa0 layout");
static_assert(offsetof(Struct_140afbaa0, unk10) == 0x10, "Struct_140afbaa0 layout");
static_assert(offsetof(Struct_140afbaa0, unk18) == 0x18, "Struct_140afbaa0 layout");
static_assert(offsetof(Struct_140afbaa0, unk20) == 0x20, "Struct_140afbaa0 layout");
static_assert(offsetof(Struct_140afbaa0, unk28) == 0x28, "Struct_140afbaa0 layout");
