// ImageScroller -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ImageScroller.cpp;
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

struct UI_element;
struct ImageScroller;

struct Struct_1415c4db0;  // classhdr: method type
struct ImageScroller_vtbl {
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
static_assert(sizeof(ImageScroller_vtbl) == 0x70, "ImageScroller vtable");

struct ImageScroller : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ImageScroller();                    // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415c4a80
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415c4db0

    // flat union member was: const ImageScroller_vtbl* vtbl;               // classhdr: vtable access

    unsigned char _pad_50[0x8];
    clib::BSTArray<void> images;              // 58  BSTArray<void>  // src: GUESS (confidence: medium) (array of items that are drawn and hit tested)
    uint64_t unk70;                           // 70  std::uint64_t
    float unk78;                              // 78
    unsigned char _pad_7C[0x14];
    uint32_t selectedIndex;                   // 90  std::uint32_t  // src: GUESS (confidence: medium) (index of the shown item, compared with first and last)
    unsigned char _pad_94[0x8];
    uint8_t unk9C;                            // 9C  std::uint8_t
    uint8_t showsSingleImage;                 // 9D  std::uint8_t  // src: GUESS (confidence: medium) (when set only the selected item is drawn)
    unsigned char _pad_9E[0x2];
    void* leftArrow;                          // A0  // src: GUESS (confidence: medium) (arrow enabled when the selection is not the first item)
    bool unkA8;                               // A8
    unsigned char _pad_A9[0x7];
    UI_element* rightArrow;                   // B0  (retail code: UI_element)  // src: GUESS (confidence: medium) (arrow enabled when the selection is not the last item)
    bool unkB8;                               // B8
    unsigned char _pad_B9[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Draw();                             // sub_1415c4a80
    SKD_METHOD char GetItemAtPoint(float* point /* src: GUESS (medium) */, Struct_1415c4db0* out /* src: GUESS (low) */); // sub_1415c4db0
};

static_assert(sizeof(ImageScroller) == 0xC0, "ImageScroller layout");
static_assert(offsetof(ImageScroller, visible) == 0x08, "ImageScroller layout");
static_assert(offsetof(ImageScroller, enabled) == 0x09, "ImageScroller layout");
static_assert(offsetof(ImageScroller, unk0A) == 0x0A, "ImageScroller layout");
static_assert(offsetof(ImageScroller, left) == 0x0C, "ImageScroller layout");
static_assert(offsetof(ImageScroller, top) == 0x10, "ImageScroller layout");
static_assert(offsetof(ImageScroller, right) == 0x14, "ImageScroller layout");
static_assert(offsetof(ImageScroller, bottom) == 0x18, "ImageScroller layout");
static_assert(offsetof(ImageScroller, viewport) == 0x20, "ImageScroller layout");
static_assert(offsetof(ImageScroller, unk28) == 0x28, "ImageScroller layout");
static_assert(offsetof(ImageScroller, button3) == 0x30, "ImageScroller layout");
static_assert(offsetof(ImageScroller, childrenBegin) == 0x38, "ImageScroller layout");
static_assert(offsetof(ImageScroller, childrenEnd) == 0x40, "ImageScroller layout");
static_assert(offsetof(ImageScroller, childrenCapacityEnd) == 0x48, "ImageScroller layout");
static_assert(offsetof(ImageScroller, images) == 0x58, "ImageScroller layout");
static_assert(offsetof(ImageScroller, unk70) == 0x70, "ImageScroller layout");
static_assert(offsetof(ImageScroller, unk78) == 0x78, "ImageScroller layout");
static_assert(offsetof(ImageScroller, selectedIndex) == 0x90, "ImageScroller layout");
static_assert(offsetof(ImageScroller, unk9C) == 0x9C, "ImageScroller layout");
static_assert(offsetof(ImageScroller, showsSingleImage) == 0x9D, "ImageScroller layout");
static_assert(offsetof(ImageScroller, leftArrow) == 0xA0, "ImageScroller layout");
static_assert(offsetof(ImageScroller, unkA8) == 0xA8, "ImageScroller layout");
static_assert(offsetof(ImageScroller, rightArrow) == 0xB0, "ImageScroller layout");
static_assert(offsetof(ImageScroller, unkB8) == 0xB8, "ImageScroller layout");
