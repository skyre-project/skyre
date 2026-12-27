// FilterSideBar -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/FilterSideBar/FilterSideBar.cpp, src/game/misc/FilterSideBar/FilterSideBar_p2.cpp;
// keep it in step with the class file.
// REAL BASES: UI_page at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at UI_page=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/UI_page.h"

struct FilterSideBar;

struct Struct_14161c500;  // classhdr: method type
struct Struct_14161c5f0;  // classhdr: method type
struct Struct_14161c710;  // classhdr: method type
struct MenuPageHost;  // classhdr: method type
struct FilterSideBar_vtbl {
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
static_assert(sizeof(FilterSideBar_vtbl) == 0xA8, "FilterSideBar vtable");

struct FilterSideBar : public UI_page {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FilterSideBar();                    // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_14161caa0
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_14161ce30
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_14161c5f0
    virtual void vfE() override;                        // slot 00E  retail: sub_14161c710
    virtual void vfF() override;                        // slot 00F  retail: sub_14161c500
    virtual void vf10() override;                       // slot 010  retail: sub_14161c4d0
    virtual void vf11() override;                       // slot 011  retail: sub_14161d870

    // flat union member was: const FilterSideBar_vtbl* vtbl;               // classhdr: vtable access

    void* unk60;                              // 60
    void* unk68;                              // 68
    void* unk70;                              // 70
    uint64_t unk78;                           // 78  std::uint64_t
    float unk80;                              // 80
    float unk84;                              // 84
    float unk88;                              // 88
    uint32_t unk8C;                           // 8C  std::uint32_t
    float unk90;                              // 90
    int32_t unk94;                            // 94  std::int32_t
    uint32_t unk98;                           // 98  std::uint32_t
    int32_t unk9C;                            // 9C  std::int32_t
    float unkA0;                              // A0
    float unkA4;                              // A4
    uint16_t unkA8;                           // A8  std::uint16_t
    unsigned char _pad_AA[0x6];
    void* unkB0;                              // B0
    void* unkB8;                              // B8
    void* unkC0;                              // C0
    void* unkC8;                              // C8
    void* unkD0;                              // D0
    void* unkD8;                              // D8

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void OnEntryFocusChanged(Struct_14161c500* evt /* src: GUESS (low) */); // sub_14161c500
    SKD_METHOD char ContainsPoint(float* pos /* src: GUESS (medium) */, Struct_14161c5f0* outRecord /* src: GUESS (medium) */); // sub_14161c5f0
    SKD_METHOD void ProcessPendingInput(Struct_14161c710* pendingFlags /* src: GUESS (medium) */); // sub_14161c710
    SKD_METHOD void UpdateChildren();                   // sub_14161caa0
    SKD_METHOD void UpdateLayout(float dt /* src: GUESS (low) */); // sub_14161ce30
    SKD_METHOD long long InitSideBar();                 // sub_14161d870
    SKD_METHOD FilterSideBar* Construct_14161f090();    // sub_14161f090
    SKD_METHOD void** UpdateFocusIndex();               // sub_14161d650
    SKD_METHOD void* InitSortOptions();                 // sub_14161da80
    SKD_METHOD void Destruct();                         // sub_14161e7a0
    SKD_METHOD void UpdateLayout_14161e830();           // sub_14161e830
    SKD_METHOD void* Construct_14161eac0(MenuPageHost* parent /* src: GUESS (high) */); // sub_14161eac0
    SKD_METHOD void* UpdateSelectedEntry();             // sub_14161d150
    SKD_METHOD long long UpdateScrollIndex();           // sub_14161d510
};

static_assert(sizeof(FilterSideBar) == 0xE0, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, visible) == 0x08, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, enabled) == 0x09, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk0A) == 0x0A, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, left) == 0x0C, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, top) == 0x10, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, right) == 0x14, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, bottom) == 0x18, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk20) == 0x20, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk28) == 0x28, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, button3) == 0x30, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, childrenBegin) == 0x38, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, childrenEnd) == 0x40, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, childrenCapacityEnd) == 0x48, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk50) == 0x50, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk58) == 0x58, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk60) == 0x60, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk68) == 0x68, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk70) == 0x70, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk78) == 0x78, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk80) == 0x80, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk84) == 0x84, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk88) == 0x88, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk8C) == 0x8C, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk90) == 0x90, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk94) == 0x94, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk98) == 0x98, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unk9C) == 0x9C, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unkA0) == 0xA0, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unkA4) == 0xA4, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unkA8) == 0xA8, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unkB0) == 0xB0, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unkB8) == 0xB8, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unkC0) == 0xC0, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unkC8) == 0xC8, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unkD0) == 0xD0, "FilterSideBar layout");
static_assert(offsetof(FilterSideBar, unkD8) == 0xD8, "FilterSideBar layout");
