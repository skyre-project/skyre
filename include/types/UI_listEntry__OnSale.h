// UI_listEntry::OnSale -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UI_listEntry__OnSale.cpp;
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

struct UI_Text;
struct UI_image;
struct UI_listEntry__OnSale;

struct UI_listEntry__OnSale_vtbl {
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
static_assert(sizeof(UI_listEntry__OnSale_vtbl) == 0x70, "UI_listEntry__OnSale vtable");

struct UI_listEntry__OnSale : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_listEntry__OnSale();             // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_141622710
    virtual void vf3(float a2) override;                    // slot 003  retail: sub_141622990

    // flat union member was: const UI_listEntry__OnSale_vtbl* vtbl;        // classhdr: vtable access

    unsigned char _pad_50[0x8];
    UI_image* unk58;                          // 58  (retail code: UI_image)
    UI_Text* unk60;                           // 60  (retail code: UI_Text)
    UI_image* unk68;                          // 68  (retail code: UI_image)
    uint64_t unk70;                           // 70  std::uint64_t
    uint8_t unk78;                            // 78  std::uint8_t
    unsigned char _pad_79[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Reset();                           // sub_141622710
    SKD_METHOD long long SetAlpha(float x /* src: GUESS (medium) */); // sub_141622990
    SKD_METHOD void PlaceOver(const UI_Text* price /* src: GUESS (high) */); // sub_141622750
};

static_assert(sizeof(UI_listEntry__OnSale) == 0x80, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, visible) == 0x08, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, enabled) == 0x09, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, unk0A) == 0x0A, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, left) == 0x0C, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, top) == 0x10, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, right) == 0x14, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, bottom) == 0x18, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, viewport) == 0x20, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, unk28) == 0x28, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, button3) == 0x30, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, childrenBegin) == 0x38, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, childrenEnd) == 0x40, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, childrenCapacityEnd) == 0x48, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, unk58) == 0x58, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, unk60) == 0x60, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, unk68) == 0x68, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, unk70) == 0x70, "UI_listEntry__OnSale layout");
static_assert(offsetof(UI_listEntry__OnSale, unk78) == 0x78, "UI_listEntry__OnSale layout");
