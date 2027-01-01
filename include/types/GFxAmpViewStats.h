// GFxAmpViewStats -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3b368: stored by GFxAmpViewStats::~GFxAmpViewStats (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GFxAmpViewStats table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GFxAmpViewStats/GFxAmpViewStats.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxAmpViewStats;

struct GFxAmpViewStats_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GFxAmpViewStats_vtbl) == 0x8, "GFxAmpViewStats vtable");

struct GFxAmpViewStats {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxAmpViewStats();                  // slot 000

    // flat union member was: const GFxAmpViewStats_vtbl* vtbl;             // classhdr: vtable access

    unsigned char _pad_8[0x8];
    int64_t FunctionTimingMap;                // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_18[0x8];
    void* Callstack;                          // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    uint64_t Callstack_Size;                  // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    unsigned char _pad_30[0x8];
    void* FunctionRoots;                      // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    uint64_t FunctionRoots_Size;              // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    unsigned char _pad_48[0x8];
    int32_t NextTreeItemId;                   // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    unsigned char _pad_54[0x4];
    int64_t InstructionTimingsMap;            // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    long long firstNode;                      // 60  src: GUESS (low)
    unsigned char _pad_68[0x8];
    void* ViewLock_cs;                        // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    unsigned char _pad_78[0x20];
    uint32_t ViewHandle;                      // 98  // src: SCALEFORM_SDK +0x98 (old: unk98)
    unsigned char _pad_9C[0xC];
    uint32_t CurrentFrame;                    // A8  // src: SCALEFORM_SDK +0xA8 (old: unkA8)
    uint32_t Version;                         // AC  // src: SCALEFORM_SDK +0xAC (old: unkAC)
    float Width;                              // B0  // src: SCALEFORM_SDK +0xB0 (old: unkB0)
    float Height;                             // B4  // src: SCALEFORM_SDK +0xB4 (old: unkB4)
    float FrameRate;                          // B8  // src: SCALEFORM_SDK +0xB8 (old: unkB8)
    uint32_t FrameCount;                      // BC  // src: SCALEFORM_SDK +0xBC (old: unkBC)
    void* RandomGen;                          // C0  // src: SCALEFORM_SDK +0xC0 (old: unkC0)
    unsigned char _pad_C8[0x20];
    int32_t SkipSamples;                      // E8  // src: SCALEFORM_SDK +0xE8 (old: unkE8)
    unsigned char _pad_EC[0x4];
    int64_t LastTimer;                        // F0  // src: SCALEFORM_SDK +0xF0 (old: unkF0)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ClearAmpFunctionStats();            // sub_140de8470
    SKD_METHOD void ClearAmpSourceLineStats();          // sub_140de85f0
    SKD_METHOD void ClearMarkers();                     // sub_140de86b0
    SKD_METHOD void CollectTimingStats(long long param /* src: GUESS (low) */); // sub_140de9a10
    SKD_METHOD void UpdateStats(uint64_t functionId, int time, int* totals); // sub_140debb00
    SKD_METHOD void ClearAmpInstructionStats();         // sub_140de8510
};

static_assert(sizeof(GFxAmpViewStats) == 0xF8, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, FunctionTimingMap) == 0x10, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, Callstack) == 0x20, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, Callstack_Size) == 0x28, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, FunctionRoots) == 0x38, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, FunctionRoots_Size) == 0x40, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, NextTreeItemId) == 0x50, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, InstructionTimingsMap) == 0x58, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, ViewLock_cs) == 0x70, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, ViewHandle) == 0x98, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, CurrentFrame) == 0xA8, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, Version) == 0xAC, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, Width) == 0xB0, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, Height) == 0xB4, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, FrameRate) == 0xB8, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, FrameCount) == 0xBC, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, RandomGen) == 0xC0, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, SkipSamples) == 0xE8, "GFxAmpViewStats layout");
static_assert(offsetof(GFxAmpViewStats, LastTimer) == 0xF0, "GFxAmpViewStats layout");
