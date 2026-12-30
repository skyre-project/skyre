// GVClass_141a2e370 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a2e370 is stored in;
// fields as its 14-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GASObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GASObject.h"

struct GVClass_141a2e370;

struct GVClass_141a2e370_vtbl {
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
static_assert(sizeof(GVClass_141a2e370_vtbl) == 0x70, "GVClass_141a2e370 vtable");

struct GVClass_141a2e370 : public GASObject {
    uint64_t progressByPath;                  // 68  // src: GUESS (confidence: medium) (hash table from file path to bytes loaded and total)
};

static_assert(sizeof(GVClass_141a2e370) == 0x70, "GVClass_141a2e370 layout");
static_assert(offsetof(GVClass_141a2e370, progressByPath) == 0x68, "GVClass_141a2e370 layout");
