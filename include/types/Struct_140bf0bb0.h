// Struct_140bf0bb0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkaRagdollInstance;

struct Struct_140bf0bb0 {
    void* unk00;                              // 00
    int32_t unk08;                            // 08
    uint32_t unk0C;                           // 0C
    int64_t unk10;                            // 10
    int32_t unk18;                            // 18
    int32_t unk1C;                            // 1C
    int32_t unk20;                            // 20
    unsigned char _pad_24[0x4];
    int64_t unk28;                            // 28
    int64_t unk30;                            // 30
    int64_t unk38;                            // 38
    int64_t unk40;                            // 40
    void* unk48;                              // 48
    int32_t unk50;                            // 50
    int32_t unk54;                            // 54
    hkaRagdollInstance* unk58;                // 58
    void* unk60;                              // 60
    int32_t unk68;                            // 68
    uint32_t unk6C;                           // 6C
};

static_assert(sizeof(Struct_140bf0bb0) == 0x70, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk00) == 0x00, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk08) == 0x08, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk0C) == 0x0C, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk10) == 0x10, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk18) == 0x18, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk1C) == 0x1C, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk20) == 0x20, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk28) == 0x28, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk30) == 0x30, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk38) == 0x38, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk40) == 0x40, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk48) == 0x48, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk50) == 0x50, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk54) == 0x54, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk58) == 0x58, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk60) == 0x60, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk68) == 0x68, "Struct_140bf0bb0 layout");
static_assert(offsetof(Struct_140bf0bb0, unk6C) == 0x6C, "Struct_140bf0bb0 layout");
