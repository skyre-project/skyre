// UI_DialogMessage -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UI_DialogMessage.cpp;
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

struct UI_Text2;
struct UI_DialogMessage;

struct UI_DialogMessage_vtbl {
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
static_assert(sizeof(UI_DialogMessage_vtbl) == 0x78, "UI_DialogMessage vtable");

struct UI_DialogMessage : public UI_Dialog {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_DialogMessage();                 // slot 000

    // flat union member was: const UI_DialogMessage_vtbl* vtbl;            // classhdr: vtable access

    UI_Text2* messageText;                    // A8  (retail code: UI_Text2)  // src: GUESS (confidence: medium) (text control created to show the message text)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD UI_DialogMessage* UIDialogMessage();     // sub_1415f9080
};

static_assert(sizeof(UI_DialogMessage) == 0xB0, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, visible) == 0x08, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, enabled) == 0x09, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, unk0A) == 0x0A, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, left) == 0x0C, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, top) == 0x10, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, right) == 0x14, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, bottom) == 0x18, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, viewport) == 0x20, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, unk28) == 0x28, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, button3) == 0x30, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, childrenBegin) == 0x38, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, childrenEnd) == 0x40, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, childrenCapacityEnd) == 0x48, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, unk50) == 0x50, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, unk58) == 0x58, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, unk60) == 0x60, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, unk68) == 0x68, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, leftArrow) == 0x70, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, rightArrow) == 0x78, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, selectedIndex) == 0x80, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, buttonsBegin) == 0x88, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, buttonsEnd) == 0x90, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, unk98) == 0x98, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, unkA0) == 0xA0, "UI_DialogMessage layout");
static_assert(offsetof(UI_DialogMessage, messageText) == 0xA8, "UI_DialogMessage layout");
