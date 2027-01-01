// GSysAllocGranulator -- GSysAllocGranulator: gives the heaps of Scaleform their memory in large blocks.
// src: EXE (confidence: high) (the methods of its vtable 141ab7960 are the matched GSysAllocGranulator functions)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
struct GSysAllocGranulator;
struct GSysAllocGranulator_vtbl {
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
static_assert(sizeof(GSysAllocGranulator_vtbl) == 0x80, "GSysAllocGranulator vtable");

struct GSysAllocGranulator {
    union {
    void* __vftable;                          // 00
    const GSysAllocGranulator_vtbl* vtbl;
    };
    void* granulator;                         // 08  // src: GUESS (confidence: medium) (heap granulator that serves all allocations)
    uint64_t unk10;                           // 10
    uint64_t unk18;                           // 18
    uint64_t unk20;                           // 20
    uint64_t unk28;                           // 28
    uint64_t directAllocSize;                 // 30  // src: GUESS (confidence: medium) (total size of the blocks taken directly from the system)
};

static_assert(sizeof(GSysAllocGranulator) == 0x38, "GSysAllocGranulator layout");
static_assert(offsetof(GSysAllocGranulator, __vftable) == 0x00, "GSysAllocGranulator layout");
static_assert(offsetof(GSysAllocGranulator, granulator) == 0x08, "GSysAllocGranulator layout");
static_assert(offsetof(GSysAllocGranulator, unk10) == 0x10, "GSysAllocGranulator layout");
static_assert(offsetof(GSysAllocGranulator, unk18) == 0x18, "GSysAllocGranulator layout");
static_assert(offsetof(GSysAllocGranulator, unk20) == 0x20, "GSysAllocGranulator layout");
static_assert(offsetof(GSysAllocGranulator, unk28) == 0x28, "GSysAllocGranulator layout");
static_assert(offsetof(GSysAllocGranulator, directAllocSize) == 0x30, "GSysAllocGranulator layout");
