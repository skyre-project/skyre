// UI_topBar -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/UI_topBar.cpp, src/game/interface/menus/UI_topBar.cpp, src/game/interface/menus/UI_topBar_p2.cpp;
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

struct UI_topBar;

struct Struct_14161f150;  // classhdr: method type
struct UI_topBar_vtbl {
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
static_assert(sizeof(UI_topBar_vtbl) == 0x70, "UI_topBar vtable");

struct UI_Button3;  // classhdr: method type
struct UI_topBar : public UI_bar {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_topBar();                        // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_14161f200
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_14161f150

    // flat union member was: const UI_topBar_vtbl* vtbl;                   // classhdr: vtable access

    uint32_t numberLabelWidth;                // 68  std::uint32_t  // src: GUESS (confidence: medium) (measured text width of the label that starts with zero)
    unsigned char _pad_6C[0x4];
    uint64_t iconContainer;                   // 70  std::uint64_t  // src: GUESS (confidence: low) (container whose content is a picture beside the number)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char FindChildContainingPoint(float* point /* src: GUESS (medium) */, Struct_14161f150* out /* src: GUESS (medium) */); // sub_14161f150
    SKD_METHOD unsigned long long sub_14161f200();      // sub_14161f200
    SKD_METHOD UI_topBar* Construct();                  // sub_14161fe60
    SKD_METHOD void InitLayout(void* payload /* src: GUESS (low) */); // sub_14161f520
    SKD_METHOD UI_Button3* Create(void** owner /* src: GUESS (low) */, void* c__p); // sub_141606f20
};

static_assert(sizeof(UI_topBar) == 0x78, "UI_topBar layout");
static_assert(offsetof(UI_topBar, visible) == 0x08, "UI_topBar layout");
static_assert(offsetof(UI_topBar, enabled) == 0x09, "UI_topBar layout");
static_assert(offsetof(UI_topBar, unk0A) == 0x0A, "UI_topBar layout");
static_assert(offsetof(UI_topBar, left) == 0x0C, "UI_topBar layout");
static_assert(offsetof(UI_topBar, top) == 0x10, "UI_topBar layout");
static_assert(offsetof(UI_topBar, right) == 0x14, "UI_topBar layout");
static_assert(offsetof(UI_topBar, bottom) == 0x18, "UI_topBar layout");
static_assert(offsetof(UI_topBar, viewport) == 0x20, "UI_topBar layout");
static_assert(offsetof(UI_topBar, unk28) == 0x28, "UI_topBar layout");
static_assert(offsetof(UI_topBar, button3) == 0x30, "UI_topBar layout");
static_assert(offsetof(UI_topBar, childrenBegin) == 0x38, "UI_topBar layout");
static_assert(offsetof(UI_topBar, childrenEnd) == 0x40, "UI_topBar layout");
static_assert(offsetof(UI_topBar, childrenCapacityEnd) == 0x48, "UI_topBar layout");
static_assert(offsetof(UI_topBar, hitId) == 0x50, "UI_topBar layout");
static_assert(offsetof(UI_topBar, unk58) == 0x58, "UI_topBar layout");
static_assert(offsetof(UI_topBar, barImage) == 0x60, "UI_topBar layout");
static_assert(offsetof(UI_topBar, numberLabelWidth) == 0x68, "UI_topBar layout");
static_assert(offsetof(UI_topBar, iconContainer) == 0x70, "UI_topBar layout");
