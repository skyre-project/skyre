// GFxGenericCharacter -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2a278: 6 of 49 slots are functions the Scaleform code matches (matched by code and call graph) to GFxGenericCharacter's vftable slots (??_7GFxGenericCharacter@@6B?$GRefCountBaseWeakSupport@VGFxCh), 1 of them GFxGenericCharacter's own methods, 0 conflicts;
// fields as its 49-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxCharacterDef;
struct GFxGenericCharacter;

struct GFxGenericCharacter_vtbl {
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
};
static_assert(sizeof(GFxGenericCharacter_vtbl) == 0x188, "GFxGenericCharacter vtable");

struct GFxGenericCharacter {
    union {
    void* __vftable;                          // 00
    const GFxGenericCharacter_vtbl* vtbl;
    };
    unsigned char _pad_8[0x10];
    void* logInterface;                       // 18  // src: GUESS (confidence: medium) (embedded second base used for logging)
    unsigned char _pad_20[0x10];
    void* pParent;                            // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_38[0x38];
    void* pMatrix3D_1;                        // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    void* pPerspectiveMatrix3D;               // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    void* pViewMatrix3D;                      // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    unsigned char _pad_88[0xC];
    uint16_t ClipDepth;                       // 94  // src: SCALEFORM_SDK +0x94 (old: unk94)
    unsigned char _pad_96[0x2];
    GFxCharacterDef* pDef;                    // 98  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GFxGenericCharacter) == 0xA0, "GFxGenericCharacter layout");
static_assert(offsetof(GFxGenericCharacter, __vftable) == 0x00, "GFxGenericCharacter layout");
static_assert(offsetof(GFxGenericCharacter, logInterface) == 0x18, "GFxGenericCharacter layout");
static_assert(offsetof(GFxGenericCharacter, pParent) == 0x30, "GFxGenericCharacter layout");
static_assert(offsetof(GFxGenericCharacter, pMatrix3D_1) == 0x70, "GFxGenericCharacter layout");
static_assert(offsetof(GFxGenericCharacter, pPerspectiveMatrix3D) == 0x78, "GFxGenericCharacter layout");
static_assert(offsetof(GFxGenericCharacter, pViewMatrix3D) == 0x80, "GFxGenericCharacter layout");
static_assert(offsetof(GFxGenericCharacter, ClipDepth) == 0x94, "GFxGenericCharacter layout");
static_assert(offsetof(GFxGenericCharacter, pDef) == 0x98, "GFxGenericCharacter layout");
