// UI_Button3 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UI_Button3/UI_Button3.cpp, src/game/interface/menus/UI_Button3/UI_Button3_p4.cpp, src/game/interface/menus/UI_Button3/UI_Button3_p2.cpp, src/game/interface/menus/UI_Button3/UI_Button3_p3.cpp;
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
struct UI_Button3;

struct Struct_1415f13a0;  // classhdr: method type
struct UI_Button3_vtbl {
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
static_assert(sizeof(UI_Button3_vtbl) == 0x70, "UI_Button3 vtable");

struct UI_Button3 : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_Button3();                       // slot 000
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415f13a0
    virtual void vf6(bool a2) override;                 // slot 006  retail: sub_1415f16e0
    virtual void vf7() override;                        // slot 007  retail: sub_1415f1880
    virtual void vf8(void* a2) override;                // slot 008  retail: sub_1415f1800
    virtual void vfB() override;                        // slot 00B  retail: sub_1415f16a0
    virtual void vfC() override;                        // slot 00C  retail: sub_1415f15c0

    // flat union member was: const UI_Button3_vtbl* vtbl;                  // classhdr: vtable access

    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    unsigned char unk58[0x4];                 // 58
    float textPadding;                        // 5C  src: GUESS (confidence: low) (the name its methods used for it)
    uint8_t unk60;                            // 60  std::uint8_t
    uint8_t unk61;                            // 61  std::uint8_t
    unsigned char _pad_62[0x2];
    int32_t state;                            // 64  std::int32_t  // src: GUESS (confidence: medium) (set by SetState: normal, highlighted or disabled)
    UI_Text3* label;                          // 68  (retail code: UI_Text3)  // src: GUESS (confidence: medium) (text child of the button that gets the text colour)
    void* image3;                             // 70  // src: GUESS (confidence: medium) +0x70 (old: unk70)
    void* handlers;                           // 78  // src: GUESS (confidence: medium) (vector of callback functions added to and destroyed)
    void* unk80;                              // 80
    void* unk88;                              // 88
    uint32_t unk90;                           // 90  std::uint32_t
    int32_t highlightTextColor;               // 94  std::int32_t  // src: GUESS (confidence: medium) (text colour set in the highlighted state)
    int32_t normalTextColor;                  // 98  std::int32_t  // src: GUESS (confidence: medium) (text colour set in the normal state)
    int32_t highlightImageColor;              // 9C  std::int32_t  // src: GUESS (confidence: medium) (image colour set in the highlighted state)
    int32_t normalImageColor;                 // A0  std::int32_t  // src: GUESS (confidence: medium) (image colour set in the normal state)
    unsigned char _pad_A4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SetTextElement(UI_Text3* newObj /* src: GUESS (medium) */); // sub_1415f1c60
    SKD_METHOD void SetState(int mode /* src: GUESS (high) */); // sub_1415f1f60
    __declspec(noinline) UI_Button3* Construct(void* menu /* src: GUESS (low) */, void* extra /* src: GUESS (low) */, void* rect__p);           // sub_1415f2370
    SKD_METHOD char TestPoint(float* point /* src: GUESS (high) */, Struct_1415f13a0* hit /* src: GUESS (medium) */); // sub_1415f13a0
    SKD_METHOD float GetLayoutHeight();                 // sub_1415f15c0
    SKD_METHOD float sub_1415f16a0();                   // sub_1415f16a0
    SKD_METHOD void sub_1415f16e0(char enable /* src: GUESS (medium) */); // sub_1415f16e0
    SKD_METHOD void SetRectCenter(float centerX /* src: GUESS (medium) */, float centerY /* src: GUESS (medium) */); // sub_1415f1880
    SKD_METHOD void SetHighlighted(char flag /* src: GUESS (medium) */); // sub_1415f2070
    SKD_METHOD void SetText(const char* text /* src: GUESS (high) */); // sub_1415f2210
    SKD_METHOD void Destruct_1415f1a00();               // sub_1415f1a00
    SKD_METHOD void SetFromRgba(unsigned int color /* src: GUESS (high) */); // sub_1415f1470
};

static_assert(sizeof(UI_Button3) == 0xA8, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, visible) == 0x08, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, enabled) == 0x09, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, unk0A) == 0x0A, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, left) == 0x0C, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, top) == 0x10, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, right) == 0x14, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, bottom) == 0x18, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, viewport) == 0x20, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, unk28) == 0x28, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, button3) == 0x30, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, childrenBegin) == 0x38, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, childrenEnd) == 0x40, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, childrenCapacityEnd) == 0x48, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, unk50) == 0x50, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, unk58) == 0x58, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, unk60) == 0x60, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, unk61) == 0x61, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, state) == 0x64, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, label) == 0x68, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, image3) == 0x70, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, handlers) == 0x78, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, unk80) == 0x80, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, unk88) == 0x88, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, unk90) == 0x90, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, highlightTextColor) == 0x94, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, normalTextColor) == 0x98, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, highlightImageColor) == 0x9C, "UI_Button3 layout");
static_assert(offsetof(UI_Button3, normalImageColor) == 0xA0, "UI_Button3 layout");
