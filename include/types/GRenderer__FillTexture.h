// GRenderer__FillTexture -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GTexture;

struct GRenderer__FillTexture {
    GTexture* pTexture;                       // 00  // src: SCALEFORM_SDK (type)
    unsigned char TextureMatrix[0x18];                 // 08
    uint32_t WrapMode;                        // 20
    uint32_t SampleMode;                      // 24
};

static_assert(sizeof(GRenderer__FillTexture) == 0x28, "GRenderer__FillTexture layout");
static_assert(offsetof(GRenderer__FillTexture, pTexture) == 0x00, "GRenderer__FillTexture layout");
static_assert(offsetof(GRenderer__FillTexture, TextureMatrix) == 0x08, "GRenderer__FillTexture layout");
static_assert(offsetof(GRenderer__FillTexture, WrapMode) == 0x20, "GRenderer__FillTexture layout");
static_assert(offsetof(GRenderer__FillTexture, SampleMode) == 0x24, "GRenderer__FillTexture layout");
