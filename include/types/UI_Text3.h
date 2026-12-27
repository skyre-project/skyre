// UI_Text3 -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/UI_Text3.cpp;
// keep it in step with the class file.
// REAL BASES: UI_Text at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at UI_Text=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/UI_Text.h"

struct UI_Text3;

struct UI_Text3_vtbl {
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
static_assert(sizeof(UI_Text3_vtbl) == 0x78, "UI_Text3 vtable");

struct UI_Text3 : public UI_Text {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_Text3();                         // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415e8990
    virtual void vf3(float a2) override;                    // slot 003  retail: sub_1415e8840
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415e87e0
    virtual void vf8(void* a2) override;                // slot 008  retail: sub_1415e8a00
    virtual void vfB() override;                        // slot 00B  retail: sub_1415e8680
    virtual void vfC() override;                        // slot 00C  retail: sub_1415e85f0
    virtual int64_t vfE() override;                     // slot 00E  retail: sub_1415e8b20

    // flat union member was: const UI_Text3_vtbl* vtbl;                    // classhdr: vtable access

    float unkE8;                              // E8
    float unkEC;                              // EC
    float unkF0;                              // F0
    float unkF4;                              // F4

    // ---- class methods (classhdr.py) ----
    SKD_METHOD float GetWrappedTextHeight();            // sub_1415e85f0
    SKD_METHOD unsigned long long UpdateChildrenScale(float scale /* src: GUESS (low) */); // sub_1415e8840
    SKD_METHOD long long sub_1415e8990();               // sub_1415e8990
    SKD_METHOD long long sub_1415e8a00(float* src /* src: GUESS (low) */); // sub_1415e8a00
    SKD_METHOD void sub_1415e8b20();                    // sub_1415e8b20
    SKD_METHOD unsigned int HitTest(const float* pt, void* out__p); // sub_1415e87e0
};

static_assert(sizeof(UI_Text3) == 0xF8, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, visible) == 0x08, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, enabled) == 0x09, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unk0A) == 0x0A, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, left) == 0x0C, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, top) == 0x10, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, right) == 0x14, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, bottom) == 0x18, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unk20) == 0x20, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unk28) == 0x28, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, button3) == 0x30, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, childrenBegin) == 0x38, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, childrenEnd) == 0x40, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, childrenCapacityEnd) == 0x48, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unk50) == 0x50, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unk58) == 0x58, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unk68) == 0x68, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unk70) == 0x70, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unk78) == 0x78, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unk88) == 0x88, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unk90) == 0x90, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unk98) == 0x98, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unk9C) == 0x9C, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unkA0) == 0xA0, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unkA4) == 0xA4, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, fontSize) == 0xA8, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unkB0) == 0xB0, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unkB8) == 0xB8, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unkB9) == 0xB9, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unkBA) == 0xBA, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unkBC) == 0xBC, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unkC0) == 0xC0, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unkC4) == 0xC4, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unkC8) == 0xC8, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unkD0) == 0xD0, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, debugText) == 0xD8, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unkE0) == 0xE0, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unkE8) == 0xE8, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unkEC) == 0xEC, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unkF0) == 0xF0, "UI_Text3 layout");
static_assert(offsetof(UI_Text3, unkF4) == 0xF4, "UI_Text3 layout");
