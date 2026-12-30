// Struct_140e03710 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e03710 {
    char typeFlags;                           // 00  // src: GUESS (confidence: medium) (copied from type flags, one bit means gradient)
    char unk01;                               // 01
    unsigned char _pad_2[0x6];
    void* gradient;                           // 08  // src: GUESS (confidence: medium) (copied from the gradient of the source, reference counted)
    int32_t handleType;                       // 10  // src: GUESS (confidence: medium) (copied from the handle type, zero means a resource)
    unsigned char _pad_14[0x4];
    void* resource;                           // 18  // src: GUESS (confidence: medium) (copied from the resource of the source, reference counted)
    int32_t unk20;                            // 20
    int32_t unk24;                            // 24
    int32_t unk28;                            // 28
    int32_t unk2C;                            // 2C
    int32_t unk30;                            // 30
    int32_t unk34;                            // 34
};

static_assert(sizeof(Struct_140e03710) == 0x38, "Struct_140e03710 layout");
static_assert(offsetof(Struct_140e03710, typeFlags) == 0x00, "Struct_140e03710 layout");
static_assert(offsetof(Struct_140e03710, unk01) == 0x01, "Struct_140e03710 layout");
static_assert(offsetof(Struct_140e03710, gradient) == 0x08, "Struct_140e03710 layout");
static_assert(offsetof(Struct_140e03710, handleType) == 0x10, "Struct_140e03710 layout");
static_assert(offsetof(Struct_140e03710, resource) == 0x18, "Struct_140e03710 layout");
static_assert(offsetof(Struct_140e03710, unk20) == 0x20, "Struct_140e03710 layout");
static_assert(offsetof(Struct_140e03710, unk24) == 0x24, "Struct_140e03710 layout");
static_assert(offsetof(Struct_140e03710, unk28) == 0x28, "Struct_140e03710 layout");
static_assert(offsetof(Struct_140e03710, unk2C) == 0x2C, "Struct_140e03710 layout");
static_assert(offsetof(Struct_140e03710, unk30) == 0x30, "Struct_140e03710 layout");
static_assert(offsetof(Struct_140e03710, unk34) == 0x34, "Struct_140e03710 layout");
