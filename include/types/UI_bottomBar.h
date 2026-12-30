// UI_bottomBar -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/I_bottomBar/UI_bottomBar.cpp, src/game/interface/menus/UI_bottomBar.cpp;
// keep it in step with the class file.
// REAL BASES: UI_bar at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at UI_bar=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/UI_bar.h"

struct UI_bottomBar;

struct Struct_1415e5840;  // classhdr: method type
struct UI_bottomBar_vtbl {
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
};
static_assert(sizeof(UI_bottomBar_vtbl) == 0x70, "UI_bottomBar vtable");

struct UI_bottomBar : public UI_bar {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_bottomBar();                     // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415e4e20
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415e5840

    // flat union member was: const UI_bottomBar_vtbl* vtbl;                // classhdr: vtable access

    uint8_t unk68;                            // 68  std::uint8_t
    unsigned char _pad_69[0x7];
    void* rootElement;                        // 70  // src: GUESS (confidence: medium) (child element asked first in the hit test)
    clib::BSTArray<void> sizers;              // 78  BSTArray<void>  // src: GUESS (confidence: medium) (array of sizers, each looped for its child buttons)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Update();                           // sub_1415e4e20
    SKD_METHOD char HitTest(float* point /* src: GUESS (medium) */, Struct_1415e5840* out /* src: GUESS (low) */); // sub_1415e5840
    SKD_METHOD UI_bottomBar* Construct(void* parent /* src: GUESS (medium) (UI parent passed to base ctor) */);           // sub_1415e6cf0
    SKD_METHOD void Destruct_1415e58f0();               // sub_1415e58f0
};

static_assert(sizeof(UI_bottomBar) == 0x90, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, visible) == 0x08, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, enabled) == 0x09, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, unk0A) == 0x0A, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, left) == 0x0C, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, top) == 0x10, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, right) == 0x14, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, bottom) == 0x18, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, viewport) == 0x20, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, unk28) == 0x28, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, button3) == 0x30, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, childrenBegin) == 0x38, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, childrenEnd) == 0x40, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, childrenCapacityEnd) == 0x48, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, hitId) == 0x50, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, unk58) == 0x58, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, barImage) == 0x60, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, unk68) == 0x68, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, rootElement) == 0x70, "UI_bottomBar layout");
static_assert(offsetof(UI_bottomBar, sizers) == 0x78, "UI_bottomBar layout");
