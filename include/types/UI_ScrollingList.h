// UI_ScrollingList -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UI_ScrollingList/UI_ScrollingList.cpp, src/game/interface/menus/UI_ScrollingList/UI_ScrollingList_p2.cpp, src/game/interface/menus/UI_ScrollingList/UI_ScrollingList_p5.cpp, src/game/interface/menus/UI_ScrollingList/UI_ScrollingList_p3.cpp;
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
struct UI_element;
struct UI_ScrollingList;

struct Opaque_14161b0c0_outRecord__p;  // classhdr: method type
struct UI_ScrollingList_vtbl {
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
    /* 015 */ void* vf15;
    /* 016 */ void* vf16;
    /* 017 */ void* vf17;
    /* 018 */ void* vf18;
    /* 019 */ void* vf19;
    /* 01A */ void* vf1A;
    /* 01B */ void* vf1B;
    /* 01C */ void* vf1C;
};
static_assert(sizeof(UI_ScrollingList_vtbl) == 0xE8, "UI_ScrollingList vtable");

struct UI_ScrollingList : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_ScrollingList();                 // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_14161a700
    virtual void vf3(float a2) override;                    // slot 003  retail: sub_14161a3c0
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_14161b0c0
    virtual void vf5() override;                        // slot 005  retail: sub_14161af90
    virtual void vf7() override;                        // slot 007  retail: sub_14161b030
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown
    virtual void vf11();                                // slot 011  signature unknown
    virtual void vf12();                                // slot 012  signature unknown
    virtual void vf13();                                // slot 013  signature unknown
    virtual void vf14();                                // slot 014  signature unknown
    virtual void vf15();                                // slot 015  signature unknown
    virtual void vf16();                                // slot 016  signature unknown
    virtual void vf17();                                // slot 017  signature unknown
    virtual void vf18();                                // slot 018  signature unknown
    virtual void vf19();                                // slot 019  signature unknown
    virtual void vf1A();                                // slot 01A  signature unknown
    virtual void vf1B();                                // slot 01B  signature unknown
    virtual void vf1C();                                // slot 01C  signature unknown

    // flat union member was: const UI_ScrollingList_vtbl* vtbl;            // classhdr: vtable access

    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    float itemSpacing;                        // 58  // src: GUESS (confidence: medium) (distance between two entries, multiplied by the index)
    float scrollOffset;                       // 5C  // src: GUESS (confidence: medium) (current animated scroll position, added to each entry position)
    float scrollFrom;                         // 60  // src: GUESS (confidence: medium) (position the scroll animation starts from)
    float scrollTo;                           // 64  // src: GUESS (confidence: medium) (target position of the scroll animation)
    uint32_t unk68;                           // 68  std::uint32_t
    float unk6C;                              // 6C
    uint32_t unk70;                           // 70  std::uint32_t
    uint32_t unk74;                           // 74  std::uint32_t
    uint32_t firstVisibleIndex;               // 78  std::uint32_t  // src: GUESS (confidence: medium) (index of the first entry shown, plus column gives the selection)
    int32_t selectedColumn;                   // 7C  std::int32_t  // src: GUESS (confidence: medium) (place of the selection among the entries shown, limited to five)
    int32_t selectedIndex;                    // 80  std::int32_t  // src: GUESS (confidence: medium) (index of the focused entry, clamped to the entry count)
    float originX;                            // 84  // src: GUESS (confidence: medium) (horizontal base added to every entry position)
    float originY;                            // 88  // src: GUESS (confidence: medium) (vertical base of the entries, set together with top and bottom)
    float itemOffsetY;                        // 8C  // src: GUESS (confidence: medium) (added to the vertical base for the entry centers)
    float scrollBase;                         // 90  // src: GUESS (confidence: medium) (scroll target from which the entry spacing is subtracted)
    uint32_t unk94;                           // 94  std::uint32_t
    uint8_t isTileList;                       // 98  std::uint8_t  // src: GUESS (confidence: medium) (set: tiles, five shown with arrows; clear: banners that advance alone)
    uint8_t isFocused;                        // 99  std::uint8_t  // src: GUESS (confidence: medium) (set by hover or enabling, brightens arrows and stops auto advance)
    uint8_t isStepping;                       // 9A  std::uint8_t  // src: GUESS (confidence: low) (set when moving one step, selects the wrap-around handling)
    unsigned char _pad_9B[0x5];
    void* entriesBegin;                       // A0  // src: GUESS (confidence: medium) (start of the vector of list entries)
    void* entriesEnd;                         // A8  // src: GUESS (confidence: medium) (end of the entry vector, entry count comes from it)
    uint64_t entriesCapacityEnd;              // B0  std::uint64_t  // src: GUESS (confidence: medium) (third pointer of the entry vector, cleared with it)
    UI_Text3* titleText;                      // B8  (retail code: UI_Text3)  // src: GUESS (confidence: medium) (text element drawn above the entries, returns the list name)
    void* category;                           // C0  // src: GUESS (confidence: low) (source of the entries, asked to load the first ten)
    unsigned char _pad_C8[0x8];
    void* entryButtons;                       // D0  // src: GUESS (confidence: medium) (container that gets one small button per entry, selected one highlighted)
    unsigned char _pad_D8[0x8];
    uint32_t unkE0;                           // E0  std::uint32_t
    unsigned char _pad_E4[0x4];
    float autoAdvanceTime;                    // E8  // src: GUESS (confidence: medium) (seconds counted until the list advances by itself)
    unsigned char _pad_EC[0x4];
    void* leftArrow;                          // F0  // src: GUESS (confidence: medium) (arrow at the left end, faded with the focus)
    UI_element* rightArrow;                   // F8  (retail code: UI_element)  // src: GUESS (confidence: medium) (arrow at the right end, faded with the focus)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_14161b670(void* parent /* src: GUESS (high) */, const char* listName /* src: GUESS (medium) */); // sub_14161b670
    SKD_METHOD void* Construct_14161c040(void* parent /* src: GUESS (medium) */, void* labelText /* src: GUESS (medium) */); // sub_14161c040
    SKD_METHOD void UpdateCarousel(float deltaTime /* src: GUESS (high) */); // sub_14161a3c0
    SKD_METHOD void Update();                           // sub_14161a700
    SKD_METHOD unsigned long long SetFlagPropagate(unsigned char flag /* src: GUESS (medium) */); // sub_14161af90
    SKD_METHOD char HitTest(float* point /* src: GUESS (high) */, Opaque_14161b0c0_outRecord__p* outRecord__p /* src: GUESS (high) */); // sub_14161b0c0
    SKD_METHOD unsigned long long UpdateItems();        // sub_14161b3d0
    SKD_METHOD void Destruct();                         // sub_14161b5e0
    SKD_METHOD void SelectNext();                       // sub_14161a850
    SKD_METHOD void MoveCenterTo_14161b030(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */); // sub_14161b030
    SKD_METHOD void AddEntry(void* item__p);            // sub_14161a020
    SKD_METHOD void CreateListEntry();                  // sub_141619db0
};

static_assert(sizeof(UI_ScrollingList) == 0x100, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, visible) == 0x08, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, enabled) == 0x09, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, unk0A) == 0x0A, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, left) == 0x0C, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, top) == 0x10, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, right) == 0x14, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, bottom) == 0x18, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, viewport) == 0x20, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, unk28) == 0x28, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, button3) == 0x30, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, childrenBegin) == 0x38, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, childrenEnd) == 0x40, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, childrenCapacityEnd) == 0x48, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, unk50) == 0x50, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, itemSpacing) == 0x58, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, scrollOffset) == 0x5C, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, scrollFrom) == 0x60, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, scrollTo) == 0x64, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, unk68) == 0x68, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, unk6C) == 0x6C, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, unk70) == 0x70, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, unk74) == 0x74, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, firstVisibleIndex) == 0x78, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, selectedColumn) == 0x7C, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, selectedIndex) == 0x80, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, originX) == 0x84, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, originY) == 0x88, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, itemOffsetY) == 0x8C, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, scrollBase) == 0x90, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, unk94) == 0x94, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, isTileList) == 0x98, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, isFocused) == 0x99, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, isStepping) == 0x9A, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, entriesBegin) == 0xA0, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, entriesEnd) == 0xA8, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, entriesCapacityEnd) == 0xB0, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, titleText) == 0xB8, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, category) == 0xC0, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, entryButtons) == 0xD0, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, unkE0) == 0xE0, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, autoAdvanceTime) == 0xE8, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, leftArrow) == 0xF0, "UI_ScrollingList layout");
static_assert(offsetof(UI_ScrollingList, rightArrow) == 0xF8, "UI_ScrollingList layout");
