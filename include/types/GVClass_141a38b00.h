// GVClass_141a38b00 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a38b00 is stored in;
// fields as its 14-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a38b00;

struct GVClass_141a38b00_vtbl {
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
};
static_assert(sizeof(GVClass_141a38b00_vtbl) == 0x70, "GVClass_141a38b00 vtable");

struct GVClass_141a38b00 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a38b00_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    int32_t unk10;                            // 10
    unsigned char _pad_14[0x5C];
    void* unk70;                              // 70
    void* candidateListState;                 // 78  // src: GUESS (confidence: low) (holds movie, file path and error text of the candidate list)
};

static_assert(sizeof(GVClass_141a38b00) == 0x80, "GVClass_141a38b00 layout");
static_assert(offsetof(GVClass_141a38b00, __vftable) == 0x00, "GVClass_141a38b00 layout");
static_assert(offsetof(GVClass_141a38b00, unk10) == 0x10, "GVClass_141a38b00 layout");
static_assert(offsetof(GVClass_141a38b00, unk70) == 0x70, "GVClass_141a38b00 layout");
static_assert(offsetof(GVClass_141a38b00, candidateListState) == 0x78, "GVClass_141a38b00 layout");
