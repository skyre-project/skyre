// Struct_140d41ae0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d41ae0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    uint8_t unk10;                            // 10
    unsigned char _pad_11[0x7];
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    uint64_t unk30;                           // 30
    uint64_t unk38;                           // 38
    unsigned char _pad_40[0x8];
    int32_t unk48;                            // 48
    unsigned char _pad_4C[0x4];
    uint64_t unk50;                           // 50
    int32_t unk58;                            // 58
    unsigned char _pad_5C[0x4];
    void* unk60;                              // 60
    unsigned char _pad_68[0x1];
    uint8_t unk69;                            // 69
    unsigned char _pad_6A[0x6];
};

static_assert(sizeof(Struct_140d41ae0) == 0x70, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk00) == 0x00, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk08) == 0x08, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk10) == 0x10, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk18) == 0x18, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk20) == 0x20, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk28) == 0x28, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk30) == 0x30, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk38) == 0x38, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk48) == 0x48, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk50) == 0x50, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk58) == 0x58, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk60) == 0x60, "Struct_140d41ae0 layout");
static_assert(offsetof(Struct_140d41ae0, unk69) == 0x69, "Struct_140d41ae0 layout");
