// GFxMovieDefImpl__SearchInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxMovieDefImpl__SearchInfo {
    uint32_t Status;                          // 00
    unsigned char _pad_4[0x4];
    unsigned char ImportSearchUrls[0x8];              // 08
    unsigned char ImportFoundUrl[0x8];                // 10
};

static_assert(sizeof(GFxMovieDefImpl__SearchInfo) == 0x18, "GFxMovieDefImpl__SearchInfo layout");
static_assert(offsetof(GFxMovieDefImpl__SearchInfo, Status) == 0x00, "GFxMovieDefImpl__SearchInfo layout");
static_assert(offsetof(GFxMovieDefImpl__SearchInfo, ImportSearchUrls) == 0x08, "GFxMovieDefImpl__SearchInfo layout");
static_assert(offsetof(GFxMovieDefImpl__SearchInfo, ImportFoundUrl) == 0x10, "GFxMovieDefImpl__SearchInfo layout");
