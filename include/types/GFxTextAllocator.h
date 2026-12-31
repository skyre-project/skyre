// GFxTextAllocator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2ac58: stored by GFxTextAllocator::GFxTextAllocator (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GFxTextAllocator table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GFxTextAllocator/GFxTextAllocator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GMemoryHeap;
struct GFxTextAllocator;

struct GFxTextAllocator_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GFxTextAllocator_vtbl) == 0x8, "GFxTextAllocator vtable");

struct GFxTextAllocator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GFxTextAllocator();                 // slot 000

    // flat union member was: const GFxTextAllocator_vtbl* vtbl;            // classhdr: vtable access

    volatile int32_t RefCount;                // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* TextFormatStorage;                  // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    void* ParagraphFormatStorage;             // 18  // src: SCALEFORM_SDK
    uint32_t TextFormatStorageCap;            // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    uint32_t ParagraphFormatStorageCap;       // 24  // src: SCALEFORM_SDK
    int32_t NewParagraphId;                   // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    GMemoryHeap* pHeap;                       // 30  // src: SCALEFORM_SDK (type)
    unsigned char EmptyTextFormat[0x48];      // 38  // src: SCALEFORM_SDK (a GFxTextFormat)
    uint8_t Flags;                            // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    unsigned char _pad_81[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool GFxTextAllocator_PurgeUnreferenced(bool noShrink /* src: GUESS (medium) */); // sub_140dfe5b0
    SKD_METHOD bool GFxTextAllocator_PurgeUnreferencedEntries(bool noShrink /* src: GUESS (medium) (purge skips shrink pass when set) */); // sub_140dfe870
};

static_assert(sizeof(GFxTextAllocator) == 0x88, "GFxTextAllocator layout");
static_assert(offsetof(GFxTextAllocator, RefCount) == 0x08, "GFxTextAllocator layout");
static_assert(offsetof(GFxTextAllocator, TextFormatStorage) == 0x10, "GFxTextAllocator layout");
static_assert(offsetof(GFxTextAllocator, TextFormatStorageCap) == 0x20, "GFxTextAllocator layout");
static_assert(offsetof(GFxTextAllocator, NewParagraphId) == 0x28, "GFxTextAllocator layout");
static_assert(offsetof(GFxTextAllocator, pHeap) == 0x30, "GFxTextAllocator layout");
static_assert(offsetof(GFxTextAllocator, Flags) == 0x80, "GFxTextAllocator layout");
