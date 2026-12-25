// GFxIMECandidateListStyle -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxIMECandidateListStyle {
    uint32_t TextColor;                       // 00
    uint32_t BackgroundColor;                 // 04
    uint32_t IndexBackgroundColor;            // 08
    uint32_t SelectedTextColor;               // 0C
    uint32_t SelectedBackgroundColor;         // 10
    uint32_t SelectedIndexBackgroundColor;    // 14
    uint32_t ReadingWindowTextColor;          // 18
    uint32_t ReadingWindowBackgroundColor;    // 1C
    uint32_t FontSize;                        // 20
    uint32_t ReadingWindowFontSize;           // 24
    uint16_t Flags;                           // 28
    unsigned char _pad_2A[0x2];
};

static_assert(sizeof(GFxIMECandidateListStyle) == 0x2C, "GFxIMECandidateListStyle layout");
static_assert(offsetof(GFxIMECandidateListStyle, TextColor) == 0x00, "GFxIMECandidateListStyle layout");
static_assert(offsetof(GFxIMECandidateListStyle, BackgroundColor) == 0x04, "GFxIMECandidateListStyle layout");
static_assert(offsetof(GFxIMECandidateListStyle, IndexBackgroundColor) == 0x08, "GFxIMECandidateListStyle layout");
static_assert(offsetof(GFxIMECandidateListStyle, SelectedTextColor) == 0x0C, "GFxIMECandidateListStyle layout");
static_assert(offsetof(GFxIMECandidateListStyle, SelectedBackgroundColor) == 0x10, "GFxIMECandidateListStyle layout");
static_assert(offsetof(GFxIMECandidateListStyle, SelectedIndexBackgroundColor) == 0x14, "GFxIMECandidateListStyle layout");
static_assert(offsetof(GFxIMECandidateListStyle, ReadingWindowTextColor) == 0x18, "GFxIMECandidateListStyle layout");
static_assert(offsetof(GFxIMECandidateListStyle, ReadingWindowBackgroundColor) == 0x1C, "GFxIMECandidateListStyle layout");
static_assert(offsetof(GFxIMECandidateListStyle, FontSize) == 0x20, "GFxIMECandidateListStyle layout");
static_assert(offsetof(GFxIMECandidateListStyle, ReadingWindowFontSize) == 0x24, "GFxIMECandidateListStyle layout");
static_assert(offsetof(GFxIMECandidateListStyle, Flags) == 0x28, "GFxIMECandidateListStyle layout");
