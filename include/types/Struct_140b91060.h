// Struct_140b91060 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140b91060 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    float unk20;                              // 20
    unsigned char _pad_24[0x2C];
    uint32_t unk50;                           // 50
    unsigned char _pad_54[0x4];
    void* unk58;                              // 58
    uint8_t unk60;                            // 60
    unsigned char _pad_61[0x3];
    float unk64;                              // 64
    void* unk68;                              // 68
    void* unk70;                              // 70
    void* unk78;                              // 78
    void* unk80;                              // 80
    int32_t unk88;                            // 88
    unsigned char _pad_8C[0x4];
};

static_assert(sizeof(Struct_140b91060) == 0x90, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, unk18) == 0x18, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, unk20) == 0x20, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, unk50) == 0x50, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, unk58) == 0x58, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, unk60) == 0x60, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, unk64) == 0x64, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, unk68) == 0x68, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, unk70) == 0x70, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, unk78) == 0x78, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, unk80) == 0x80, "Struct_140b91060 layout");
static_assert(offsetof(Struct_140b91060, unk88) == 0x88, "Struct_140b91060 layout");
