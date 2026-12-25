// GVClass_141a2c670 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a2c670 is stored in;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a2c670;

struct GVClass_141a2c670_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
};
static_assert(sizeof(GVClass_141a2c670_vtbl) == 0x48, "GVClass_141a2c670 vtable");

struct GVClass_141a2c670 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a2c670_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    int32_t unk10;                            // 10
    unsigned char _pad_14[0xC];
    void* unk20;                              // 20
    unsigned char _pad_28[0x40];
    void* unk68;                              // 68
    void* unk70;                              // 70
    void* unk78;                              // 78
    void* unk80;                              // 80
    void* unk88;                              // 88
    int32_t unk90;                            // 90
    uint8_t unk94;                            // 94
    unsigned char _pad_95[0x3];
};

static_assert(sizeof(GVClass_141a2c670) == 0x98, "GVClass_141a2c670 layout");
static_assert(offsetof(GVClass_141a2c670, __vftable) == 0x00, "GVClass_141a2c670 layout");
static_assert(offsetof(GVClass_141a2c670, unk10) == 0x10, "GVClass_141a2c670 layout");
static_assert(offsetof(GVClass_141a2c670, unk20) == 0x20, "GVClass_141a2c670 layout");
static_assert(offsetof(GVClass_141a2c670, unk68) == 0x68, "GVClass_141a2c670 layout");
static_assert(offsetof(GVClass_141a2c670, unk70) == 0x70, "GVClass_141a2c670 layout");
static_assert(offsetof(GVClass_141a2c670, unk78) == 0x78, "GVClass_141a2c670 layout");
static_assert(offsetof(GVClass_141a2c670, unk80) == 0x80, "GVClass_141a2c670 layout");
static_assert(offsetof(GVClass_141a2c670, unk88) == 0x88, "GVClass_141a2c670 layout");
static_assert(offsetof(GVClass_141a2c670, unk90) == 0x90, "GVClass_141a2c670 layout");
static_assert(offsetof(GVClass_141a2c670, unk94) == 0x94, "GVClass_141a2c670 layout");
