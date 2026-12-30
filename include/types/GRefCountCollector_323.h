// GRefCountCollector_323 -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 32 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GRefCountBaseGC_323;
struct GRefCountCollector_323 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    uint64_t rootCount;                       // 10  // src: GUESS (confidence: medium) (size of the paged array of roots)
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    void* unk28;                              // 28
    uint64_t firstFreeRoot;                   // 30  // src: GUESS (confidence: medium) (head of the chain of freed root slots)
    unsigned char _pad_38[0x20];
    GRefCountBaseGC_323* pLastPtr;            // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    unsigned char _pad_60[0x10];
    void* unk70;                              // 70
    uint64_t unk78;                           // 78
    uint64_t unk80;                           // 80
    uint64_t unk88;                           // 88
    unsigned char _pad_90[0x10];
    void* unkA0;                              // A0
    void* unkA8;                              // A8
    void* unkB0;                              // B0
    unsigned char _pad_B8[0x10];
    void* unkC8;                              // C8
    void* unkD0;                              // D0
    unsigned char _pad_D8[0x68];
    void* unk140;                             // 140
};

static_assert(sizeof(GRefCountCollector_323) == 0x148, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, unk00) == 0x00, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, unk08) == 0x08, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, rootCount) == 0x10, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, unk20) == 0x20, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, unk28) == 0x28, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, firstFreeRoot) == 0x30, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, pLastPtr) == 0x58, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, unk70) == 0x70, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, unk78) == 0x78, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, unk80) == 0x80, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, unk88) == 0x88, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, unkA0) == 0xA0, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, unkA8) == 0xA8, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, unkB0) == 0xB0, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, unkC8) == 0xC8, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, unkD0) == 0xD0, "GRefCountCollector_323 layout");
static_assert(offsetof(GRefCountCollector_323, unk140) == 0x140, "GRefCountCollector_323 layout");
