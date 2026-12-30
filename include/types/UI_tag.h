// UI_tag -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/UI_tag.cpp, src/game/interface/menus/UI_tag.cpp;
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

struct UI_Text3;
struct UI_tag;

struct UI_tag_vtbl {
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
static_assert(sizeof(UI_tag_vtbl) == 0x70, "UI_tag vtable");

struct UI_element;  // classhdr: method type
struct UI_tag : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_tag();                           // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_141620b70
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_141620b10
    virtual void vf7() override;                        // slot 007  retail: sub_141620ce0

    // flat union member was: const UI_tag_vtbl* vtbl;                      // classhdr: vtable access

    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    UI_Text3* label;                          // 58  (retail code: UI_Text3)  // src: GUESS (confidence: medium) (text child that shows the tag text)
    void* icon;                               // 60  // src: GUESS (confidence: low) (second child, placed again after the text changes)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long sub_141620b70();               // sub_141620b70
    SKD_METHOD void SetText(const char* text /* src: GUESS (high) */); // sub_141620eb0
    SKD_METHOD void MoveTo(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */); // sub_141620ce0
    SKD_METHOD void* Construct_141621210(UI_element* parent /* src: GUESS (medium) */); // sub_141621210
    SKD_METHOD void SetRect(void* rectInput /* src: GUESS (medium) */);               // sub_141621100
};

static_assert(sizeof(UI_tag) == 0x68, "UI_tag layout");
static_assert(offsetof(UI_tag, visible) == 0x08, "UI_tag layout");
static_assert(offsetof(UI_tag, enabled) == 0x09, "UI_tag layout");
static_assert(offsetof(UI_tag, unk0A) == 0x0A, "UI_tag layout");
static_assert(offsetof(UI_tag, left) == 0x0C, "UI_tag layout");
static_assert(offsetof(UI_tag, top) == 0x10, "UI_tag layout");
static_assert(offsetof(UI_tag, right) == 0x14, "UI_tag layout");
static_assert(offsetof(UI_tag, bottom) == 0x18, "UI_tag layout");
static_assert(offsetof(UI_tag, viewport) == 0x20, "UI_tag layout");
static_assert(offsetof(UI_tag, unk28) == 0x28, "UI_tag layout");
static_assert(offsetof(UI_tag, button3) == 0x30, "UI_tag layout");
static_assert(offsetof(UI_tag, childrenBegin) == 0x38, "UI_tag layout");
static_assert(offsetof(UI_tag, childrenEnd) == 0x40, "UI_tag layout");
static_assert(offsetof(UI_tag, childrenCapacityEnd) == 0x48, "UI_tag layout");
static_assert(offsetof(UI_tag, unk50) == 0x50, "UI_tag layout");
static_assert(offsetof(UI_tag, label) == 0x58, "UI_tag layout");
static_assert(offsetof(UI_tag, icon) == 0x60, "UI_tag layout");
