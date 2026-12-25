// GMemoryHeapPT -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a9c510: 2 functions this vtable owns (its own slot implementations) match the Scaleform functions of GMemoryHeapPT (matched by code and call graph), none of another class;
// fields as its 35-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GMemoryHeap=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GMemoryHeap.h"

struct GMemoryHeapPT;

struct GMemoryHeapPT_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* CreateArena;  // src: SCALEFORM_SDK
    /* 002 */ void* DestroyArena;  // src: SCALEFORM_SDK
    /* 003 */ void* ArenaIsEmpty;  // src: SCALEFORM_SDK
    /* 004 */ void* CreateHeap;  // src: SCALEFORM_SDK
    /* 005 */ void* SetLimitHandler;  // src: SCALEFORM_SDK
    /* 006 */ void* SetLimit;  // src: SCALEFORM_SDK
    /* 007 */ void* AddRef;  // src: SCALEFORM_SDK
    /* 008 */ void* Release;  // src: SCALEFORM_SDK
    /* 009 */ void* Alloc;  // src: SCALEFORM_SDK
    /* 00A */ void* Alloc_A;  // src: SCALEFORM_SDK
    /* 00B */ void* Realloc;  // src: SCALEFORM_SDK
    /* 00C */ void* Free;  // src: SCALEFORM_SDK
    /* 00D */ void* AllocAutoHeap;  // src: SCALEFORM_SDK
    /* 00E */ void* AllocAutoHeap_E;  // src: SCALEFORM_SDK
    /* 00F */ void* GetAllocHeap;  // src: SCALEFORM_SDK
    /* 010 */ void* GetUsableSize;  // src: SCALEFORM_SDK
    /* 011 */ void* AllocSysDirect;  // src: SCALEFORM_SDK
    /* 012 */ void* FreeSysDirect;  // src: SCALEFORM_SDK
    /* 013 */ void* GetStats;  // src: SCALEFORM_SDK
    /* 014 */ void* GetFootprint;  // src: SCALEFORM_SDK
    /* 015 */ void* GetTotalFootprint;  // src: SCALEFORM_SDK
    /* 016 */ void* GetUsedSpace;  // src: SCALEFORM_SDK
    /* 017 */ void* GetTotalUsedSpace;  // src: SCALEFORM_SDK
    /* 018 */ void* GetRootStats;  // src: SCALEFORM_SDK
    /* 019 */ void* VisitMem;  // src: SCALEFORM_SDK
    /* 01A */ void* VisitRootSegments;  // src: SCALEFORM_SDK
    /* 01B */ void* VisitHeapSegments;  // src: SCALEFORM_SDK
    /* 01C */ void* SetTracer;  // src: SCALEFORM_SDK
    /* 01D */ void* destroyItself;  // src: SCALEFORM_SDK
    /* 01E */ void* ultimateCheck;  // src: SCALEFORM_SDK
    /* 01F */ void* releaseCachedMem;  // src: SCALEFORM_SDK
    /* 020 */ void* dumpMemoryLeaks;  // src: SCALEFORM_SDK
    /* 021 */ void* checkIntegrity;  // src: SCALEFORM_SDK
    /* 022 */ void* getUserDebugStats;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GMemoryHeapPT_vtbl) == 0x118, "GMemoryHeapPT vtable");

struct GMemoryHeapPT : public GMemoryHeap {
    unsigned char _pad_8[0x88];
    char* unk90;                              // 90
    unsigned char _pad_98[0x30];
    void* pEngine;                            // C8  // src: SCALEFORM_SDK +0xC8 (old: unkC8)
};

static_assert(sizeof(GMemoryHeapPT) == 0xD0, "GMemoryHeapPT layout");
static_assert(offsetof(GMemoryHeapPT, unk90) == 0x90, "GMemoryHeapPT layout");
static_assert(offsetof(GMemoryHeapPT, pEngine) == 0xC8, "GMemoryHeapPT layout");
