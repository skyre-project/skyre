// ViewAllEntry -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ViewAllEntry.cpp;
// keep it in step with the class file.
// REAL BASES: UI_listEntry at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at UI_listEntry=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/UI_listEntry.h"

struct ViewAllEntry;

struct UI_Text;  // classhdr: method type
struct Opaque_1416262c0_vec;  // classhdr: method type
struct Opaque_141626460_arg;  // classhdr: method type
struct ViewAllEntry_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* vf11;
};
static_assert(sizeof(ViewAllEntry_vtbl) == 0x90, "ViewAllEntry vtable");

struct ViewAllEntry : public UI_listEntry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ViewAllEntry();                     // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_141625bc0
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_141625dc0
    virtual void vfE() override;                        // slot 00E  retail: sub_141626380
    virtual void vfF() override;                        // slot 00F  retail: sub_1416261a0
    virtual void vf10() override;                       // slot 010  retail: sub_1416262c0
    virtual void vf11() override;                       // slot 011  retail: sub_140145360

    // flat union member was: const ViewAllEntry_vtbl* vtbl;                // classhdr: vtable access

    uint64_t unk148;                          // 148  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long sub_141625bc0();               // sub_141625bc0
    SKD_METHOD long long sub_1416262c0(UI_Text* self__p /* src: GUESS (medium) */, const char* name /* src: GUESS (low) */, int stateValue /* src: GUESS (medium) */, const Opaque_1416262c0_vec* vec /* src: GUESS (medium) */, int newIndex /* src: GUESS (medium) */); // sub_1416262c0
    SKD_METHOD unsigned int* RefreshViewAllEntry();     // sub_141626380
    SKD_METHOD ViewAllEntry* Construct(Opaque_141626460_arg* arg /* src: GUESS (low) */);           // sub_141626460
    SKD_METHOD void Update_141625dc0(float seconds /* src: GUESS (high) */); // sub_141625dc0
};

static_assert(sizeof(ViewAllEntry) == 0x150, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, visible) == 0x08, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, enabled) == 0x09, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk0A) == 0x0A, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, left) == 0x0C, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, top) == 0x10, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, right) == 0x14, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, bottom) == 0x18, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, viewport) == 0x20, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk28) == 0x28, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, button3) == 0x30, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, childrenBegin) == 0x38, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, childrenEnd) == 0x40, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, childrenCapacityEnd) == 0x48, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, kind) == 0x50, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, itemInfo) == 0x58, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk60) == 0x60, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk68) == 0x68, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk70) == 0x70, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk74) == 0x74, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk78) == 0x78, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk7C) == 0x7C, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, centerX) == 0x80, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, centerY) == 0x84, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, pictureWidth) == 0x88, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, pictureHeight) == 0x8C, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, titleText) == 0x90, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, priceText) == 0x98, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, salePriceText) == 0xA0, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, bundleLabel) == 0xA8, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, textPanel) == 0xB0, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, shadowImage) == 0xB8, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, saleBadge) == 0xC0, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, pictureImage) == 0xC8, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, loadingImage) == 0xD0, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, ownedFrame) == 0xD8, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, glowImage) == 0xE0, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, bundleIcon) == 0xE8, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unkF0) == 0xF0, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, priceIcon) == 0xF8, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, officialIcon) == 0x100, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk108) == 0x108, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, highlight) == 0x10C, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk110) == 0x110, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk114) == 0x114, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk118) == 0x118, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk11C) == 0x11C, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk120) == 0x120, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk124) == 0x124, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, glow) == 0x128, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk12C) == 0x12C, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk130) == 0x130, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk134) == 0x134, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk138) == 0x138, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk13C) == 0x13C, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk140) == 0x140, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk144) == 0x144, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, isOnSale) == 0x145, "ViewAllEntry layout");
static_assert(offsetof(ViewAllEntry, unk148) == 0x148, "ViewAllEntry layout");
