// GFxCharacter -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a29d68: stored by GFxCharacter::GFxCharacter, GFxCharacter::~GFxCharacter (constructor / destructor of that class by matching code) and by no unrelated class; 49 slots, as many as the library's GFxCharacter table;
// fields as its 49-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GMatrix3DNewable;
struct GWeakPtrProxy;
struct GFxCharacter;

struct GFxCharacter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxCharacter* self, unsigned int flags);
    /* 001 */ void* Unk_01;
    /* 002 */ void* Unk_02;
    /* 003 */ void* Unk_03;
    /* 004 */ void* Unk_04;
    /* 005 */ void* Unk_05;
    /* 006 */ void* Unk_06;
    /* 007 */ void* Unk_07;
    /* 008 */ void* Unk_08;
    /* 009 */ void* Unk_09;
    /* 00A */ void* Unk_0A;
    /* 00B */ void* Unk_0B;
    /* 00C */ void* Unk_0C;
    /* 00D */ void* Unk_0D;
    /* 00E */ void* Unk_0E;
    /* 00F */ void* Unk_0F;
    /* 010 */ void* Unk_10;
    /* 011 */ void* Unk_11;
    /* 012 */ void* Unk_12;
    /* 013 */ void* Unk_13;
    /* 014 */ void* Unk_14;
    /* 015 */ void* Unk_15;
    /* 016 */ void* Unk_16;
    /* 017 */ void* Unk_17;
    /* 018 */ void* Unk_18;
    /* 019 */ void* Unk_19;
    /* 01A */ void* Unk_1A;
    /* 01B */ void* Unk_1B;
    /* 01C */ void* (*GetEnvironment)(GFxCharacter* self);
    /* 01D */ void* Unk_1D;
    /* 01E */ void* Unk_1E;
    /* 01F */ void* Unk_1F;
    /* 020 */ void* Unk_20;
    /* 021 */ void* Unk_21;
    /* 022 */ void* Unk_22;
    /* 023 */ void* Unk_23;
    /* 024 */ void* Unk_24;
    /* 025 */ void* Unk_25;
    /* 026 */ void* Unk_26;
    /* 027 */ void* Unk_27;
    /* 028 */ void* Unk_28;
    /* 029 */ void* Unk_29;
    /* 02A */ void* Unk_2A;
    /* 02B */ void* Unk_2B;
    /* 02C */ void* Unk_2C;
    /* 02D */ void* Unk_2D;
    /* 02E */ void* Unk_2E;
    /* 02F */ void* Unk_2F;
    /* 030 */ void* Unk_30;
};
static_assert(sizeof(GFxCharacter_vtbl) == 0x188, "GFxCharacter vtable");

struct GFxCharacter {
    union {
    void* __vftable;                          // 00
    const GFxCharacter_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    GWeakPtrProxy* pWeakProxy;                // 10
    void* __vftable_GFxLogBase;               // 18
    unsigned char Id[0x4];                            // 20
    int32_t Depth;                            // 24
    uint32_t CreateFrame;                     // 28
    float Ratio;                              // 2C
    void* pParent;                            // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char ColorTransform[0x18];                // 38
    float unk50;                              // 50
    unsigned char _pad_54[0x4];
    unsigned char Matrix_1[0x10];                      // 58
    float matrixScaleY;                       // 68  // src: GUESS (confidence: medium) (factor of y in the y row of the matrix)
    float matrixTranslateY;                   // 6C  // src: GUESS (confidence: medium) (added last in the y row of the matrix)
    GMatrix3DNewable* pMatrix3D_1;            // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    GMatrix3DNewable* pPerspectiveMatrix3D;   // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    GMatrix3DNewable* pViewMatrix3D;          // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    float PerspFOV;                           // 88
    float LastHitTestX;                       // 8C
    float LastHitTestY;                       // 90
    uint16_t ClipDepth;                       // 94  // src: SCALEFORM_SDK +0x94 (old: unk94)
    uint16_t Flags;                           // 96  // src: SCALEFORM_SDK +0x96 (old: unk96)
};

static_assert(sizeof(GFxCharacter) == 0x98, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, __vftable) == 0x00, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, RefCount) == 0x08, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, pWeakProxy) == 0x10, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, __vftable_GFxLogBase) == 0x18, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, Id) == 0x20, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, Depth) == 0x24, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, CreateFrame) == 0x28, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, Ratio) == 0x2C, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, pParent) == 0x30, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, ColorTransform) == 0x38, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, unk50) == 0x50, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, Matrix_1) == 0x58, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, matrixScaleY) == 0x68, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, matrixTranslateY) == 0x6C, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, pMatrix3D_1) == 0x70, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, pPerspectiveMatrix3D) == 0x78, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, pViewMatrix3D) == 0x80, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, PerspFOV) == 0x88, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, LastHitTestX) == 0x8C, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, LastHitTestY) == 0x90, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, ClipDepth) == 0x94, "GFxCharacter layout");
static_assert(offsetof(GFxCharacter, Flags) == 0x96, "GFxCharacter layout");
