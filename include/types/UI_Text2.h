// UI_Text2 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UI_Text2/UI_Text2.cpp, src/game/interface/menus/UI_Text2/UI_Text2_p3.cpp, src/game/interface/menus/UI_Text2/UI_Text2_p2.cpp;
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

struct DebugText;
struct UI_Text2;

struct UI_Text2_vtbl {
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
static_assert(sizeof(UI_Text2_vtbl) == 0x70, "UI_Text2 vtable");

struct UI_Text2 : public UI_element2 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_Text2();                         // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1416080f0
    virtual void vf7() override;                        // slot 007  retail: sub_1416084a0
    virtual void vf8(void* a2) override;                // slot 008  retail: sub_141608410

    // flat union member was: const UI_Text2_vtbl* vtbl;                    // classhdr: vtable access

    uint8_t text;                             // 58  std::uint8_t  // src: GUESS (confidence: medium) (string set by the caller and drawn)
    unsigned char _pad_59[0xF];
    uint64_t textLength;                      // 68  std::uint64_t  // src: GUESS (confidence: medium) (length of the string, nothing is drawn when zero)
    uint64_t unk70;                           // 70  std::uint64_t
    uint8_t upperCaseText;                    // 78  std::uint8_t  // src: GUESS (confidence: medium) (upper case copy of the string)
    unsigned char _pad_79[0xF];
    uint64_t unk88;                           // 88  std::uint64_t
    uint64_t unk90;                           // 90  std::uint64_t
    uint32_t textColor;                       // 98  std::uint32_t  // src: GUESS (confidence: medium) (colour stored on state change, white by default)
    uint32_t alignment;                       // 9C  std::uint32_t  // src: GUESS (confidence: medium) (small number in the text format, differs for left and right labels)
    uint32_t unkA0;                           // A0  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unkA4;                           // A4  std::uint32_t
    uint32_t fontSize;                        // A8  std::uint32_t  // src: GUESS (confidence: medium) (size in the text format, fifteen by default)
    unsigned char _pad_AC[0x4];
    uint64_t unkB0;                           // B0  std::uint64_t
    unsigned char _pad_B8[0x1];
    uint8_t unkB9;                            // B9  std::uint8_t
    unsigned char _pad_BA[0x16];
    uint32_t unkD0;                           // D0  std::uint32_t
    unsigned char _pad_D4[0x4];
    DebugText* debugText;                     // D8  (retail code: DebugText)  // src: GUESS (confidence: medium) +0xD8 (old: unkD8)
    uint8_t isUpperCase;                      // E0  std::uint8_t  // src: GUESS (confidence: medium) (chooses the upper case copy for drawing)
    unsigned char _pad_E1[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* Init();                            // sub_141608cd0
    SKD_METHOD void sub_1416080f0();               // sub_1416080f0
    SKD_METHOD unsigned int sub_141608410(float* vec /* src: GUESS (medium) */); // sub_141608410
    SKD_METHOD UI_Text2* Construct(unsigned long long* str /* src: GUESS (medium) */);           // sub_141608a00
    SKD_METHOD void MoveCenterTo_1416084a0(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */); // sub_1416084a0
};

static_assert(sizeof(UI_Text2) == 0xE8, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, visible) == 0x08, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, enabled) == 0x09, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, unk0A) == 0x0A, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, left) == 0x0C, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, top) == 0x10, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, right) == 0x14, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, bottom) == 0x18, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, viewport) == 0x20, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, unk28) == 0x28, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, button3) == 0x30, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, childrenBegin) == 0x38, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, childrenEnd) == 0x40, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, childrenCapacityEnd) == 0x48, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, unk50) == 0x50, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, text) == 0x58, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, textLength) == 0x68, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, unk70) == 0x70, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, upperCaseText) == 0x78, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, unk88) == 0x88, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, unk90) == 0x90, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, textColor) == 0x98, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, alignment) == 0x9C, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, unkA0) == 0xA0, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, unkA4) == 0xA4, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, fontSize) == 0xA8, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, unkB0) == 0xB0, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, unkB9) == 0xB9, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, unkD0) == 0xD0, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, debugText) == 0xD8, "UI_Text2 layout");
static_assert(offsetof(UI_Text2, isUpperCase) == 0xE0, "UI_Text2 layout");
