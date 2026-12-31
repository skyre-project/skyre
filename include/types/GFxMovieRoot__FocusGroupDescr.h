// GFxMovieRoot__FocusGroupDescr -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>

struct GFxCharacterHandle;
namespace gfx {
struct WeakPtrProxy;
}

struct GFxMovieRoot__FocusGroupDescr {
    uint8_t TabableArrayStatus;      // 00
    unsigned char _pad_1[0x7];
    unsigned char TabableArray[0x20];  // 08
    gfx::WeakPtrProxy* LastFocused;  // 28  // src: SCALEFORM_SDK (GWeakPtr<GFxASCharacter>)
    GFxCharacterHandle* ModalClip;   // 30
    int16_t LastFocusKeyCode;        // 38
    unsigned char _pad_3A[0x2];
    float LastFocusedRect[4];        // 3C  (GRectF)
    bool FocusRectShown;             // 4C
    unsigned char _pad_4D[0x3];
};
static_assert(sizeof(GFxMovieRoot__FocusGroupDescr) == 0x50 && offsetof(GFxMovieRoot__FocusGroupDescr, LastFocused) == 0x28 &&
                  offsetof(GFxMovieRoot__FocusGroupDescr, LastFocusKeyCode) == 0x38 && offsetof(GFxMovieRoot__FocusGroupDescr, LastFocusedRect) == 0x3C &&
                  offsetof(GFxMovieRoot__FocusGroupDescr, FocusRectShown) == 0x4C,
              "GFxMovieRoot::FocusGroupDescr layout");
