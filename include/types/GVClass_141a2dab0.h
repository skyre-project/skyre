// GVClass_141a2dab0 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a2dab0 is stored in;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a2dab0;

struct GVClass_141a2dab0_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GVClass_141a2dab0_vtbl) == 0x10, "GVClass_141a2dab0 vtable");

struct GVClass_141a2dab0 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a2dab0_vtbl* vtbl;
    };
    void* unk08;                              // 08
    void* unk10;                              // 10
    uint32_t unk18;                           // 18
    unsigned char _pad_1C[0x4];
    void* file;                               // 20  // src: GUESS (confidence: low) (reference-counted source of the stream, released on close)
    uint16_t unk28;                           // 28
    unsigned char _pad_2A[0x6];
    void* fileName;                           // 30  // src: GUESS (confidence: medium) (string noted as the file's name)
    unsigned char _pad_38[0x8];
    uint32_t unk40;                           // 40
    unsigned char _pad_44[0x8];
    uint32_t unk4C;                           // 4C
    uint32_t unk50;                           // 50
    uint32_t unk54;                           // 54
    uint8_t unk58;                            // 58
    unsigned char _pad_59[0x7];
    void* unk60;                              // 60
    uint32_t bufferSize;                      // 68  // src: GUESS (confidence: medium) (size of the read buffer)
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(GVClass_141a2dab0) == 0x70, "GVClass_141a2dab0 layout");
static_assert(offsetof(GVClass_141a2dab0, __vftable) == 0x00, "GVClass_141a2dab0 layout");
static_assert(offsetof(GVClass_141a2dab0, unk08) == 0x08, "GVClass_141a2dab0 layout");
static_assert(offsetof(GVClass_141a2dab0, unk10) == 0x10, "GVClass_141a2dab0 layout");
static_assert(offsetof(GVClass_141a2dab0, unk18) == 0x18, "GVClass_141a2dab0 layout");
static_assert(offsetof(GVClass_141a2dab0, file) == 0x20, "GVClass_141a2dab0 layout");
static_assert(offsetof(GVClass_141a2dab0, unk28) == 0x28, "GVClass_141a2dab0 layout");
static_assert(offsetof(GVClass_141a2dab0, fileName) == 0x30, "GVClass_141a2dab0 layout");
static_assert(offsetof(GVClass_141a2dab0, unk40) == 0x40, "GVClass_141a2dab0 layout");
static_assert(offsetof(GVClass_141a2dab0, unk4C) == 0x4C, "GVClass_141a2dab0 layout");
static_assert(offsetof(GVClass_141a2dab0, unk50) == 0x50, "GVClass_141a2dab0 layout");
static_assert(offsetof(GVClass_141a2dab0, unk54) == 0x54, "GVClass_141a2dab0 layout");
static_assert(offsetof(GVClass_141a2dab0, unk58) == 0x58, "GVClass_141a2dab0 layout");
static_assert(offsetof(GVClass_141a2dab0, unk60) == 0x60, "GVClass_141a2dab0 layout");
static_assert(offsetof(GVClass_141a2dab0, bufferSize) == 0x68, "GVClass_141a2dab0 layout");
