// GFxLoader__LoaderConfig -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFileOpenerBase;
struct GFxJpegSupportBase;
struct GFxZlibSupportBase;

struct GFxLoader__LoaderConfig {
    uint32_t DefLoadFlags;                    // 00
    unsigned char _pad_4[0x4];
    GFxFileOpenerBase* pFileOpener;           // 08  // src: SCALEFORM_SDK (type)
    GFxZlibSupportBase* pZLibSupport;         // 10  // src: SCALEFORM_SDK (type)
    GFxJpegSupportBase* pJpegSupport;         // 18  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GFxLoader__LoaderConfig) == 0x20, "GFxLoader__LoaderConfig layout");
static_assert(offsetof(GFxLoader__LoaderConfig, DefLoadFlags) == 0x00, "GFxLoader__LoaderConfig layout");
static_assert(offsetof(GFxLoader__LoaderConfig, pFileOpener) == 0x08, "GFxLoader__LoaderConfig layout");
static_assert(offsetof(GFxLoader__LoaderConfig, pZLibSupport) == 0x10, "GFxLoader__LoaderConfig layout");
static_assert(offsetof(GFxLoader__LoaderConfig, pJpegSupport) == 0x18, "GFxLoader__LoaderConfig layout");
