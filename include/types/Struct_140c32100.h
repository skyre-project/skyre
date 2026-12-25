// Struct_140c32100 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c32100 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* unk18;                              // 18
    unsigned char _pad_20[0x10];
    uint32_t unk30;                           // 30
    unsigned char _pad_34[0xC];
    uint32_t unk40;                           // 40
    unsigned char _pad_44[0xC];
    uint16_t unk50;                           // 50
    unsigned char _pad_52[0x6];
    void* unk58;                              // 58
    void* unk60;                              // 60
};

static_assert(sizeof(Struct_140c32100) == 0x68, "Struct_140c32100 layout");
static_assert(offsetof(Struct_140c32100, unk00) == 0x00, "Struct_140c32100 layout");
static_assert(offsetof(Struct_140c32100, unk10) == 0x10, "Struct_140c32100 layout");
static_assert(offsetof(Struct_140c32100, unk18) == 0x18, "Struct_140c32100 layout");
static_assert(offsetof(Struct_140c32100, unk30) == 0x30, "Struct_140c32100 layout");
static_assert(offsetof(Struct_140c32100, unk40) == 0x40, "Struct_140c32100 layout");
static_assert(offsetof(Struct_140c32100, unk50) == 0x50, "Struct_140c32100 layout");
static_assert(offsetof(Struct_140c32100, unk58) == 0x58, "Struct_140c32100 layout");
static_assert(offsetof(Struct_140c32100, unk60) == 0x60, "Struct_140c32100 layout");
