// UI_image2 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/UI_image2.cpp, src/game/interface/menus/UI_image2.cpp;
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

struct UI_image2;

struct UI_image2_vtbl {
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
static_assert(sizeof(UI_image2_vtbl) == 0x70, "UI_image2 vtable");

struct UI_image2 : public UI_element2 {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_image2();                        // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_141609e40
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_141609e00
    virtual void vf7() override;                        // slot 007  retail: sub_141609d70

    // flat union member was: const UI_image2_vtbl* vtbl;                   // classhdr: vtable access

    int8_t unk58;                             // 58  std::int8_t
    int8_t unk59;                             // 59  std::int8_t
    unsigned char _pad_5A[0x2];
    uint32_t unk5C;                           // 5C  std::uint32_t
    unsigned char _pad_60[0x4];
    uint32_t unk64;                           // 64  std::uint32_t
    uint32_t unk68;                           // 68  std::uint32_t
    float unk6C;                              // 6C
    float unk70;                              // 70
    float topOnScreen;                        // 74  // src: GUESS (confidence: medium) (border size on screen handed to the four border drawing)
    float unk78;                              // 78
    float unk7C;                              // 7C
    float unk80;                              // 80
    float unk84;                              // 84
    float unk88;                              // 88
    uint32_t unk8C;                           // 8C  std::uint32_t
    unsigned char _pad_90[0x4];
    uint32_t unk94;                           // 94  std::uint32_t
    uint32_t unk98;                           // 98  std::uint32_t
    float unk9C;                              // 9C
    float unkA0;                              // A0
    float unkA4;                              // A4
    float unkA8;                              // A8
    unsigned char _pad_AC[0x4];
    void* frameImage;                         // B0  // src: GUESS (confidence: low) (image given edges and drawn as frame, nothing drawn when empty)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Render();                           // sub_141609e40
    SKD_METHOD UI_image2* ctor();                       // sub_14160a6e0
    SKD_METHOD void MoveCenterTo(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */); // sub_141609d70
    SKD_METHOD bool BoundsRect2D_TestPoint(const float* pt, void* out__p); // sub_141609e00
};

static_assert(sizeof(UI_image2) == 0xB8, "UI_image2 layout");
static_assert(offsetof(UI_image2, visible) == 0x08, "UI_image2 layout");
static_assert(offsetof(UI_image2, enabled) == 0x09, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk0A) == 0x0A, "UI_image2 layout");
static_assert(offsetof(UI_image2, left) == 0x0C, "UI_image2 layout");
static_assert(offsetof(UI_image2, top) == 0x10, "UI_image2 layout");
static_assert(offsetof(UI_image2, right) == 0x14, "UI_image2 layout");
static_assert(offsetof(UI_image2, bottom) == 0x18, "UI_image2 layout");
static_assert(offsetof(UI_image2, viewport) == 0x20, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk28) == 0x28, "UI_image2 layout");
static_assert(offsetof(UI_image2, button3) == 0x30, "UI_image2 layout");
static_assert(offsetof(UI_image2, childrenBegin) == 0x38, "UI_image2 layout");
static_assert(offsetof(UI_image2, childrenEnd) == 0x40, "UI_image2 layout");
static_assert(offsetof(UI_image2, childrenCapacityEnd) == 0x48, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk50) == 0x50, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk58) == 0x58, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk59) == 0x59, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk5C) == 0x5C, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk64) == 0x64, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk68) == 0x68, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk6C) == 0x6C, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk70) == 0x70, "UI_image2 layout");
static_assert(offsetof(UI_image2, topOnScreen) == 0x74, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk78) == 0x78, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk7C) == 0x7C, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk80) == 0x80, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk84) == 0x84, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk88) == 0x88, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk8C) == 0x8C, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk94) == 0x94, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk98) == 0x98, "UI_image2 layout");
static_assert(offsetof(UI_image2, unk9C) == 0x9C, "UI_image2 layout");
static_assert(offsetof(UI_image2, unkA0) == 0xA0, "UI_image2 layout");
static_assert(offsetof(UI_image2, unkA4) == 0xA4, "UI_image2 layout");
static_assert(offsetof(UI_image2, unkA8) == 0xA8, "UI_image2 layout");
static_assert(offsetof(UI_image2, frameImage) == 0xB0, "UI_image2 layout");
