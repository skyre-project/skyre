// GASRefCountCollector -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GASRefCountCollector {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint64_t Roots_Size;                      // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_18[0x48];
    uint8_t Flags;                            // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    unsigned char _pad_61[0x7];
    uint32_t FrameCnt;                        // 68
    uint32_t MaxRootCount;                    // 6C
    uint32_t PeakRootCount;                   // 70
    uint32_t LastRootCount;                   // 74
    uint32_t LastCollectedRoots;              // 78
    uint32_t LastPeakRootCount;               // 7C
    uint32_t TotalFramesCount;                // 80
    uint32_t LastCollectionFrameNum;          // 84
    uint32_t PresetMaxRootCount;              // 88
    uint32_t MaxFramesBetweenCollections;     // 8C
};

static_assert(sizeof(GASRefCountCollector) == 0x90, "GASRefCountCollector layout");
static_assert(offsetof(GASRefCountCollector, __vftable) == 0x00, "GASRefCountCollector layout");
static_assert(offsetof(GASRefCountCollector, RefCount) == 0x08, "GASRefCountCollector layout");
static_assert(offsetof(GASRefCountCollector, FrameCnt) == 0x68, "GASRefCountCollector layout");
static_assert(offsetof(GASRefCountCollector, MaxRootCount) == 0x6C, "GASRefCountCollector layout");
static_assert(offsetof(GASRefCountCollector, PeakRootCount) == 0x70, "GASRefCountCollector layout");
static_assert(offsetof(GASRefCountCollector, LastRootCount) == 0x74, "GASRefCountCollector layout");
static_assert(offsetof(GASRefCountCollector, LastCollectedRoots) == 0x78, "GASRefCountCollector layout");
static_assert(offsetof(GASRefCountCollector, LastPeakRootCount) == 0x7C, "GASRefCountCollector layout");
static_assert(offsetof(GASRefCountCollector, TotalFramesCount) == 0x80, "GASRefCountCollector layout");
static_assert(offsetof(GASRefCountCollector, LastCollectionFrameNum) == 0x84, "GASRefCountCollector layout");
static_assert(offsetof(GASRefCountCollector, PresetMaxRootCount) == 0x88, "GASRefCountCollector layout");
static_assert(offsetof(GASRefCountCollector, MaxFramesBetweenCollections) == 0x8C, "GASRefCountCollector layout");
static_assert(offsetof(GASRefCountCollector, Roots_Size) == 0x10, "GASRefCountCollector layout");
static_assert(offsetof(GASRefCountCollector, Flags) == 0x60, "GASRefCountCollector layout");
