// GFxImageCreateInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 2 accesses of the 1 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFileOpener;
struct GFxJpegSupportBase;
struct GFxLog;
struct GFxPNGSupportBase;
struct GFxRenderConfig;
struct GMemoryHeap;

struct GFxImageCreateInfo {
    uint32_t Type;                            // 00
    uint32_t Use;                             // 04
    char* pExportName;                        // 08
    uint32_t TexUsage;                        // 10
    unsigned char _pad_14[0x4];
    uint64_t pFileInfo;                       // 18
    GFxFileOpener* pFileOpener;               // 20  // src: SCALEFORM_SDK (type)
    GFxRenderConfig* pRenderConfig;           // 28
    GFxLog* pLog;                             // 30
    GFxJpegSupportBase* pJpegSupport;         // 38  // src: SCALEFORM_SDK (type)
    GFxPNGSupportBase* pPNGSupport;           // 40  // src: SCALEFORM_SDK (type)
    GMemoryHeap* pHeap;                       // 48
    bool ThreadedLoading;                     // 50
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(GFxImageCreateInfo) == 0x58, "GFxImageCreateInfo layout");
static_assert(offsetof(GFxImageCreateInfo, Type) == 0x00, "GFxImageCreateInfo layout");
static_assert(offsetof(GFxImageCreateInfo, Use) == 0x04, "GFxImageCreateInfo layout");
static_assert(offsetof(GFxImageCreateInfo, pExportName) == 0x08, "GFxImageCreateInfo layout");
static_assert(offsetof(GFxImageCreateInfo, TexUsage) == 0x10, "GFxImageCreateInfo layout");
static_assert(offsetof(GFxImageCreateInfo, pFileInfo) == 0x18, "GFxImageCreateInfo layout");
static_assert(offsetof(GFxImageCreateInfo, pFileOpener) == 0x20, "GFxImageCreateInfo layout");
static_assert(offsetof(GFxImageCreateInfo, pRenderConfig) == 0x28, "GFxImageCreateInfo layout");
static_assert(offsetof(GFxImageCreateInfo, pLog) == 0x30, "GFxImageCreateInfo layout");
static_assert(offsetof(GFxImageCreateInfo, pJpegSupport) == 0x38, "GFxImageCreateInfo layout");
static_assert(offsetof(GFxImageCreateInfo, pPNGSupport) == 0x40, "GFxImageCreateInfo layout");
static_assert(offsetof(GFxImageCreateInfo, pHeap) == 0x48, "GFxImageCreateInfo layout");
static_assert(offsetof(GFxImageCreateInfo, ThreadedLoading) == 0x50, "GFxImageCreateInfo layout");
