// GFxMovieRoot__FocusGroupDescr -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxCharacterHandle;

struct GFxMovieRoot__FocusGroupDescr {
    uint8_t TabableArrayStatus;               // 00
    unsigned char _pad_1[0x7];
    unsigned char TabableArray[0x20];                  // 08
    unsigned char LastFocused[0x8];                   // 28
    GFxCharacterHandle* ModalClip;            // 30
    int16_t LastFocusKeyCode;                 // 38
    unsigned char _pad_3A[0x2];
    unsigned char LastFocusedRect[0x10];               // 3C
    bool FocusRectShown;                      // 4C
    unsigned char _pad_4D[0x3];
};

static_assert(sizeof(GFxMovieRoot__FocusGroupDescr) == 0x50, "GFxMovieRoot__FocusGroupDescr layout");
static_assert(offsetof(GFxMovieRoot__FocusGroupDescr, TabableArrayStatus) == 0x00, "GFxMovieRoot__FocusGroupDescr layout");
static_assert(offsetof(GFxMovieRoot__FocusGroupDescr, TabableArray) == 0x08, "GFxMovieRoot__FocusGroupDescr layout");
static_assert(offsetof(GFxMovieRoot__FocusGroupDescr, LastFocused) == 0x28, "GFxMovieRoot__FocusGroupDescr layout");
static_assert(offsetof(GFxMovieRoot__FocusGroupDescr, ModalClip) == 0x30, "GFxMovieRoot__FocusGroupDescr layout");
static_assert(offsetof(GFxMovieRoot__FocusGroupDescr, LastFocusKeyCode) == 0x38, "GFxMovieRoot__FocusGroupDescr layout");
static_assert(offsetof(GFxMovieRoot__FocusGroupDescr, LastFocusedRect) == 0x3C, "GFxMovieRoot__FocusGroupDescr layout");
static_assert(offsetof(GFxMovieRoot__FocusGroupDescr, FocusRectShown) == 0x4C, "GFxMovieRoot__FocusGroupDescr layout");
