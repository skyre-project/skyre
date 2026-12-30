// LoadOrderEntry_CC -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LoadOrderEntry_CC.cpp;
// keep it in step with the class file.
// REAL BASES: LoadOrderEntry at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at LoadOrderEntry=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/LoadOrderEntry.h"

struct UI_image;
struct LoadOrderEntry_CC;

struct LoadOrderEntry_CC_vtbl {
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
};
static_assert(sizeof(LoadOrderEntry_CC_vtbl) == 0x88, "LoadOrderEntry_CC vtable");

struct LoadOrderEntry_CC : public LoadOrderEntry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadOrderEntry_CC();                // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_14161ff40
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_14161feb0
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_141620110
    virtual void vf7() override;                        // slot 007  retail: sub_141620080
    virtual void vfE() override;                        // slot 00E  retail: sub_141620550
    virtual void vfF() override;                        // slot 00F  retail: sub_14161ff80
    virtual void vf10() override;                       // slot 010  retail: sub_14161ff90

    // flat union member was: const LoadOrderEntry_CC_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long UpdateSubObjects(float f /* src: GUESS (medium) */); // sub_14161feb0
    SKD_METHOD long long Reset();                       // sub_14161ff40
    SKD_METHOD void AddByteCounter(unsigned int delta /* src: GUESS (medium) */); // sub_14161ff90
    SKD_METHOD const char* GetInnerName();              // sub_141620550
    SKD_METHOD void MoveCenterTo(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */); // sub_141620080
    SKD_METHOD void* Construct_141620590(void* box /* src: GUESS (high) */); // sub_141620590
};

static_assert(sizeof(LoadOrderEntry_CC) == 0xE0, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, visible) == 0x08, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, enabled) == 0x09, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, unk0A) == 0x0A, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, left) == 0x0C, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, top) == 0x10, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, right) == 0x14, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, bottom) == 0x18, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, viewport) == 0x20, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, unk28) == 0x28, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, button3) == 0x30, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, childrenBegin) == 0x38, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, childrenEnd) == 0x40, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, childrenCapacityEnd) == 0x48, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, hitKind) == 0x50, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, titleText) == 0x58, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, sizeText) == 0x60, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, versionText) == 0x68, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, descriptionText) == 0x70, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, previewImage) == 0x78, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, enabledIcon) == 0x80, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, statusIcon) == 0x88, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, highlightImage) == 0x90, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, isHighlighted) == 0x98, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, content) == 0xA0, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, ownsContent) == 0xA8, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, highlightTexture) == 0xB0, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, unkB8) == 0xB8, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, unkC0) == 0xC0, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, unkC8) == 0xC8, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, unkD0) == 0xD0, "LoadOrderEntry_CC layout");
static_assert(offsetof(LoadOrderEntry_CC, unkD8) == 0xD8, "LoadOrderEntry_CC layout");
