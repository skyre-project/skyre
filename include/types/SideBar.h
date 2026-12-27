// SideBar -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/SideBar/SideBar.cpp;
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

struct MenuPageHost;
struct UI_bottomBar;
struct UI_element;
struct UI_image;
struct SideBar;

struct Struct_1415fad30;  // classhdr: method type
struct Struct_1415fae50;  // classhdr: method type
struct Struct_1415faf70;  // classhdr: method type
struct SideBar_vtbl {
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
static_assert(sizeof(SideBar_vtbl) == 0xA8, "SideBar vtable");

struct SideBar : public UI_page {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SideBar();                          // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415fb300
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_1415fb5a0
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415fae50
    virtual void vfE() override;                        // slot 00E  retail: sub_1415faf70
    virtual void vfF() override;                        // slot 00F  retail: sub_1415fad30
    virtual void vf10() override;                       // slot 010  retail: sub_1415fad00
    virtual void vf11() override;                       // slot 011  retail: sub_1415fc130

    // flat union member was: const SideBar_vtbl* vtbl;                     // classhdr: vtable access

    MenuPageHost* unk60;                      // 60  (retail code: MenuPageHost)
    void* unk68;                              // 68
    void* unk70;                              // 70
    uint64_t unk78;                           // 78  std::uint64_t
    float unk80;                              // 80
    float unk84;                              // 84
    float unk88;                              // 88
    int32_t unk8C;                            // 8C  std::int32_t
    float unk90;                              // 90
    int32_t unk94;                            // 94  std::int32_t
    uint32_t unk98;                           // 98  std::uint32_t
    int32_t unk9C;                            // 9C  std::int32_t
    float unkA0;                              // A0
    float unkA4;                              // A4
    void* unkA8;                              // A8
    UI_image* unkB0;                          // B0  (retail code: UI_image)
    UI_image* unkB8;                          // B8  (retail code: UI_image)
    int32_t unkC0;                            // C0  std::int32_t
    int32_t unkC4;                            // C4  std::int32_t
    int32_t unkC8;                            // C8  std::int32_t
    unsigned char _pad_CC[0x4];
    uint64_t unkD0;                           // D0  std::uint64_t
    uint64_t unkD8;                           // D8  std::uint64_t
    uint64_t unkE0;                           // E0  std::uint64_t
    void* unkE8;                              // E8
    UI_element* unkF0;                        // F0  (retail code: UI_element)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void UpdateFocus(Struct_1415fad30* focusEntry /* src: GUESS (medium) */); // sub_1415fad30
    SKD_METHOD char HitTest(float* pt /* src: GUESS (medium) */, Struct_1415fae50* out /* src: GUESS (low) */); // sub_1415fae50
    SKD_METHOD void ProcessInputState(Struct_1415faf70* inputState /* src: GUESS (medium) */); // sub_1415faf70
    SKD_METHOD void Render();                           // sub_1415fb300
    SKD_METHOD void Update(float deltaTime /* src: GUESS (low) */); // sub_1415fb5a0
    SKD_METHOD SideBar* Construct();                    // sub_1415fd1e0
    SKD_METHOD void ScrollDown();                       // sub_1415fba20
    SKD_METHOD void MoveToPrevEnabledItem();            // sub_1415fbe70
    SKD_METHOD void HandleFocusChange(void* key__p);    // sub_1415fc030
    SKD_METHOD void Destruct_1415fc340();               // sub_1415fc340
    SKD_METHOD long long FindOrCreateNodeByName(const char* name /* src: GUESS (medium) (C string key) */); // sub_1415fc930
    SKD_METHOD void UpdateSelectedEntryLabel();         // sub_1415fb8b0
    SKD_METHOD __int64 AdvanceSelection();              // sub_1415fbca0
};

static_assert(sizeof(SideBar) == 0xF8, "SideBar layout");
static_assert(offsetof(SideBar, visible) == 0x08, "SideBar layout");
static_assert(offsetof(SideBar, enabled) == 0x09, "SideBar layout");
static_assert(offsetof(SideBar, unk0A) == 0x0A, "SideBar layout");
static_assert(offsetof(SideBar, left) == 0x0C, "SideBar layout");
static_assert(offsetof(SideBar, top) == 0x10, "SideBar layout");
static_assert(offsetof(SideBar, right) == 0x14, "SideBar layout");
static_assert(offsetof(SideBar, bottom) == 0x18, "SideBar layout");
static_assert(offsetof(SideBar, unk20) == 0x20, "SideBar layout");
static_assert(offsetof(SideBar, unk28) == 0x28, "SideBar layout");
static_assert(offsetof(SideBar, button3) == 0x30, "SideBar layout");
static_assert(offsetof(SideBar, childrenBegin) == 0x38, "SideBar layout");
static_assert(offsetof(SideBar, childrenEnd) == 0x40, "SideBar layout");
static_assert(offsetof(SideBar, childrenCapacityEnd) == 0x48, "SideBar layout");
static_assert(offsetof(SideBar, unk50) == 0x50, "SideBar layout");
static_assert(offsetof(SideBar, unk58) == 0x58, "SideBar layout");
static_assert(offsetof(SideBar, unk60) == 0x60, "SideBar layout");
static_assert(offsetof(SideBar, unk68) == 0x68, "SideBar layout");
static_assert(offsetof(SideBar, unk70) == 0x70, "SideBar layout");
static_assert(offsetof(SideBar, unk78) == 0x78, "SideBar layout");
static_assert(offsetof(SideBar, unk80) == 0x80, "SideBar layout");
static_assert(offsetof(SideBar, unk84) == 0x84, "SideBar layout");
static_assert(offsetof(SideBar, unk88) == 0x88, "SideBar layout");
static_assert(offsetof(SideBar, unk8C) == 0x8C, "SideBar layout");
static_assert(offsetof(SideBar, unk90) == 0x90, "SideBar layout");
static_assert(offsetof(SideBar, unk94) == 0x94, "SideBar layout");
static_assert(offsetof(SideBar, unk98) == 0x98, "SideBar layout");
static_assert(offsetof(SideBar, unk9C) == 0x9C, "SideBar layout");
static_assert(offsetof(SideBar, unkA0) == 0xA0, "SideBar layout");
static_assert(offsetof(SideBar, unkA4) == 0xA4, "SideBar layout");
static_assert(offsetof(SideBar, unkA8) == 0xA8, "SideBar layout");
static_assert(offsetof(SideBar, unkB0) == 0xB0, "SideBar layout");
static_assert(offsetof(SideBar, unkB8) == 0xB8, "SideBar layout");
static_assert(offsetof(SideBar, unkC0) == 0xC0, "SideBar layout");
static_assert(offsetof(SideBar, unkC4) == 0xC4, "SideBar layout");
static_assert(offsetof(SideBar, unkC8) == 0xC8, "SideBar layout");
static_assert(offsetof(SideBar, unkD0) == 0xD0, "SideBar layout");
static_assert(offsetof(SideBar, unkD8) == 0xD8, "SideBar layout");
static_assert(offsetof(SideBar, unkE0) == 0xE0, "SideBar layout");
static_assert(offsetof(SideBar, unkE8) == 0xE8, "SideBar layout");
static_assert(offsetof(SideBar, unkF0) == 0xF0, "SideBar layout");
