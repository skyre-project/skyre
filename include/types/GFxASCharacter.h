// GFxASCharacter -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2f288: 26 functions this vtable owns match the Scaleform functions of GFxASCharacter (matched by code and call graph); the other 7 are methods of its bases GASObjectInterface, GFxCharacter by the libraries' vftables;
// fields as its 149-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GVClass_141a2b938=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GVClass_141a2b938.h"

struct GFxASCharacter__CharFilterDesc;
struct GFxCharacterHandle;
struct GWeakPtrProxy;
struct GFxASCharacter;

struct GFxASCharacter_vtbl {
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
    /* 058 */ void* vf58;
    /* 059 */ void* vf59;
    /* 05A */ void* vf5A;
    /* 05B */ void* vf5B;
    /* 05C */ void* vf5C;
    /* 05D */ void* vf5D;
    /* 05E */ void* vf5E;
    /* 05F */ void* vf5F;
    /* 060 */ void* vf60;
    /* 061 */ void* vf61;
    /* 062 */ void* vf62;
    /* 063 */ void* vf63;
    /* 064 */ void* vf64;
    /* 065 */ void* vf65;
    /* 066 */ void* vf66;
    /* 067 */ void* vf67;
    /* 068 */ void* vf68;
    /* 069 */ void* vf69;
    /* 06A */ void* vf6A;
    /* 06B */ void* vf6B;
    /* 06C */ void* vf6C;
    /* 06D */ void* vf6D;
    /* 06E */ void* vf6E;
    /* 06F */ void* vf6F;
    /* 070 */ void* vf70;
    /* 071 */ void* vf71;
    /* 072 */ void* vf72;
    /* 073 */ void* vf73;
    /* 074 */ void* vf74;
    /* 075 */ void* vf75;
    /* 076 */ void* vf76;
    /* 077 */ void* vf77;
    /* 078 */ void* vf78;
    /* 079 */ void* vf79;
    /* 07A */ void* vf7A;
    /* 07B */ void* vf7B;
    /* 07C */ void* vf7C;
    /* 07D */ void* vf7D;
    /* 07E */ void* vf7E;
    /* 07F */ void* vf7F;
    /* 080 */ void* vf80;
    /* 081 */ void* vf81;
    /* 082 */ void* vf82;
    /* 083 */ void* vf83;
    /* 084 */ void* vf84;
    /* 085 */ void* vf85;
    /* 086 */ void* vf86;
    /* 087 */ void* vf87;
    /* 088 */ void* vf88;
    /* 089 */ void* vf89;
    /* 08A */ void* vf8A;
    /* 08B */ void* vf8B;
    /* 08C */ void* vf8C;
    /* 08D */ void* vf8D;
    /* 08E */ void* vf8E;
    /* 08F */ void* vf8F;
    /* 090 */ void* vf90;
    /* 091 */ void* vf91;
    /* 092 */ void* vf92;
    /* 093 */ void* vf93;
    /* 094 */ void* vf94;
};
static_assert(sizeof(GFxASCharacter_vtbl) == 0x4A8, "GFxASCharacter vtable");

struct GFxASCharacter : public GVClass_141a2b938 {
    int32_t RefCount;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    GWeakPtrProxy* pWeakProxy;                // 10  // src: SCALEFORM_SDK (type)
    unsigned char _pad_18[0xC];
    uint32_t Depth;                           // 24  // src: SCALEFORM_SDK +0x24 (old: unk24)
    uint32_t CreateFrame;                     // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    void* pParent;                            // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_38[0x8];
    void* unk40;                              // 40
    unsigned char _pad_48[0x8];
    float unk50;                              // 50
    float unk54;                              // 54
    void* Matrix_1_M_;                        // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    uint32_t unk60;                           // 60
    uint32_t unk64;                           // 64
    uint32_t unk68;                           // 68
    uint32_t unk6C;                           // 6C
    void* pMatrix3D_1;                        // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    void* pPerspectiveMatrix3D;               // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    void* pViewMatrix3D;                      // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    unsigned char _pad_88[0xE];
    uint8_t Flags;                            // 96  // src: SCALEFORM_SDK +0x96 (old: unk96)
    unsigned char _pad_97[0x1];
    void* objectInterface;                    // 98  // src: GUESS (confidence: medium) (embedded script object interface, passed as this to its functions)
    unsigned char _pad_A0[0x10];
    void* pPlayNext;                          // B0  // src: SCALEFORM_SDK +0xB0 (old: unkB0)
    void* pPlayPrev;                          // B8  // src: SCALEFORM_SDK +0xB8 (old: unkB8)
    unsigned char _pad_C0[0x10];
    GFxCharacterHandle* pNameHandle;          // D0  // src: SCALEFORM_SDK (type)
    void* pGeomData;                          // D8  // src: SCALEFORM_SDK +0xD8 (old: unkD8)
    uint64_t EventHandlers;                   // E0  // src: SCALEFORM_SDK +0xE0 (old: unkE0)
    uint32_t stateFlags;                      // E8  // src: GUESS (confidence: medium) (single bits set and tested, such as accept and focus)
    uint16_t TabIndex;                        // EC  // src: SCALEFORM_SDK +0xEC (old: unkEC)
    uint16_t FocusGroupMask;                  // EE  // src: SCALEFORM_SDK +0xEE (old: unkEE)
    char BlendMode;                           // F0  // src: SCALEFORM_SDK +0xF0 (old: unkF0)
    unsigned char _pad_F1[0x7];
    GFxASCharacter__CharFilterDesc* pFilters; // F8  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GFxASCharacter) == 0x100, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, RefCount) == 0x08, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, pWeakProxy) == 0x10, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, Depth) == 0x24, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, CreateFrame) == 0x28, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, pParent) == 0x30, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, unk40) == 0x40, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, unk50) == 0x50, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, unk54) == 0x54, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, Matrix_1_M_) == 0x58, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, unk60) == 0x60, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, unk64) == 0x64, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, unk68) == 0x68, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, unk6C) == 0x6C, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, pMatrix3D_1) == 0x70, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, pPerspectiveMatrix3D) == 0x78, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, pViewMatrix3D) == 0x80, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, Flags) == 0x96, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, objectInterface) == 0x98, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, pNameHandle) == 0xD0, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, pGeomData) == 0xD8, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, EventHandlers) == 0xE0, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, stateFlags) == 0xE8, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, TabIndex) == 0xEC, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, FocusGroupMask) == 0xEE, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, BlendMode) == 0xF0, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, pFilters) == 0xF8, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, pPlayNext) == 0xB0, "GFxASCharacter layout");
static_assert(offsetof(GFxASCharacter, pPlayPrev) == 0xB8, "GFxASCharacter layout");
