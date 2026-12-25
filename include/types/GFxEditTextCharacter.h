// GFxEditTextCharacter -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2fd20: 37 of 118 slots are functions the Scaleform code matches (matched by code and call graph) to GFxEditTextCharacter's vftable slots (??_7GFxEditTextCharacter@@6B?$GRefCountBaseWeakSupport@VGFxC), 23 of them GFxEditTextCharacter's own methods, 0 conflicts;
// fields as its 118-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GVClass_141a29f00=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GVClass_141a29f00.h"

struct GASTextFieldObject;
struct GFxResourceBinding;
struct GFxEditTextCharacter;

struct GFxEditTextCharacter_vtbl {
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
    /* 058 */ void* SetNeedToUpdateGeomData;  // src: SCALEFORM_SDK
    /* 059 */ void* TransformToTextRectSpace;  // src: SCALEFORM_SDK
    /* 05A */ void* GetPosition;  // src: SCALEFORM_SDK
    /* 05B */ void* GetText;  // src: SCALEFORM_SDK
    /* 05C */ void* SetText;  // src: SCALEFORM_SDK
    /* 05D */ void* SetText_5D;  // src: SCALEFORM_SDK
    /* 05E */ void* SetSelection;  // src: SCALEFORM_SDK
    /* 05F */ void* GetCaretIndex;  // src: SCALEFORM_SDK
    /* 060 */ void* GetBeginIndex;  // src: SCALEFORM_SDK
    /* 061 */ void* GetEndIndex;  // src: SCALEFORM_SDK
    /* 062 */ void* SetOverwriteMode;  // src: SCALEFORM_SDK
    /* 063 */ void* SetWideCursor;  // src: SCALEFORM_SDK
    /* 064 */ void* ReplaceTextA;  // src: SCALEFORM_SDK
    /* 065 */ void* IsIMEEnabled;  // src: SCALEFORM_SDK
    /* 066 */ void* CreateCompositionString;  // src: SCALEFORM_SDK
    /* 067 */ void* ClearCompositionString;  // src: SCALEFORM_SDK
    /* 068 */ void* ReleaseCompositionString;  // src: SCALEFORM_SDK
    /* 069 */ void* CommitCompositionString;  // src: SCALEFORM_SDK
    /* 06A */ void* SetCompositionStringText;  // src: SCALEFORM_SDK
    /* 06B */ void* SetCompositionStringPosition;  // src: SCALEFORM_SDK
    /* 06C */ void* GetCompositionStringPosition;  // src: SCALEFORM_SDK
    /* 06D */ void* GetCompositionStringLength;  // src: SCALEFORM_SDK
    /* 06E */ void* SetCursorInCompositionString;  // src: SCALEFORM_SDK
    /* 06F */ void* HighlightCompositionStringText;  // src: SCALEFORM_SDK
    /* 070 */ void* GetFontResource;  // src: SCALEFORM_SDK
    /* 071 */ void* GetCursorBounds;  // src: SCALEFORM_SDK
    /* 072 */ void* GetSelectedTextColor;  // src: SCALEFORM_SDK
    /* 073 */ void* GetSelectedBackgroundColor;  // src: SCALEFORM_SDK
    /* 074 */ void* SetFilters_74;  // src: SCALEFORM_SDK
    /* 075 */ void* SetTextValue;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxEditTextCharacter_vtbl) == 0x3B0, "GFxEditTextCharacter vtable");

struct GFxEditTextCharacter : public GVClass_141a29f00 {
    void* unk110;                             // 110
    void* unk118;                             // 118
    GFxResourceBinding* unk120;               // 120
    int32_t unk128;                           // 128
    uint32_t unk12C;                          // 12C
    uint32_t unk130;                          // 130
    unsigned char _pad_134[0x4];
    void* unk138;                             // 138
    char unk140;                              // 140
    unsigned char _pad_141[0x7];
    void* unk148;                             // 148
    unsigned char _pad_150[0x10];
    uint16_t unk160;                          // 160
    unsigned char _pad_162[0x6];
    uint64_t unk168;                          // 168
    void* unk170;                             // 170
    char unk178;                              // 178
    unsigned char _pad_179[0x7];
    void* unk180;                             // 180
    int32_t unk188;                           // 188
    unsigned char _pad_18C[0x4];
    uint8_t unk190;                           // 190
    unsigned char _pad_191[0x7];
    void* unk198;                             // 198
    void* unk1A0;                             // 1A0
    GASTextFieldObject* unk1A8;               // 1A8
    int32_t unk1B0;                           // 1B0
    unsigned char _pad_1B4[0x4];
    void* unk1B8;                             // 1B8
};

static_assert(sizeof(GFxEditTextCharacter) == 0x1C0, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk110) == 0x110, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk118) == 0x118, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk120) == 0x120, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk128) == 0x128, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk12C) == 0x12C, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk130) == 0x130, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk138) == 0x138, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk140) == 0x140, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk148) == 0x148, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk160) == 0x160, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk168) == 0x168, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk170) == 0x170, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk178) == 0x178, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk180) == 0x180, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk188) == 0x188, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk190) == 0x190, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk198) == 0x198, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk1A0) == 0x1A0, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk1A8) == 0x1A8, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk1B0) == 0x1B0, "GFxEditTextCharacter layout");
static_assert(offsetof(GFxEditTextCharacter, unk1B8) == 0x1B8, "GFxEditTextCharacter layout");
