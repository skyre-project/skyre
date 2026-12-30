// UI_DialogDownloadCC -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UI_DialogDownloadCC.cpp;
// keep it in step with the class file.
// REAL BASES: UI_Dialog at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at UI_Dialog=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/UI_Dialog.h"

struct UI_DialogDownloadCC;

struct UI_DialogDownloadCC_vtbl {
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
static_assert(sizeof(UI_DialogDownloadCC_vtbl) == 0x78, "UI_DialogDownloadCC vtable");

struct UI_DialogDownloadCC : public UI_Dialog {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_DialogDownloadCC();              // slot 000

    // flat union member was: const UI_DialogDownloadCC_vtbl* vtbl;         // classhdr: vtable access

    uint64_t textWidget;                      // A8  std::uint64_t  // src: GUESS (confidence: medium) (text child created with the dialog)
    uint64_t imageWidget;                     // B0  std::uint64_t  // src: GUESS (confidence: medium) (image child created with the dialog)
    uint8_t unkB8;                            // B8  std::uint8_t
    unsigned char _pad_B9[0x7];
    clib::BSTArray<void> downloads;           // C0  BSTArray<void>  // src: GUESS (confidence: medium) (array of shared download pointers, released with the dialog)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Destruct();                    // sub_141610680
    SKD_METHOD void* Construct();                       // sub_141610740
    SKD_METHOD void CreateChildWidgets(float* bounds /* src: GUESS (medium) */, const char* label /* src: GUESS (medium) */); // sub_14160fea0
};

static_assert(sizeof(UI_DialogDownloadCC) == 0xD8, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, visible) == 0x08, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, enabled) == 0x09, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, unk0A) == 0x0A, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, left) == 0x0C, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, top) == 0x10, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, right) == 0x14, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, bottom) == 0x18, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, viewport) == 0x20, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, unk28) == 0x28, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, button3) == 0x30, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, childrenBegin) == 0x38, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, childrenEnd) == 0x40, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, childrenCapacityEnd) == 0x48, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, unk50) == 0x50, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, unk58) == 0x58, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, unk60) == 0x60, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, unk68) == 0x68, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, leftArrow) == 0x70, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, rightArrow) == 0x78, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, selectedIndex) == 0x80, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, buttonsBegin) == 0x88, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, buttonsEnd) == 0x90, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, unk98) == 0x98, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, unkA0) == 0xA0, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, textWidget) == 0xA8, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, imageWidget) == 0xB0, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, unkB8) == 0xB8, "UI_DialogDownloadCC layout");
static_assert(offsetof(UI_DialogDownloadCC, downloads) == 0xC0, "UI_DialogDownloadCC layout");
