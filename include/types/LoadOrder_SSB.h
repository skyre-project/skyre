// LoadOrder_SSB -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LoadOrder_SSB.cpp;
// keep it in step with the class file.
// REAL BASES: StorageSpaceBar at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at StorageSpaceBar=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/StorageSpaceBar.h"

struct LoadOrder_SSB;

struct Opaque_1415f3740_parent;  // classhdr: method type
struct LoadOrder_SSB_vtbl {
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
};
static_assert(sizeof(LoadOrder_SSB_vtbl) == 0x78, "LoadOrder_SSB vtable");

struct LoadOrder_SSB : public StorageSpaceBar {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadOrder_SSB();                    // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415f2b90
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_1415f2a10
    virtual int64_t vfE() override;                     // slot 00E  retail: sub_1415f2bd0

    // flat union member was: const LoadOrder_SSB_vtbl* vtbl;               // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long UpdateLoadingAnimation(float deltaTime /* src: GUESS (medium) */); // sub_1415f2a10
    SKD_METHOD long long Shutdown();                    // sub_1415f2b90
    SKD_METHOD void** UpdateLayout();                   // sub_1415f2bd0
    SKD_METHOD LoadOrder_SSB* LoadOrderStorageSpaceBar(Opaque_1415f3740_parent* parent /* src: GUESS (medium) */); // sub_1415f3740
};

static_assert(sizeof(LoadOrder_SSB) == 0xD8, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, visible) == 0x08, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, enabled) == 0x09, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, unk0A) == 0x0A, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, left) == 0x0C, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, top) == 0x10, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, right) == 0x14, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, bottom) == 0x18, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, viewport) == 0x20, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, unk28) == 0x28, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, button3) == 0x30, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, childrenBegin) == 0x38, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, childrenEnd) == 0x40, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, childrenCapacityEnd) == 0x48, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, backgroundImage) == 0x58, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, usedBar) == 0x60, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, pendingBar) == 0x68, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, usedLabel) == 0x70, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, freeLabel) == 0x78, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, unk80) == 0x80, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, selectedSize) == 0x88, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, freeSpace) == 0x90, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, hasEnoughSpace) == 0x98, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, unkA0) == 0xA0, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, unkA8) == 0xA8, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, barWidth) == 0xB0, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, unkB8) == 0xB8, "LoadOrder_SSB layout");
static_assert(offsetof(LoadOrder_SSB, listeners) == 0xC0, "LoadOrder_SSB layout");
