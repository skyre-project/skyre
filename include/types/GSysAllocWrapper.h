// GSysAllocWrapper -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a9c490: stored by GSysAllocWrapper::GSysAllocWrapper (constructor / destructor of that class by matching code) and by no unrelated class; 16 slots, as many as the library's GSysAllocWrapper table;
// fields as its 16-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GSysAllocWrapper;

struct GSysAllocWrapper_vtbl {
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
};
static_assert(sizeof(GSysAllocWrapper_vtbl) == 0x80, "GSysAllocWrapper vtable");

struct GSysAllocWrapper {
    union {
    void* __vftable;                          // 00
    const GSysAllocWrapper_vtbl* vtbl;
    };
    void* Granulator;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_10[0x138];
    void* pSysAlloc;                          // 148  // src: SCALEFORM_SDK +0x148 (old: unk148)
    unsigned char _pad_150[0x10];
    uint64_t UsedSpace;                       // 160  // src: SCALEFORM_SDK +0x160 (old: unk160)
};

static_assert(sizeof(GSysAllocWrapper) == 0x168, "GSysAllocWrapper layout");
static_assert(offsetof(GSysAllocWrapper, __vftable) == 0x00, "GSysAllocWrapper layout");
static_assert(offsetof(GSysAllocWrapper, Granulator) == 0x08, "GSysAllocWrapper layout");
static_assert(offsetof(GSysAllocWrapper, pSysAlloc) == 0x148, "GSysAllocWrapper layout");
static_assert(offsetof(GSysAllocWrapper, UsedSpace) == 0x160, "GSysAllocWrapper layout");
