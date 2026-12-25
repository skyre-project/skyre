// Struct_140d7dcb0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d7dcb0 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
    void* unk38;                              // 38
    void* unk40;                              // 40
    uint8_t unk48;                            // 48
    unsigned char _pad_49[0x7];
    void* unk50;                              // 50
    void* unk58;                              // 58
};

static_assert(sizeof(Struct_140d7dcb0) == 0x60, "Struct_140d7dcb0 layout");
static_assert(offsetof(Struct_140d7dcb0, unk18) == 0x18, "Struct_140d7dcb0 layout");
static_assert(offsetof(Struct_140d7dcb0, unk20) == 0x20, "Struct_140d7dcb0 layout");
static_assert(offsetof(Struct_140d7dcb0, unk30) == 0x30, "Struct_140d7dcb0 layout");
static_assert(offsetof(Struct_140d7dcb0, unk38) == 0x38, "Struct_140d7dcb0 layout");
static_assert(offsetof(Struct_140d7dcb0, unk40) == 0x40, "Struct_140d7dcb0 layout");
static_assert(offsetof(Struct_140d7dcb0, unk48) == 0x48, "Struct_140d7dcb0 layout");
static_assert(offsetof(Struct_140d7dcb0, unk50) == 0x50, "Struct_140d7dcb0 layout");
static_assert(offsetof(Struct_140d7dcb0, unk58) == 0x58, "Struct_140d7dcb0 layout");
