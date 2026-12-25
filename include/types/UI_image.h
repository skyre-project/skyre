// UI_image -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UI_image.cpp, src/game/misc/UI_image.cpp;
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

struct UIImageTextureSlot;
struct UI_image;

struct UI_image_vtbl {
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
static_assert(sizeof(UI_image_vtbl) == 0x70, "UI_image vtable");

struct UI_image : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_image();                         // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415f5af0
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415f5880
    virtual void vf7() override;                        // slot 007  retail: sub_1415f5a10

    // flat union member was: const UI_image_vtbl* vtbl;                    // classhdr: vtable access

    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    uint8_t unk58;                            // 58  std::uint8_t
    uint8_t unk59;                            // 59  std::uint8_t
    unsigned char _pad_5A[0x2];
    uint32_t unk5C;                           // 5C  std::uint32_t
    unsigned char _pad_60[0x4];
    uint32_t unk64;                           // 64  std::uint32_t
    uint32_t unk68;                           // 68  std::uint32_t
    float unk6C;                              // 6C
    float unk70;                              // 70
    float unk74;                              // 74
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
    UIImageTextureSlot* unkB0;                // B0  (retail code: UIImageTextureSlot)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_1415ed6b0
    SKD_METHOD UI_image* Construct(void* owner /* src: GUESS (low) */);           // sub_1415f5e30
    SKD_METHOD void sub_1415f5af0();                    // sub_1415f5af0
    SKD_METHOD void MoveCenterTo_1415f5a10(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */); // sub_1415f5a10
};

static_assert(sizeof(UI_image) == 0xB8, "UI_image layout");
static_assert(offsetof(UI_image, visible) == 0x08, "UI_image layout");
static_assert(offsetof(UI_image, enabled) == 0x09, "UI_image layout");
static_assert(offsetof(UI_image, unk0A) == 0x0A, "UI_image layout");
static_assert(offsetof(UI_image, left) == 0x0C, "UI_image layout");
static_assert(offsetof(UI_image, top) == 0x10, "UI_image layout");
static_assert(offsetof(UI_image, right) == 0x14, "UI_image layout");
static_assert(offsetof(UI_image, bottom) == 0x18, "UI_image layout");
static_assert(offsetof(UI_image, unk20) == 0x20, "UI_image layout");
static_assert(offsetof(UI_image, unk28) == 0x28, "UI_image layout");
static_assert(offsetof(UI_image, button3) == 0x30, "UI_image layout");
static_assert(offsetof(UI_image, childrenBegin) == 0x38, "UI_image layout");
static_assert(offsetof(UI_image, childrenEnd) == 0x40, "UI_image layout");
static_assert(offsetof(UI_image, childrenCapacityEnd) == 0x48, "UI_image layout");
static_assert(offsetof(UI_image, unk50) == 0x50, "UI_image layout");
static_assert(offsetof(UI_image, unk58) == 0x58, "UI_image layout");
static_assert(offsetof(UI_image, unk59) == 0x59, "UI_image layout");
static_assert(offsetof(UI_image, unk5C) == 0x5C, "UI_image layout");
static_assert(offsetof(UI_image, unk64) == 0x64, "UI_image layout");
static_assert(offsetof(UI_image, unk68) == 0x68, "UI_image layout");
static_assert(offsetof(UI_image, unk6C) == 0x6C, "UI_image layout");
static_assert(offsetof(UI_image, unk70) == 0x70, "UI_image layout");
static_assert(offsetof(UI_image, unk74) == 0x74, "UI_image layout");
static_assert(offsetof(UI_image, unk78) == 0x78, "UI_image layout");
static_assert(offsetof(UI_image, unk7C) == 0x7C, "UI_image layout");
static_assert(offsetof(UI_image, unk80) == 0x80, "UI_image layout");
static_assert(offsetof(UI_image, unk84) == 0x84, "UI_image layout");
static_assert(offsetof(UI_image, unk88) == 0x88, "UI_image layout");
static_assert(offsetof(UI_image, unk8C) == 0x8C, "UI_image layout");
static_assert(offsetof(UI_image, unk94) == 0x94, "UI_image layout");
static_assert(offsetof(UI_image, unk98) == 0x98, "UI_image layout");
static_assert(offsetof(UI_image, unk9C) == 0x9C, "UI_image layout");
static_assert(offsetof(UI_image, unkA0) == 0xA0, "UI_image layout");
static_assert(offsetof(UI_image, unkA4) == 0xA4, "UI_image layout");
static_assert(offsetof(UI_image, unkA8) == 0xA8, "UI_image layout");
static_assert(offsetof(UI_image, unkB0) == 0xB0, "UI_image layout");
