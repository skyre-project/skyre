// GFxButtonCharacter -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a39110: 30 of 90 slots are functions the Scaleform code matches (matched by code and call graph) to GFxButtonCharacter's vftable slots (??_7GFxButtonCharacter@@6B?$GRefCountBaseWeakSupport@VGFxCha), 16 of them GFxButtonCharacter's own methods, 0 conflicts;
// fields as its 90-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GVClass_141a29f00=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GVClass_141a29f00.h"

struct GVClass_141a38d00;
struct GFxButtonCharacter;

struct GFxButtonCharacter_vtbl {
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
    /* 031 */ void* IsFocusAllowed;  // src: SCALEFORM_SDK
    /* 032 */ void* IsFocusAllowed_32;  // src: SCALEFORM_SDK
    /* 033 */ void* SetVisible;  // src: SCALEFORM_SDK
    /* 034 */ void* GetGC;  // src: SCALEFORM_SDK
    /* 035 */ void* IsTabable;  // src: SCALEFORM_SDK
    /* 036 */ void* IsFocusRectEnabled;  // src: SCALEFORM_SDK
    /* 037 */ void* IsFocusEnabled;  // src: SCALEFORM_SDK
    /* 038 */ void* DoesAcceptMouseFocus;  // src: SCALEFORM_SDK
    /* 039 */ void* FillTabableArray;  // src: SCALEFORM_SDK
    /* 03A */ void* OnFocus;  // src: SCALEFORM_SDK
    /* 03B */ void* OnGettingKeyboardFocus;  // src: SCALEFORM_SDK
    /* 03C */ void* OnLosingKeyboardFocus;  // src: SCALEFORM_SDK
    /* 03D */ void* GetFocusRect;  // src: SCALEFORM_SDK
    /* 03E */ void* CloneInternalData;  // src: SCALEFORM_SDK
    /* 03F */ void* SetPause;  // src: SCALEFORM_SDK
    /* 040 */ void* GetASObject;  // src: SCALEFORM_SDK
    /* 041 */ void* GetASObject_41;  // src: SCALEFORM_SDK
    /* 042 */ void* OnButtonEvent;  // src: SCALEFORM_SDK
    /* 043 */ void* GetRelativeTarget;  // src: SCALEFORM_SDK
    /* 044 */ void* SetDisplayCallback;  // src: SCALEFORM_SDK
    /* 045 */ void* DoDisplayCallback;  // src: SCALEFORM_SDK
    /* 046 */ void* GetStandardMemberBitMask;  // src: SCALEFORM_SDK
    /* 047 */ void* SetStandardMember;  // src: SCALEFORM_SDK
    /* 048 */ void* GetStandardMember;  // src: SCALEFORM_SDK
    /* 049 */ void* CheckAdvanceStatus;  // src: SCALEFORM_SDK
    /* 04A */ void* PropagateNoAdvanceGlobalFlag;  // src: SCALEFORM_SDK
    /* 04B */ void* PropagateNoAdvanceLocalFlag;  // src: SCALEFORM_SDK
    /* 04C */ void* PropagateFocusGroupMask;  // src: SCALEFORM_SDK
    /* 04D */ void* ReplaceChildCharacterOnLoad;  // src: SCALEFORM_SDK
    /* 04E */ void* ReplaceChildCharacter;  // src: SCALEFORM_SDK
    /* 04F */ void* GetCurrentFrame;  // src: SCALEFORM_SDK
    /* 050 */ void* GetLabeledFrame;  // src: SCALEFORM_SDK
    /* 051 */ void* GotoFrame;  // src: SCALEFORM_SDK
    /* 052 */ void* SetPlayState;  // src: SCALEFORM_SDK
    /* 053 */ void* ExecuteBuffer;  // src: SCALEFORM_SDK
    /* 054 */ void* ExecuteEvent;  // src: SCALEFORM_SDK
    /* 055 */ void* ExecuteFunction;  // src: SCALEFORM_SDK
    /* 056 */ void* ExecuteCFunction;  // src: SCALEFORM_SDK
    /* 057 */ void* GetCursorType;  // src: SCALEFORM_SDK
    /* 058 */ void* GetBoundsOfRecord;  // src: SCALEFORM_SDK
    /* 059 */ void* GetBoundsOfState;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxButtonCharacter_vtbl) == 0x2D0, "GFxButtonCharacter vtable");

struct GFxButtonCharacter : public GVClass_141a29f00 {
    void* buttonDef;                          // 110  // src: GUESS (confidence: medium) (definition with the button records, given at construction)
    void* scaleGrid;                          // 118  // src: GUESS (confidence: medium) (optional rectangle for the scaling grid)
    void* recordCharacters;                   // 120  // src: GUESS (confidence: medium) (array with one child character per button record)
    uint64_t recordCharacterCount;            // 128  // src: GUESS (confidence: medium) (loop limit over the child characters)
    unsigned char _pad_130[0x8];
    uint64_t unk138;                          // 138
    uint32_t mouseState;                      // 140  // src: GUESS (confidence: medium) (up, down or over; selects which records are shown)
    unsigned char _pad_144[0x4];
    GVClass_141a38d00* scriptObject;          // 148  // src: GUESS (confidence: medium) (script object of the button, made on first use)
};

static_assert(sizeof(GFxButtonCharacter) == 0x150, "GFxButtonCharacter layout");
static_assert(offsetof(GFxButtonCharacter, buttonDef) == 0x110, "GFxButtonCharacter layout");
static_assert(offsetof(GFxButtonCharacter, scaleGrid) == 0x118, "GFxButtonCharacter layout");
static_assert(offsetof(GFxButtonCharacter, recordCharacters) == 0x120, "GFxButtonCharacter layout");
static_assert(offsetof(GFxButtonCharacter, recordCharacterCount) == 0x128, "GFxButtonCharacter layout");
static_assert(offsetof(GFxButtonCharacter, unk138) == 0x138, "GFxButtonCharacter layout");
static_assert(offsetof(GFxButtonCharacter, mouseState) == 0x140, "GFxButtonCharacter layout");
static_assert(offsetof(GFxButtonCharacter, scriptObject) == 0x148, "GFxButtonCharacter layout");
