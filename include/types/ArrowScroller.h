// ArrowScroller -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/ArrowScroller.cpp, src/game/interface/ArrowScroller_p2.cpp;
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

struct ArrowScroller;

struct Struct_1415ec050;  // classhdr: method type
struct Struct_1415ebed0;  // classhdr: method type
struct ArrowScroller_vtbl {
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
static_assert(sizeof(ArrowScroller_vtbl) == 0x70, "ArrowScroller vtable");

struct ArrowScroller : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ArrowScroller();                    // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415ebe80
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_1415ebdb0
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415ec050
    virtual void vf7() override;                        // slot 007  retail: sub_1415ebfc0

    // flat union member was: const ArrowScroller_vtbl* vtbl;               // classhdr: vtable access

    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    void* button;                             // 60  // src: GUESS (confidence: medium) (arrow button that is drawn, hit tested and gets the callback)
    void* unk68;                              // 68
    uint64_t animationAmount;                 // 70  std::uint64_t  // src: GUESS (confidence: medium) (animated value, limited to one, fades and moves the arrow)
    uint64_t unk78;                           // 78  std::uint64_t
    uint64_t unk80;                           // 80  std::uint64_t
    uint32_t unk88;                           // 88  std::uint32_t
    uint8_t isArrowShown;                     // 8C  std::uint8_t  // src: GUESS (confidence: medium) (lets the arrow image be faded and drawn)
    unsigned char _pad_8D[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void SetScrollPosition(float value /* src: GUESS (low) */); // sub_1415ebdb0
    SKD_METHOD void ReleaseChildren();             // sub_1415ebe80
    SKD_METHOD unsigned int HitTest(float* pos /* src: GUESS (medium) */, Struct_1415ec050* hitOut /* src: GUESS (low) */); // sub_1415ec050
    SKD_METHOD ArrowScroller* Construct(void* parent /* src: GUESS (medium) */);           // sub_1415ec7e0
    SKD_METHOD void sub_1415ebed0(Struct_1415ebed0* fn__p); // sub_1415ebed0
    SKD_METHOD void CenterOn(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */); // sub_1415ebfc0
};

static_assert(sizeof(ArrowScroller) == 0x90, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, visible) == 0x08, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, enabled) == 0x09, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, unk0A) == 0x0A, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, left) == 0x0C, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, top) == 0x10, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, right) == 0x14, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, bottom) == 0x18, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, viewport) == 0x20, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, unk28) == 0x28, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, button3) == 0x30, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, childrenBegin) == 0x38, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, childrenEnd) == 0x40, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, childrenCapacityEnd) == 0x48, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, unk50) == 0x50, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, unk58) == 0x58, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, button) == 0x60, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, unk68) == 0x68, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, animationAmount) == 0x70, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, unk78) == 0x78, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, unk80) == 0x80, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, unk88) == 0x88, "ArrowScroller layout");
static_assert(offsetof(ArrowScroller, isArrowShown) == 0x8C, "ArrowScroller layout");
