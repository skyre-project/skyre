// GTextureD3D1x -- GTextureD3D1x: a texture of Scaleform for Direct3D 11.
// src: GUESS (confidence: high) (the methods of its vtable 141ab7618 create, bind and release one texture)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
struct GRendererD3D1xImpl;
struct GTextureD3D1x;
struct GTextureD3D1x_vtbl {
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
static_assert(sizeof(GTextureD3D1x_vtbl) == 0x88, "GTextureD3D1x vtable");

struct GTextureD3D1x {
    union {
    void* __vftable;                          // 00
    const GTextureD3D1x_vtbl* vtbl;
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
    GRendererD3D1xImpl* renderer;              // 68  // src: GUESS (confidence: medium) (owner renderer with device and context, takes objects for release)
    void* texture;                            // 70  // src: GUESS (confidence: medium) (resource the shader view is created from, released)
    void* shaderResourceView;                 // 78  // src: GUESS (confidence: medium) (output of view creation, bound to pixel shader)
};

static_assert(sizeof(GTextureD3D1x) == 0x80, "GTextureD3D1x layout");
static_assert(offsetof(GTextureD3D1x, __vftable) == 0x00, "GTextureD3D1x layout");
static_assert(offsetof(GTextureD3D1x, unk10) == 0x10, "GTextureD3D1x layout");
static_assert(offsetof(GTextureD3D1x, prev) == 0x18, "GTextureD3D1x layout");
static_assert(offsetof(GTextureD3D1x, width) == 0x38, "GTextureD3D1x layout");
static_assert(offsetof(GTextureD3D1x, unk3C) == 0x3C, "GTextureD3D1x layout");
static_assert(offsetof(GTextureD3D1x, mipLevels) == 0x40, "GTextureD3D1x layout");
static_assert(offsetof(GTextureD3D1x, format) == 0x48, "GTextureD3D1x layout");
static_assert(offsetof(GTextureD3D1x, unk50) == 0x50, "GTextureD3D1x layout");
static_assert(offsetof(GTextureD3D1x, bindFlags) == 0x58, "GTextureD3D1x layout");
static_assert(offsetof(GTextureD3D1x, unk5C) == 0x5C, "GTextureD3D1x layout");
static_assert(offsetof(GTextureD3D1x, unk60) == 0x60, "GTextureD3D1x layout");
static_assert(offsetof(GTextureD3D1x, renderer) == 0x68, "GTextureD3D1x layout");
static_assert(offsetof(GTextureD3D1x, texture) == 0x70, "GTextureD3D1x layout");
static_assert(offsetof(GTextureD3D1x, shaderResourceView) == 0x78, "GTextureD3D1x layout");
