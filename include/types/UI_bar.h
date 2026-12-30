// UI_bar -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/UI_bar.cpp, src/game/interface/menus/UI_bar.cpp;
// keep it in step with the class file.
// REAL BASES: UI_element at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at UI_element=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/UI_element.h"

struct UI_bar;

struct Struct_141606cc0;  // classhdr: method type
struct UI_bar_vtbl {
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
static_assert(sizeof(UI_bar_vtbl) == 0x70, "UI_bar vtable");

struct UI_bar : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_bar();                           // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_141606d90
    virtual void vf3(float a2) override;                    // slot 003  retail: sub_141607160
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_141606cc0
    virtual void vf7() override;                        // slot 007  retail: sub_1416070d0

    // flat union member was: const UI_bar_vtbl* vtbl;                      // classhdr: vtable access

    uint32_t hitId;                           // 50  std::uint32_t  // src: GUESS (confidence: low) (written with the bar into the hit record when it is hit)
    unsigned char _pad_54[0x4];
    void* unk58;                              // 58  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    void* barImage;                           // 60  // src: GUESS (confidence: low) (first image created as child of the bar)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char Pick(float* point /* src: GUESS (medium) */, Struct_141606cc0* hitInfo /* src: GUESS (medium) */); // sub_141606cc0
    SKD_METHOD unsigned long long UpdateAll(float deltaTime /* src: GUESS (low) */); // sub_141607160
    SKD_METHOD UI_bar* MenuBase();                      // sub_141607070
    SKD_METHOD UI_bar* Construct(void* parent /* src: GUESS (medium) */);           // sub_1416071f0
    SKD_METHOD void Draw_141606d90();                   // sub_141606d90
    SKD_METHOD void MoveCenterTo_1416070d0(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */); // sub_1416070d0
};

static_assert(sizeof(UI_bar) == 0x68, "UI_bar layout");
static_assert(offsetof(UI_bar, visible) == 0x08, "UI_bar layout");
static_assert(offsetof(UI_bar, enabled) == 0x09, "UI_bar layout");
static_assert(offsetof(UI_bar, unk0A) == 0x0A, "UI_bar layout");
static_assert(offsetof(UI_bar, left) == 0x0C, "UI_bar layout");
static_assert(offsetof(UI_bar, top) == 0x10, "UI_bar layout");
static_assert(offsetof(UI_bar, right) == 0x14, "UI_bar layout");
static_assert(offsetof(UI_bar, bottom) == 0x18, "UI_bar layout");
static_assert(offsetof(UI_bar, viewport) == 0x20, "UI_bar layout");
static_assert(offsetof(UI_bar, unk28) == 0x28, "UI_bar layout");
static_assert(offsetof(UI_bar, button3) == 0x30, "UI_bar layout");
static_assert(offsetof(UI_bar, childrenBegin) == 0x38, "UI_bar layout");
static_assert(offsetof(UI_bar, childrenEnd) == 0x40, "UI_bar layout");
static_assert(offsetof(UI_bar, childrenCapacityEnd) == 0x48, "UI_bar layout");
static_assert(offsetof(UI_bar, hitId) == 0x50, "UI_bar layout");
static_assert(offsetof(UI_bar, unk58) == 0x58, "UI_bar layout");
static_assert(offsetof(UI_bar, barImage) == 0x60, "UI_bar layout");
