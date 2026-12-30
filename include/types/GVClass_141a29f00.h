// GVClass_141a29f00 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a29f00 is stored in;
// fields as its 88-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GFxCharacter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GFxCharacter.h"

struct GVClass_141a29f00;

struct GVClass_141a29f00_vtbl {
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
    /* 028 */ void* vf28;
    /* 029 */ void* vf29;
    /* 02A */ void* vf2A;
    /* 02B */ void* vf2B;
    /* 02C */ void* vf2C;
    /* 02D */ void* vf2D;
    /* 02E */ void* vf2E;
    /* 02F */ void* vf2F;
    /* 030 */ void* vf30;
    /* 031 */ void* vf31;
    /* 032 */ void* vf32;
    /* 033 */ void* vf33;
    /* 034 */ void* vf34;
    /* 035 */ void* vf35;
    /* 036 */ void* vf36;
    /* 037 */ void* vf37;
    /* 038 */ void* vf38;
    /* 039 */ void* vf39;
    /* 03A */ void* vf3A;
    /* 03B */ void* vf3B;
    /* 03C */ void* vf3C;
    /* 03D */ void* vf3D;
    /* 03E */ void* vf3E;
    /* 03F */ void* vf3F;
    /* 040 */ void* vf40;
    /* 041 */ void* vf41;
    /* 042 */ void* vf42;
    /* 043 */ void* vf43;
    /* 044 */ void* vf44;
    /* 045 */ void* vf45;
    /* 046 */ void* vf46;
    /* 047 */ void* vf47;
    /* 048 */ void* vf48;
    /* 049 */ void* vf49;
    /* 04A */ void* vf4A;
    /* 04B */ void* vf4B;
    /* 04C */ void* vf4C;
    /* 04D */ void* vf4D;
    /* 04E */ void* vf4E;
    /* 04F */ void* vf4F;
    /* 050 */ void* vf50;
    /* 051 */ void* vf51;
    /* 052 */ void* vf52;
    /* 053 */ void* vf53;
    /* 054 */ void* vf54;
    /* 055 */ void* vf55;
    /* 056 */ void* vf56;
    /* 057 */ void* vf57;
};
static_assert(sizeof(GVClass_141a29f00_vtbl) == 0x2C0, "GVClass_141a29f00 vtable");

struct GVClass_141a29f00 : public GFxCharacter {
    void* unk98;                              // 98
    unsigned char _pad_A0[0x8];
    void* prototype;                          // A8  // src: GUESS (confidence: medium) (script prototype stored after the character is set up)
    uint64_t unkB0;                           // B0
    uint64_t unkB8;                           // B8
    uint64_t unkC0;                           // C0
    void* bindingDef;                         // C8  // src: GUESS (confidence: medium) (counted movie definition used to look up characters)
    void* characterHandle;                    // D0  // src: GUESS (confidence: medium) (handle created on demand, gives the character name)
    void* geometryData;                       // D8  // src: GUESS (confidence: medium) (optional record copied out as geometry data)
    void* unkE0;                              // E0
    uint64_t stateFlags;                      // E8  // src: GUESS (confidence: medium) (bits for visible and other states of the character)
    uint16_t unkF0;                           // F0
    unsigned char _pad_F2[0x6];
    void* unkF8;                              // F8
    uint64_t unk100;                          // 100
    uint64_t unk108;                          // 108
};

static_assert(sizeof(GVClass_141a29f00) == 0x110, "GVClass_141a29f00 layout");
static_assert(offsetof(GVClass_141a29f00, unk98) == 0x98, "GVClass_141a29f00 layout");
static_assert(offsetof(GVClass_141a29f00, prototype) == 0xA8, "GVClass_141a29f00 layout");
static_assert(offsetof(GVClass_141a29f00, unkB0) == 0xB0, "GVClass_141a29f00 layout");
static_assert(offsetof(GVClass_141a29f00, unkB8) == 0xB8, "GVClass_141a29f00 layout");
static_assert(offsetof(GVClass_141a29f00, unkC0) == 0xC0, "GVClass_141a29f00 layout");
static_assert(offsetof(GVClass_141a29f00, bindingDef) == 0xC8, "GVClass_141a29f00 layout");
static_assert(offsetof(GVClass_141a29f00, characterHandle) == 0xD0, "GVClass_141a29f00 layout");
static_assert(offsetof(GVClass_141a29f00, geometryData) == 0xD8, "GVClass_141a29f00 layout");
static_assert(offsetof(GVClass_141a29f00, unkE0) == 0xE0, "GVClass_141a29f00 layout");
static_assert(offsetof(GVClass_141a29f00, stateFlags) == 0xE8, "GVClass_141a29f00 layout");
static_assert(offsetof(GVClass_141a29f00, unkF0) == 0xF0, "GVClass_141a29f00 layout");
static_assert(offsetof(GVClass_141a29f00, unkF8) == 0xF8, "GVClass_141a29f00 layout");
static_assert(offsetof(GVClass_141a29f00, unk100) == 0x100, "GVClass_141a29f00 layout");
static_assert(offsetof(GVClass_141a29f00, unk108) == 0x108, "GVClass_141a29f00 layout");
