// UI_detailsPage::OnSale -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UI_detailsPage__OnSale.cpp;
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
struct UI_image;
struct UI_detailsPage__OnSale;

struct UI_detailsPage__OnSale_vtbl {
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
static_assert(sizeof(UI_detailsPage__OnSale_vtbl) == 0x70, "UI_detailsPage__OnSale vtable");

struct UI_element;  // classhdr: method type
struct UI_detailsPage__OnSale : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_detailsPage__OnSale();           // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415c2a30
    virtual void vf3(float a2) override;                    // slot 003  retail: sub_1415c2c00
    virtual void vfB() override;                        // slot 00B  retail: sub_1415c2a20
    virtual void vfC() override;                        // slot 00C  retail: sub_1415c2a10

    // flat union member was: const UI_detailsPage__OnSale_vtbl* vtbl;      // classhdr: vtable access

    unsigned char _pad_50[0x8];
    void* lineImage;                          // 58  // src: GUESS (confidence: medium) (image that gets the line picture)
    UI_Text3* saleText;                       // 60  (retail code: UI_Text3)  // src: GUESS (confidence: medium) (text element of the sale display with its font size)
    UI_image* frameImage;                     // 68  (retail code: UI_image)  // src: GUESS (confidence: medium) (image that gets the frame picture and borders)
    uint64_t unk70;                           // 70  std::uint64_t
    uint16_t unk78;                           // 78  std::uint16_t
    unsigned char _pad_7A[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Shutdown();                      // sub_1415c2a30
    SKD_METHOD long long SetValue(float value /* src: GUESS (low) */); // sub_1415c2c00
    SKD_METHOD UI_detailsPage__OnSale* OnSale(UI_element* parent /* src: GUESS (high) */); // sub_1415c2e00
};

static_assert(sizeof(UI_detailsPage__OnSale) == 0x80, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, visible) == 0x08, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, enabled) == 0x09, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, unk0A) == 0x0A, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, left) == 0x0C, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, top) == 0x10, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, right) == 0x14, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, bottom) == 0x18, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, viewport) == 0x20, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, unk28) == 0x28, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, button3) == 0x30, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, childrenBegin) == 0x38, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, childrenEnd) == 0x40, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, childrenCapacityEnd) == 0x48, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, lineImage) == 0x58, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, saleText) == 0x60, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, frameImage) == 0x68, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, unk70) == 0x70, "UI_detailsPage__OnSale layout");
static_assert(offsetof(UI_detailsPage__OnSale, unk78) == 0x78, "UI_detailsPage__OnSale layout");
