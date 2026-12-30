// GVClass_141ab7618 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141ab7618 is stored in;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141ab7768;
struct GVClass_141ab7618;

struct GVClass_141ab7618_vtbl {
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
};
static_assert(sizeof(GVClass_141ab7618_vtbl) == 0x88, "GVClass_141ab7618 vtable");

struct GVClass_141ab7618 {
    union {
    void* __vftable;                          // 00
    const GVClass_141ab7618_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* prev;                               // 18  // src: GUESS (confidence: medium) (list unlink writes the next node into it)
    unsigned char _pad_20[0x18];
    int32_t width;                            // 38  // src: GUESS (confidence: medium) (stored from texture width, height follows)
    int32_t unk3C;                            // 3C
    uint64_t mipLevels;                       // 40  // src: GUESS (confidence: medium) (stored from mip count plus one)
    int32_t format;                           // 48  // src: GUESS (confidence: medium) (set to the pixel format code chosen per format)
    unsigned char _pad_4C[0x4];
    uint64_t unk50;                           // 50
    int32_t bindFlags;                        // 58  // src: GUESS (confidence: medium) (texture description slot set to shader resource bind)
    int32_t unk5C;                            // 5C
    uint32_t unk60;                           // 60
    unsigned char _pad_64[0x4];
    GVClass_141ab7768* renderer;              // 68  // src: GUESS (confidence: medium) (owner renderer with device and context, takes objects for release)
    void* texture;                            // 70  // src: GUESS (confidence: medium) (resource the shader view is created from, released)
    void* shaderResourceView;                 // 78  // src: GUESS (confidence: medium) (output of view creation, bound to pixel shader)
};

static_assert(sizeof(GVClass_141ab7618) == 0x80, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, __vftable) == 0x00, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk10) == 0x10, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, prev) == 0x18, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, width) == 0x38, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk3C) == 0x3C, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, mipLevels) == 0x40, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, format) == 0x48, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk50) == 0x50, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, bindFlags) == 0x58, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk5C) == 0x5C, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, unk60) == 0x60, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, renderer) == 0x68, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, texture) == 0x70, "GVClass_141ab7618 layout");
static_assert(offsetof(GVClass_141ab7618, shaderResourceView) == 0x78, "GVClass_141ab7618 layout");
