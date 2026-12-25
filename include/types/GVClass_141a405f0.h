// GVClass_141a405f0 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a405f0 is stored in;
// fields as its 40-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a405f0;

struct GVClass_141a405f0_vtbl {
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
    /* 014 */ void* vf14;
    /* 015 */ void* vf15;
    /* 016 */ void* vf16;
    /* 017 */ void* vf17;
    /* 018 */ void* vf18;
    /* 019 */ void* vf19;
    /* 01A */ void* vf1A;
    /* 01B */ void* vf1B;
    /* 01C */ void* vf1C;
    /* 01D */ void* vf1D;
    /* 01E */ void* vf1E;
    /* 01F */ void* vf1F;
    /* 020 */ void* vf20;
    /* 021 */ void* vf21;
    /* 022 */ void* vf22;
    /* 023 */ void* vf23;
    /* 024 */ void* vf24;
    /* 025 */ void* vf25;
    /* 026 */ void* vf26;
    /* 027 */ void* vf27;
};
static_assert(sizeof(GVClass_141a405f0_vtbl) == 0x140, "GVClass_141a405f0 vtable");

struct GVClass_141a405f0 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a405f0_vtbl* vtbl;
    };
};

static_assert(sizeof(GVClass_141a405f0) == 0x8, "GVClass_141a405f0 layout");
static_assert(offsetof(GVClass_141a405f0, __vftable) == 0x00, "GVClass_141a405f0 layout");
