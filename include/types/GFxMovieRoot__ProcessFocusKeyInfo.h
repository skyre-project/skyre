// GFxMovieRoot__ProcessFocusKeyInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxASCharacter;
struct GFxMovieRoot__FocusGroupDescr;

struct GFxMovieRoot__ProcessFocusKeyInfo {
    GFxMovieRoot__FocusGroupDescr* pFocusGroup; // 00
    GFxASCharacter* CurFocused;               // 08
    int32_t CurFocusIdx;                      // 10
    unsigned char Prev_aRect[0x10];                    // 14
    int16_t PrevKeyCode;                      // 24
    uint8_t KeyboardIndex;                    // 26
    bool ManualFocus;                         // 27
    bool InclFocusEnabled;                    // 28
    bool Initialized;                         // 29
    unsigned char _pad_2A[0x6];
};

static_assert(sizeof(GFxMovieRoot__ProcessFocusKeyInfo) == 0x30, "GFxMovieRoot__ProcessFocusKeyInfo layout");
static_assert(offsetof(GFxMovieRoot__ProcessFocusKeyInfo, pFocusGroup) == 0x00, "GFxMovieRoot__ProcessFocusKeyInfo layout");
static_assert(offsetof(GFxMovieRoot__ProcessFocusKeyInfo, CurFocused) == 0x08, "GFxMovieRoot__ProcessFocusKeyInfo layout");
static_assert(offsetof(GFxMovieRoot__ProcessFocusKeyInfo, CurFocusIdx) == 0x10, "GFxMovieRoot__ProcessFocusKeyInfo layout");
static_assert(offsetof(GFxMovieRoot__ProcessFocusKeyInfo, Prev_aRect) == 0x14, "GFxMovieRoot__ProcessFocusKeyInfo layout");
static_assert(offsetof(GFxMovieRoot__ProcessFocusKeyInfo, PrevKeyCode) == 0x24, "GFxMovieRoot__ProcessFocusKeyInfo layout");
static_assert(offsetof(GFxMovieRoot__ProcessFocusKeyInfo, KeyboardIndex) == 0x26, "GFxMovieRoot__ProcessFocusKeyInfo layout");
static_assert(offsetof(GFxMovieRoot__ProcessFocusKeyInfo, ManualFocus) == 0x27, "GFxMovieRoot__ProcessFocusKeyInfo layout");
static_assert(offsetof(GFxMovieRoot__ProcessFocusKeyInfo, InclFocusEnabled) == 0x28, "GFxMovieRoot__ProcessFocusKeyInfo layout");
static_assert(offsetof(GFxMovieRoot__ProcessFocusKeyInfo, Initialized) == 0x29, "GFxMovieRoot__ProcessFocusKeyInfo layout");
