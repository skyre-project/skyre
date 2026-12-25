// GThread -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3dc80: 3 functions this vtable owns (its own slot implementations) match the Scaleform functions of GThread (matched by code and call graph), none of another class;
// fields as its 7-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GThread;

struct GThread_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
};
static_assert(sizeof(GThread_vtbl) == 0x38, "GThread vtable");

struct GThread {
    union {
    void* __vftable;                          // 00
    const GThread_vtbl* vtbl;
    };
    unsigned char _pad_8[0x28];
    uint32_t ThreadFlags;                     // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char unk34[0x14];                // 34
    void* ThreadHandle;                       // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
};

static_assert(sizeof(GThread) == 0x50, "GThread layout");
static_assert(offsetof(GThread, __vftable) == 0x00, "GThread layout");
static_assert(offsetof(GThread, ThreadFlags) == 0x30, "GThread layout");
static_assert(offsetof(GThread, unk34) == 0x34, "GThread layout");
static_assert(offsetof(GThread, ThreadHandle) == 0x48, "GThread layout");
