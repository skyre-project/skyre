// UI_homePage -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/UI_homePage.cpp, src/game/interface/menus/UI_homePage.cpp, src/game/interface/menus/UI_homePage_p2.cpp;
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

struct UI_element;
struct UI_homePage;

struct Opaque_1415fd270_hit__p;  // classhdr: method type
struct Struct_1415fd800;  // classhdr: method type
struct MenuPageHost;  // classhdr: method type
struct UI_homePage_vtbl {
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
static_assert(sizeof(UI_homePage_vtbl) == 0xA8, "UI_homePage vtable");

struct UI_homePage : public UI_page {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_homePage();                      // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415fdb30
    virtual void vf3(float a2) override;                    // slot 003  retail: sub_1415fdfb0
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415fd270
    virtual void vfE() override;                        // slot 00E  retail: sub_1415fd800
    virtual void vfF() override;                        // slot 00F  retail: sub_1415fd710
    virtual void vf10() override;                       // slot 010  retail: sub_1415fd450
    virtual void vf11() override;                       // slot 011  retail: sub_1415fe4c0

    // flat union member was: const UI_homePage_vtbl* vtbl;                 // classhdr: vtable access

    void* pageHost;                           // 60  // src: GUESS (confidence: medium) (owner given at initialisation, used to go to other pages)
    uint32_t selectedListIndex;               // 68  std::uint32_t  // src: GUESS (confidence: medium) (index of the active one among the scrolling lists)
    float scrollOffset;                       // 6C  // src: GUESS (confidence: medium) (animated offset added to the position of every list)
    float unk70;                              // 70
    float scrollTarget;                       // 74  // src: GUESS (confidence: medium) (compared with the wanted offset before the animation starts)
    uint32_t unk78;                           // 78  std::uint32_t
    float unk7C;                              // 7C
    uint32_t unk80;                           // 80  std::uint32_t
    uint32_t unk84;                           // 84  std::uint32_t
    float rowHeight;                          // 88  // src: GUESS (confidence: medium) (distance between two lists, multiplied by the list index)
    float rowOffset;                          // 8C  // src: GUESS (confidence: low) (constant offset added to the list positions, set to zero)
    uint32_t unk90;                           // 90  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_94[0x4];
    void* emptyListsBegin;                    // 98  // src: GUESS (confidence: medium) (start of the vector with the indices of empty lists)
    uint64_t emptyListsEnd;                   // A0  std::uint64_t  // src: GUESS (confidence: medium) (end of the vector with the indices of empty lists)
    uint64_t emptyListsCapacityEnd;           // A8  std::uint64_t  // src: GUESS (confidence: medium) (third pointer of the vector of empty list indices)
    UI_element* scrollDownButton;             // B0  // src: GUESS (confidence: medium) (button hidden when the last list is selected)  // type src: EXE (the code stores or reads this class here)
    uint8_t isDownButtonHovered;              // B8  std::uint8_t  // src: GUESS (confidence: medium) (set when the point hits the button, shifts it a little)
    unsigned char _pad_B9[0x7];
    UI_element* scrollUpButton;               // C0  // src: GUESS (confidence: medium) (button at the top edge, shown after moving down)  // type src: EXE (the code stores or reads this class here)
    uint8_t isUpButtonHovered;                // C8  std::uint8_t  // src: GUESS (confidence: medium) (set when the point hits the upper button, shifts it)
    unsigned char _pad_C9[0x7];
    void* leftEdgeImage;                      // D0  // src: GUESS (confidence: medium) (image placed at the left edge of the page)
    void* rightEdgeImage;                     // D8  // src: GUESS (confidence: medium) (mirrored image placed at the right edge of the page)
    clib::BSTArray<void> scrollingLists;      // E0  BSTArray<void>  // src: GUESS (confidence: medium) +0xE0 (old: unkE0)
    unsigned char _pad_F8[0x10];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char HitTest(float* point /* src: GUESS (medium) */, Opaque_1415fd270_hit__p* hit__p /* src: GUESS (medium) */); // sub_1415fd270
    SKD_METHOD void ProcessStateRequest(unsigned* request /* src: GUESS (medium) request words indexed [2..5] */); // sub_1415fd710
    SKD_METHOD void ProcessPendingInput(Struct_1415fd800* state /* src: GUESS (medium) */); // sub_1415fd800
    SKD_METHOD void Render();                           // sub_1415fdb30
    SKD_METHOD void UpdateLayout(float deltaTime /* src: GUESS (low) */); // sub_1415fdfb0
    __declspec(noinline) UI_homePage* Construct();                // sub_1415ffe00
    SKD_METHOD void Initialize(MenuPageHost* owner /* src: GUESS (low) */); // sub_1415ff4e0
    SKD_METHOD void SelectNextList();                   // sub_1415fe890
    SKD_METHOD void SetSelectedItem(unsigned index /* src: GUESS (high) */, int selection /* src: GUESS (high) */, bool updateScroll /* src: GUESS (medium) */); // sub_1415fee40
};

static_assert(sizeof(UI_homePage) == 0x108, "UI_homePage layout");
static_assert(offsetof(UI_homePage, visible) == 0x08, "UI_homePage layout");
static_assert(offsetof(UI_homePage, enabled) == 0x09, "UI_homePage layout");
static_assert(offsetof(UI_homePage, unk0A) == 0x0A, "UI_homePage layout");
static_assert(offsetof(UI_homePage, left) == 0x0C, "UI_homePage layout");
static_assert(offsetof(UI_homePage, top) == 0x10, "UI_homePage layout");
static_assert(offsetof(UI_homePage, right) == 0x14, "UI_homePage layout");
static_assert(offsetof(UI_homePage, bottom) == 0x18, "UI_homePage layout");
static_assert(offsetof(UI_homePage, viewport) == 0x20, "UI_homePage layout");
static_assert(offsetof(UI_homePage, unk28) == 0x28, "UI_homePage layout");
static_assert(offsetof(UI_homePage, button3) == 0x30, "UI_homePage layout");
static_assert(offsetof(UI_homePage, childrenBegin) == 0x38, "UI_homePage layout");
static_assert(offsetof(UI_homePage, childrenEnd) == 0x40, "UI_homePage layout");
static_assert(offsetof(UI_homePage, childrenCapacityEnd) == 0x48, "UI_homePage layout");
static_assert(offsetof(UI_homePage, unk50) == 0x50, "UI_homePage layout");
static_assert(offsetof(UI_homePage, bottomBar) == 0x58, "UI_homePage layout");
static_assert(offsetof(UI_homePage, pageHost) == 0x60, "UI_homePage layout");
static_assert(offsetof(UI_homePage, selectedListIndex) == 0x68, "UI_homePage layout");
static_assert(offsetof(UI_homePage, scrollOffset) == 0x6C, "UI_homePage layout");
static_assert(offsetof(UI_homePage, unk70) == 0x70, "UI_homePage layout");
static_assert(offsetof(UI_homePage, scrollTarget) == 0x74, "UI_homePage layout");
static_assert(offsetof(UI_homePage, unk78) == 0x78, "UI_homePage layout");
static_assert(offsetof(UI_homePage, unk7C) == 0x7C, "UI_homePage layout");
static_assert(offsetof(UI_homePage, unk80) == 0x80, "UI_homePage layout");
static_assert(offsetof(UI_homePage, unk84) == 0x84, "UI_homePage layout");
static_assert(offsetof(UI_homePage, rowHeight) == 0x88, "UI_homePage layout");
static_assert(offsetof(UI_homePage, rowOffset) == 0x8C, "UI_homePage layout");
static_assert(offsetof(UI_homePage, unk90) == 0x90, "UI_homePage layout");
static_assert(offsetof(UI_homePage, emptyListsBegin) == 0x98, "UI_homePage layout");
static_assert(offsetof(UI_homePage, emptyListsEnd) == 0xA0, "UI_homePage layout");
static_assert(offsetof(UI_homePage, emptyListsCapacityEnd) == 0xA8, "UI_homePage layout");
static_assert(offsetof(UI_homePage, scrollDownButton) == 0xB0, "UI_homePage layout");
static_assert(offsetof(UI_homePage, isDownButtonHovered) == 0xB8, "UI_homePage layout");
static_assert(offsetof(UI_homePage, scrollUpButton) == 0xC0, "UI_homePage layout");
static_assert(offsetof(UI_homePage, isUpButtonHovered) == 0xC8, "UI_homePage layout");
static_assert(offsetof(UI_homePage, leftEdgeImage) == 0xD0, "UI_homePage layout");
static_assert(offsetof(UI_homePage, rightEdgeImage) == 0xD8, "UI_homePage layout");
static_assert(offsetof(UI_homePage, scrollingLists) == 0xE0, "UI_homePage layout");
