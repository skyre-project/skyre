// GVClass_141ab7728 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141ab7728 is stored in;
// fields as its 8-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GVClass_141ab9528=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GVClass_141ab9528.h"

struct GVClass_141ab7728;

struct GVClass_141ab7728_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
};
static_assert(sizeof(GVClass_141ab7728_vtbl) == 0x40, "GVClass_141ab7728 vtable");

struct GVClass_141ab7728 : public GVClass_141ab9528 {
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* unk18;                              // 18
    unsigned char _pad_20[0x18];
    void* unk38;                              // 38
    void* unk40;                              // 40
    void* unk48;                              // 48
    uint64_t unk50;                           // 50
    uint64_t unk58;                           // 58
    int32_t unk60;                            // 60
    int32_t unk64;                            // 64
};

static_assert(sizeof(GVClass_141ab7728) == 0x68, "GVClass_141ab7728 layout");
static_assert(offsetof(GVClass_141ab7728, unk10) == 0x10, "GVClass_141ab7728 layout");
static_assert(offsetof(GVClass_141ab7728, unk18) == 0x18, "GVClass_141ab7728 layout");
static_assert(offsetof(GVClass_141ab7728, unk38) == 0x38, "GVClass_141ab7728 layout");
static_assert(offsetof(GVClass_141ab7728, unk40) == 0x40, "GVClass_141ab7728 layout");
static_assert(offsetof(GVClass_141ab7728, unk48) == 0x48, "GVClass_141ab7728 layout");
static_assert(offsetof(GVClass_141ab7728, unk50) == 0x50, "GVClass_141ab7728 layout");
static_assert(offsetof(GVClass_141ab7728, unk58) == 0x58, "GVClass_141ab7728 layout");
static_assert(offsetof(GVClass_141ab7728, unk60) == 0x60, "GVClass_141ab7728 layout");
static_assert(offsetof(GVClass_141ab7728, unk64) == 0x64, "GVClass_141ab7728 layout");
