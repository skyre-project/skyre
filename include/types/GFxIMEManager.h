// GFxIMEManager -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a389d0: 32 slots; the inline return-false bodies of IsCandidateList / IsStatusWindow / IsLangBar are xor al al + ret and the empty ones ret;
// fields as its 32-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxIMEManager;

struct GFxIMEManager_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* SetConversionMode;  // src: SCALEFORM_SDK
    /* 002 */ void* GetConversionMode;  // src: SCALEFORM_SDK
    /* 003 */ void* SetEnabled;  // src: SCALEFORM_SDK
    /* 004 */ void* GetEnabled;  // src: SCALEFORM_SDK
    /* 005 */ void* GetInputLanguage;  // src: SCALEFORM_SDK
    /* 006 */ void* BroadcastIMEConversion;  // src: SCALEFORM_SDK
    /* 007 */ void* BroadcastSwitchLanguage;  // src: SCALEFORM_SDK
    /* 008 */ void* BroadcastSetSupportedLanguages;  // src: SCALEFORM_SDK
    /* 009 */ void* BroadcastSetSupportedIMEs;  // src: SCALEFORM_SDK
    /* 00A */ void* BroadcastSetCurrentInputLanguage;  // src: SCALEFORM_SDK
    /* 00B */ void* BroadcastSetIMEName;  // src: SCALEFORM_SDK
    /* 00C */ void* BroadcastSetConversionStatus;  // src: SCALEFORM_SDK
    /* 00D */ void* BroadcastRemoveStatusWindow;  // src: SCALEFORM_SDK
    /* 00E */ void* BroadcastDisplayStatusWindow;  // src: SCALEFORM_SDK
    /* 00F */ void* SetCompositionString;  // src: SCALEFORM_SDK
    /* 010 */ void* Init;  // src: SCALEFORM_SDK
    /* 011 */ void* SetActiveMovie;  // src: SCALEFORM_SDK
    /* 012 */ void* IsMovieActive;  // src: SCALEFORM_SDK
    /* 013 */ void* GetActiveMovie;  // src: SCALEFORM_SDK
    /* 014 */ void* ClearActiveMovie;  // src: SCALEFORM_SDK
    /* 015 */ void* IsCandidateList;  // src: SCALEFORM_SDK
    /* 016 */ void* IsStatusWindow;  // src: SCALEFORM_SDK
    /* 017 */ void* IsLangBar;  // src: SCALEFORM_SDK
    /* 018 */ void* HandleIMEEvent;  // src: SCALEFORM_SDK
    /* 019 */ void* IMECommand;  // src: SCALEFORM_SDK
    /* 01A */ void* OnFinalize;  // src: SCALEFORM_SDK
    /* 01B */ void* OnShutdown;  // src: SCALEFORM_SDK
    /* 01C */ void* OnCandidateListLoaded;  // src: SCALEFORM_SDK
    /* 01D */ void* OnCandidateListStyleChanged;  // src: SCALEFORM_SDK
    /* 01E */ void* OnCandidateListStyleRequest;  // src: SCALEFORM_SDK
    /* 01F */ void* OnEnableIME;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxIMEManager_vtbl) == 0x100, "GFxIMEManager vtable");

struct GFxIMEManager {
    union {
    void* __vftable;                          // 00
    const GFxIMEManager_vtbl* vtbl;
    };
    unsigned char _pad_8[0x10];
    void* pImpl;                              // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
};

static_assert(sizeof(GFxIMEManager) == 0x20, "GFxIMEManager layout");
static_assert(offsetof(GFxIMEManager, __vftable) == 0x00, "GFxIMEManager layout");
static_assert(offsetof(GFxIMEManager, pImpl) == 0x18, "GFxIMEManager layout");
