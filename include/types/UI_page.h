// UI_page -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UI_page.cpp, src/game/misc/UI_page.cpp;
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

struct UI_bottomBar;
struct UI_page;

struct Opaque_1415f2490_query;  // classhdr: method type
struct Struct_1415f2490;  // classhdr: method type
struct UI_page_vtbl {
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
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* vf11;
    /* 012 */ void* vf12;
    /* 013 */ void* vf13;
    /* 014 */ void* vf14;
};
static_assert(sizeof(UI_page_vtbl) == 0xA8, "UI_page vtable");

struct UI_page : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_page();                          // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415f2480
    virtual void vf3(float a2) override;                    // slot 003  retail: sub_1415f2410
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415f2490
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown
    virtual void vf11();                                // slot 011  signature unknown
    virtual void vf12();                                // slot 012  signature unknown
    virtual void vf13();                                // slot 013  signature unknown
    virtual void vf14();                                // slot 014  signature unknown

    // flat union member was: const UI_page_vtbl* vtbl;                     // classhdr: vtable access

    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    UI_bottomBar* bottomBar;                  // 58  // src: GUESS (confidence: medium) (the page's setup creates a bottom bar and keeps it here)  // type src: EXE (the code stores or reads this class here)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD UI_page* Construct();                    // sub_1415f29d0
    SKD_METHOD unsigned long long sub_1415f2410(float value /* src: GUESS (low) */); // sub_1415f2410
    SKD_METHOD char sub_1415f2490(Opaque_1415f2490_query* query /* src: GUESS (low) */, Struct_1415f2490* result /* src: GUESS (medium) */); // sub_1415f2490
    SKD_METHOD void RebuildBottomBar();                 // sub_1415f2570
};

static_assert(sizeof(UI_page) == 0x60, "UI_page layout");
static_assert(offsetof(UI_page, visible) == 0x08, "UI_page layout");
static_assert(offsetof(UI_page, enabled) == 0x09, "UI_page layout");
static_assert(offsetof(UI_page, unk0A) == 0x0A, "UI_page layout");
static_assert(offsetof(UI_page, left) == 0x0C, "UI_page layout");
static_assert(offsetof(UI_page, top) == 0x10, "UI_page layout");
static_assert(offsetof(UI_page, right) == 0x14, "UI_page layout");
static_assert(offsetof(UI_page, bottom) == 0x18, "UI_page layout");
static_assert(offsetof(UI_page, viewport) == 0x20, "UI_page layout");
static_assert(offsetof(UI_page, unk28) == 0x28, "UI_page layout");
static_assert(offsetof(UI_page, button3) == 0x30, "UI_page layout");
static_assert(offsetof(UI_page, childrenBegin) == 0x38, "UI_page layout");
static_assert(offsetof(UI_page, childrenEnd) == 0x40, "UI_page layout");
static_assert(offsetof(UI_page, childrenCapacityEnd) == 0x48, "UI_page layout");
static_assert(offsetof(UI_page, unk50) == 0x50, "UI_page layout");
static_assert(offsetof(UI_page, bottomBar) == 0x58, "UI_page layout");
