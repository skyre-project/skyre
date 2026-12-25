// GFxStaticTextCharacter -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3c9a0: 7 of 50 slots are functions the Scaleform code matches (matched by code and call graph) to GFxStaticTextCharacter's vftable slots (??_7GFxStaticTextCharacter@@6B?$GRefCountBaseWeakSupport@VGF), 1 of them GFxStaticTextCharacter's own methods, 0 conflicts;
// fields as its 50-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GFxGenericCharacter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GFxGenericCharacter.h"

struct GFxStaticTextCharacter__HighlightDesc;
struct GFxStaticTextCharacter;

struct GFxStaticTextCharacter_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* UpdateAlphaFlag;  // src: SCALEFORM_SDK
    /* 002 */ void* Has3D;  // src: SCALEFORM_SDK
    /* 003 */ void* UpdateViewAndPerspective;  // src: SCALEFORM_SDK
    /* 004 */ void* GetVisible;  // src: SCALEFORM_SDK
    /* 005 */ void* GetBlendMode;  // src: SCALEFORM_SDK
    /* 006 */ void* GetContinueAnimationFlag;  // src: SCALEFORM_SDK
    /* 007 */ void* GetAcceptAnimMoves;  // src: SCALEFORM_SDK
    /* 008 */ void* SetAcceptAnimMoves;  // src: SCALEFORM_SDK
    /* 009 */ void* SetBlendMode;  // src: SCALEFORM_SDK
    /* 00A */ void* SetName;  // src: SCALEFORM_SDK
    /* 00B */ void* SetOriginalName;  // src: SCALEFORM_SDK
    /* 00C */ void* SetFilters;  // src: SCALEFORM_SDK
    /* 00D */ void* GetBounds;  // src: SCALEFORM_SDK
    /* 00E */ void* GetBounds_E;  // src: SCALEFORM_SDK
    /* 00F */ void* GetBounds_F;  // src: SCALEFORM_SDK
    /* 010 */ void* GetRectBounds;  // src: SCALEFORM_SDK
    /* 011 */ void* PointTestLocal;  // src: SCALEFORM_SDK
    /* 012 */ void* GetTopMostMouseEntity;  // src: SCALEFORM_SDK
    /* 013 */ void* GetScale9Grid;  // src: SCALEFORM_SDK
    /* 014 */ void* PropagateScale9GridExists;  // src: SCALEFORM_SDK
    /* 015 */ void* GetMovieRoot;  // src: SCALEFORM_SDK
    /* 016 */ void* GetCharacterDef;  // src: SCALEFORM_SDK
    /* 017 */ void* GetResourceMovieDef;  // src: SCALEFORM_SDK
    /* 018 */ void* GetFontManager;  // src: SCALEFORM_SDK
    /* 019 */ void* GetLevelMovie;  // src: SCALEFORM_SDK
    /* 01A */ void* GetASRootMovie;  // src: SCALEFORM_SDK
    /* 01B */ void* GetASEnvironment;  // src: SCALEFORM_SDK
    /* 01C */ void* GetASEnvironment_1C;  // src: SCALEFORM_SDK
    /* 01D */ void* Display;  // src: SCALEFORM_SDK
    /* 01E */ void* Restart;  // src: SCALEFORM_SDK
    /* 01F */ void* AdvanceFrame;  // src: SCALEFORM_SDK
    /* 020 */ void* OnEvent;  // src: SCALEFORM_SDK
    /* 021 */ void* OnEventLoad;  // src: SCALEFORM_SDK
    /* 022 */ void* OnEventUnload;  // src: SCALEFORM_SDK
    /* 023 */ void* OnUnloading;  // src: SCALEFORM_SDK
    /* 024 */ void* DetachChild;  // src: SCALEFORM_SDK
    /* 025 */ void* OnKeyEvent;  // src: SCALEFORM_SDK
    /* 026 */ void* OnCharEvent;  // src: SCALEFORM_SDK
    /* 027 */ void* OnMouseWheelEvent;  // src: SCALEFORM_SDK
    /* 028 */ void* PropagateMouseEvent;  // src: SCALEFORM_SDK
    /* 029 */ void* PropagateKeyEvent;  // src: SCALEFORM_SDK
    /* 02A */ void* GetLog;  // src: SCALEFORM_SDK
    /* 02B */ void* IsVerboseAction;  // src: SCALEFORM_SDK
    /* 02C */ void* GetObjectType;  // src: SCALEFORM_SDK
    /* 02D */ void* IsUsedAsMask;  // src: SCALEFORM_SDK
    /* 02E */ void* SetStateChangeFlags;  // src: SCALEFORM_SDK
    /* 02F */ void* GetStateChangeFlags;  // src: SCALEFORM_SDK
    /* 030 */ void* OnRendererChanged;  // src: SCALEFORM_SDK
    /* 031 */ void* SetFilters_31;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxStaticTextCharacter_vtbl) == 0x190, "GFxStaticTextCharacter vtable");

struct GFxStaticTextCharacter : public GFxGenericCharacter {
    unsigned char _pad_A0[0x2C];
    uint32_t TextGlyphRecords_Geom_VisibleRect_Left;// CC  // src: SCALEFORM_SDK +0xCC (old: unkCC)
    unsigned char _pad_D0[0xE0];
    void* Filter;                             // 1B0  // src: SCALEFORM_SDK +0x1B0 (old: unk1B0)
    unsigned char _pad_1B8[0x8];
    uint8_t Filter_BlurX;                     // 1C0  // src: SCALEFORM_SDK +0x1C0 (old: unk1C0)
    uint8_t Filter_BlurY;                     // 1C1  // src: SCALEFORM_SDK +0x1C1 (old: unk1C1)
    uint8_t Filter_BlurStrength;              // 1C2  // src: SCALEFORM_SDK +0x1C2 (old: unk1C2)
    uint8_t Filter_ShadowFlags;               // 1C3  // src: SCALEFORM_SDK +0x1C3 (old: unk1C3)
    uint8_t Filter_ShadowBlurX;               // 1C4  // src: SCALEFORM_SDK +0x1C4 (old: unk1C4)
    uint8_t Filter_ShadowBlurY;               // 1C5  // src: SCALEFORM_SDK +0x1C5 (old: unk1C5)
    uint8_t Filter_ShadowStrength;            // 1C6  // src: SCALEFORM_SDK +0x1C6 (old: unk1C6)
    unsigned char _pad_1C7[0x1];
    uint8_t Filter_GlowSize;                  // 1C8  // src: SCALEFORM_SDK +0x1C8 (old: unk1C8)
    unsigned char _pad_1C9[0x5];
    uint16_t Filter_ShadowOffsetX;            // 1CE  // src: SCALEFORM_SDK +0x1CE (old: unk1CE)
    uint16_t Filter_ShadowOffsetY;            // 1D0  // src: SCALEFORM_SDK +0x1D0 (old: unk1D0)
    unsigned char _pad_1D2[0x2];
    uint32_t Filter_ShadowColor;              // 1D4  // src: SCALEFORM_SDK +0x1D4 (old: unk1D4)
    uint32_t Filter_GlowColor;                // 1D8  // src: SCALEFORM_SDK +0x1D8 (old: unk1D8)
    unsigned char _pad_1DC[0x4];
    GFxStaticTextCharacter__HighlightDesc* pHighlight; // 1E0  // src: SCALEFORM_SDK (type)
    uint8_t Flags;                            // 1E8  // src: SCALEFORM_SDK +0x1E8 (old: unk1E8)
    unsigned char _pad_1E9[0x7];
};

static_assert(sizeof(GFxStaticTextCharacter) == 0x1F0, "GFxStaticTextCharacter layout");
static_assert(offsetof(GFxStaticTextCharacter, TextGlyphRecords_Geom_VisibleRect_Left) == 0xCC, "GFxStaticTextCharacter layout");
static_assert(offsetof(GFxStaticTextCharacter, Filter) == 0x1B0, "GFxStaticTextCharacter layout");
static_assert(offsetof(GFxStaticTextCharacter, Filter_BlurX) == 0x1C0, "GFxStaticTextCharacter layout");
static_assert(offsetof(GFxStaticTextCharacter, Filter_BlurY) == 0x1C1, "GFxStaticTextCharacter layout");
static_assert(offsetof(GFxStaticTextCharacter, Filter_BlurStrength) == 0x1C2, "GFxStaticTextCharacter layout");
static_assert(offsetof(GFxStaticTextCharacter, Filter_ShadowFlags) == 0x1C3, "GFxStaticTextCharacter layout");
static_assert(offsetof(GFxStaticTextCharacter, Filter_ShadowBlurX) == 0x1C4, "GFxStaticTextCharacter layout");
static_assert(offsetof(GFxStaticTextCharacter, Filter_ShadowBlurY) == 0x1C5, "GFxStaticTextCharacter layout");
static_assert(offsetof(GFxStaticTextCharacter, Filter_ShadowStrength) == 0x1C6, "GFxStaticTextCharacter layout");
static_assert(offsetof(GFxStaticTextCharacter, Filter_GlowSize) == 0x1C8, "GFxStaticTextCharacter layout");
static_assert(offsetof(GFxStaticTextCharacter, Filter_ShadowOffsetX) == 0x1CE, "GFxStaticTextCharacter layout");
static_assert(offsetof(GFxStaticTextCharacter, Filter_ShadowOffsetY) == 0x1D0, "GFxStaticTextCharacter layout");
static_assert(offsetof(GFxStaticTextCharacter, Filter_ShadowColor) == 0x1D4, "GFxStaticTextCharacter layout");
static_assert(offsetof(GFxStaticTextCharacter, Filter_GlowColor) == 0x1D8, "GFxStaticTextCharacter layout");
static_assert(offsetof(GFxStaticTextCharacter, pHighlight) == 0x1E0, "GFxStaticTextCharacter layout");
static_assert(offsetof(GFxStaticTextCharacter, Flags) == 0x1E8, "GFxStaticTextCharacter layout");
