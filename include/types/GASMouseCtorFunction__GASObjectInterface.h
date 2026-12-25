// GASMouseCtorFunction__GASObjectInterface -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a35f38: stored by GASMouseCtorFunction::GASMouseCtorFunction (constructor / destructor of that class by matching code) and by no unrelated class; 21 slots, as many as the library's GASMouseCtorFunction table of its base at +0x20;
// fields as its 21-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASMouseCtorFunction__GASObjectInterface;

struct GASMouseCtorFunction__GASObjectInterface_vtbl {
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
};
static_assert(sizeof(GASMouseCtorFunction__GASObjectInterface_vtbl) == 0xA8, "GASMouseCtorFunction__GASObjectInterface vtable");

struct GASMouseCtorFunction__GASObjectInterface {
    union {
    void* __vftable;                          // 00
    const GASMouseCtorFunction__GASObjectInterface_vtbl* vtbl;
    };
    unsigned char _pad_8[0x68];
    uint64_t unk70;                           // 70
};

static_assert(sizeof(GASMouseCtorFunction__GASObjectInterface) == 0x78, "GASMouseCtorFunction__GASObjectInterface layout");
static_assert(offsetof(GASMouseCtorFunction__GASObjectInterface, __vftable) == 0x00, "GASMouseCtorFunction__GASObjectInterface layout");
static_assert(offsetof(GASMouseCtorFunction__GASObjectInterface, unk70) == 0x70, "GASMouseCtorFunction__GASObjectInterface layout");
