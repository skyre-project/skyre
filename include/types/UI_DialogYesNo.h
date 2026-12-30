// UI_DialogYesNo -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UI_DialogYesNo.cpp;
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

struct UI_DialogYesNo;

struct UI_DialogYesNo_vtbl {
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
static_assert(sizeof(UI_DialogYesNo_vtbl) == 0x78, "UI_DialogYesNo vtable");

struct UI_DialogYesNo : public UI_Dialog {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_DialogYesNo();                   // slot 000
    virtual void vfE() override;                        // slot 00E  retail: sub_1415e7f10

    // flat union member was: const UI_DialogYesNo_vtbl* vtbl;              // classhdr: vtable access

    uint64_t messageText;                     // A8  std::uint64_t  // src: GUESS (confidence: medium) (text element created for the message)
    unsigned char _pad_B0[0x8];
    uint64_t unkB8;                           // B8  std::uint64_t
    uint64_t unkC0;                           // C0  std::uint64_t
    uint8_t unkC8[56];                        // C8  std::uint8_t [0x38]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* yesHandler;                         // 100  // src: GUESS (confidence: medium) (callable run for the yes button)
    uint8_t unk108[56];                       // 108  std::uint8_t [0x38]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* noHandler;                          // 140  // src: GUESS (confidence: medium) (callable run for no and for escape)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_1415e8000
    SKD_METHOD UI_DialogYesNo* Construct();             // sub_1415e85a0
};

static_assert(sizeof(UI_DialogYesNo) == 0x148, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, visible) == 0x08, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, enabled) == 0x09, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, unk0A) == 0x0A, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, left) == 0x0C, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, top) == 0x10, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, right) == 0x14, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, bottom) == 0x18, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, viewport) == 0x20, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, unk28) == 0x28, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, button3) == 0x30, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, childrenBegin) == 0x38, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, childrenEnd) == 0x40, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, childrenCapacityEnd) == 0x48, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, unk50) == 0x50, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, unk58) == 0x58, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, unk60) == 0x60, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, unk68) == 0x68, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, leftArrow) == 0x70, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, rightArrow) == 0x78, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, selectedIndex) == 0x80, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, buttonsBegin) == 0x88, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, buttonsEnd) == 0x90, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, unk98) == 0x98, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, unkA0) == 0xA0, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, messageText) == 0xA8, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, unkB8) == 0xB8, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, unkC0) == 0xC0, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, unkC8) == 0xC8, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, yesHandler) == 0x100, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, unk108) == 0x108, "UI_DialogYesNo layout");
static_assert(offsetof(UI_DialogYesNo, noHandler) == 0x140, "UI_DialogYesNo layout");
