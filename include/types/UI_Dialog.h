// UI_Dialog -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UI_Dialog.cpp, src/game/misc/UI_Dialog.cpp;
// keep it in step with the class file.
// REAL BASES: UI_element2 at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at UI_element2=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/UI_element2.h"

struct UI_Dialog;

struct Struct_141607330;  // classhdr: method type
struct UI_Dialog_vtbl {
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
static_assert(sizeof(UI_Dialog_vtbl) == 0x78, "UI_Dialog vtable");

struct UI_Dialog : public UI_element2 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_Dialog();                        // slot 000
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_141607330
    virtual void vfE();                                 // slot 00E  signature unknown

    // flat union member was: const UI_Dialog_vtbl* vtbl;                   // classhdr: vtable access

    uint8_t unk58;                            // 58  std::uint8_t
    unsigned char _pad_59[0x7];
    uint64_t unk60;                           // 60  std::uint64_t
    uint64_t unk68;                           // 68  std::uint64_t
    uint64_t leftArrow;                       // 70  std::uint64_t  // src: GUESS (confidence: medium) (image placed left of the selected button)
    uint64_t rightArrow;                      // 78  std::uint64_t  // src: GUESS (confidence: medium) (image placed right of the selected button)
    int32_t selectedIndex;                    // 80  std::int32_t  // src: GUESS (confidence: medium) (index of the selected button, minus one for none)
    unsigned char _pad_84[0x4];
    void* buttonsBegin;                       // 88  // src: GUESS (confidence: medium) (start of the button pointer list)
    int64_t buttonsEnd;                       // 90  std::int64_t  // src: GUESS (confidence: medium) (end of the button pointer list)
    uint64_t unk98;                           // 98  std::uint64_t
    uint8_t unkA0;                            // A0  std::uint8_t
    unsigned char _pad_A1[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_141607f20
    SKD_METHOD UI_Dialog* Construct();                  // sub_141607fb0
    SKD_METHOD char FindButtonAtPoint(float* point /* src: GUESS (medium) */, Struct_141607330* out /* src: GUESS (medium) */); // sub_141607330
    SKD_METHOD void Draw_14160ab00();                   // sub_14160ab00
};

static_assert(sizeof(UI_Dialog) == 0xA8, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, visible) == 0x08, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, enabled) == 0x09, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, unk0A) == 0x0A, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, left) == 0x0C, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, top) == 0x10, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, right) == 0x14, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, bottom) == 0x18, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, viewport) == 0x20, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, unk28) == 0x28, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, button3) == 0x30, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, childrenBegin) == 0x38, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, childrenEnd) == 0x40, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, childrenCapacityEnd) == 0x48, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, unk50) == 0x50, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, unk58) == 0x58, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, unk60) == 0x60, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, unk68) == 0x68, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, leftArrow) == 0x70, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, rightArrow) == 0x78, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, selectedIndex) == 0x80, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, buttonsBegin) == 0x88, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, buttonsEnd) == 0x90, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, unk98) == 0x98, "UI_Dialog layout");
static_assert(offsetof(UI_Dialog, unkA0) == 0xA0, "UI_Dialog layout");
