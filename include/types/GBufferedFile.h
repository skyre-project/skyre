// GBufferedFile -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3ddb0: 14 functions this vtable owns (its own slot implementations) match the Scaleform functions of GBufferedFile (matched by code and call graph), none of another class;
// fields as its 28-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFile;
struct GBufferedFile;

struct GBufferedFile_vtbl {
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
};
static_assert(sizeof(GBufferedFile_vtbl) == 0xE0, "GBufferedFile vtable");

struct GBufferedFile {
    union {
    void* __vftable;                          // 00
    const GBufferedFile_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    GFile* pFile;                             // 10  // src: SCALEFORM_SDK (type)
    void* pBuffer;                            // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    int32_t BufferMode;                       // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    uint32_t Pos;                             // 24  // src: SCALEFORM_SDK +0x24 (old: unk24)
    uint32_t DataSize;                        // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    uint64_t FilePos;                         // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
};

static_assert(sizeof(GBufferedFile) == 0x38, "GBufferedFile layout");
static_assert(offsetof(GBufferedFile, __vftable) == 0x00, "GBufferedFile layout");
static_assert(offsetof(GBufferedFile, pFile) == 0x10, "GBufferedFile layout");
static_assert(offsetof(GBufferedFile, pBuffer) == 0x18, "GBufferedFile layout");
static_assert(offsetof(GBufferedFile, BufferMode) == 0x20, "GBufferedFile layout");
static_assert(offsetof(GBufferedFile, Pos) == 0x24, "GBufferedFile layout");
static_assert(offsetof(GBufferedFile, DataSize) == 0x28, "GBufferedFile layout");
static_assert(offsetof(GBufferedFile, FilePos) == 0x30, "GBufferedFile layout");
