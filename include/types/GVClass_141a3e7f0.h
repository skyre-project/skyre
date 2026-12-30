// GVClass_141a3e7f0 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a3e7f0 is stored in;
// fields as its 20-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a3e7f0;

struct GVClass_141a3e7f0_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* vf11;
    /* 012 */ void* vf12;
    /* 013 */ void* vf13;
};
static_assert(sizeof(GVClass_141a3e7f0_vtbl) == 0xA0, "GVClass_141a3e7f0 vtable");

struct GVClass_141a3e7f0 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a3e7f0_vtbl* vtbl;
    };
    unsigned char _pad_8[0x30];
    uint8_t shapeFlags;                       // 38  // src: GUESS (confidence: medium) (single bits of it are tested when drawing the shape)
    unsigned char _pad_39[0x1F];
    uint64_t unk58;                           // 58
    uint32_t unk60;                           // 60
    unsigned char _pad_64[0x4];
    uint64_t unk68;                           // 68
    void* pageHead;                           // 70  // src: GUESS (confidence: medium) (first of a chain of pages freed one after another)
    void* unk78;                              // 78
    uint16_t unk80;                           // 80
    unsigned char _pad_82[0x6];
    void* fillStyles;                         // 88  // src: GUESS (confidence: medium) (returned as the fill styles, destroyed as fill style array)
    uint32_t fillStyleCount;                  // 90  // src: GUESS (confidence: medium) (returned as the number of fill styles)
    unsigned char _pad_94[0xC];
    void* lineStyles;                         // A0  // src: GUESS (confidence: medium) (returned as the line styles, destroyed as line style array)
    uint32_t lineStyleCount;                  // A8  // src: GUESS (confidence: medium) (returned as the number of line styles)
    unsigned char _pad_AC[0xC];
    float unkB8;                              // B8
    float unkBC;                              // BC
    float unkC0;                              // C0
    float unkC4;                              // C4
    float unkC8;                              // C8
    unsigned char _pad_CC[0x4];
};

static_assert(sizeof(GVClass_141a3e7f0) == 0xD0, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, __vftable) == 0x00, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, shapeFlags) == 0x38, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, unk58) == 0x58, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, unk60) == 0x60, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, unk68) == 0x68, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, pageHead) == 0x70, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, unk78) == 0x78, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, unk80) == 0x80, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, fillStyles) == 0x88, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, fillStyleCount) == 0x90, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, lineStyles) == 0xA0, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, lineStyleCount) == 0xA8, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, unkB8) == 0xB8, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, unkBC) == 0xBC, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, unkC0) == 0xC0, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, unkC4) == 0xC4, "GVClass_141a3e7f0 layout");
static_assert(offsetof(GVClass_141a3e7f0, unkC8) == 0xC8, "GVClass_141a3e7f0 layout");
