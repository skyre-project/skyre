// LoadOrder -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LoadOrder/LoadOrder.cpp, src/game/misc/LoadOrder/LoadOrder_p2.cpp;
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

struct DescriptionBox;
struct LoadOrderBox;
struct LoadOrder_SSB;
struct MenuPageHost;
struct UI_Text3;
struct UI_bottomBar;
struct LoadOrder;

struct Struct_1415f6730;  // classhdr: method type
struct LoadOrder_vtbl {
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
static_assert(sizeof(LoadOrder_vtbl) == 0xA8, "LoadOrder vtable");

struct LoadOrder : public UI_page {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadOrder();                        // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415f6ab0
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_1415f6b90
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415f6600
    virtual void vfE() override;                        // slot 00E  retail: sub_1415f6730
    virtual void vfF() override;                        // slot 00F  retail: sub_1415f64f0
    virtual void vf10() override;                       // slot 010  retail: sub_1415f64c0
    virtual void vf11() override;                       // slot 011  retail: sub_1415f7330

    // flat union member was: const LoadOrder_vtbl* vtbl;                   // classhdr: vtable access

    MenuPageHost* pageHost;                   // 60  (retail code: MenuPageHost)  // src: GUESS (confidence: medium) (parent given at initialisation, used to go to other pages)
    LoadOrderBox* loadOrderBox;               // 68  (retail code: LoadOrderBox)  // src: GUESS (confidence: medium) +0x68 (old: unk68)
    int32_t focusedPart;                      // 70  std::int32_t  // src: GUESS (confidence: medium) (which part has the focus, list or description)
    unsigned char _pad_74[0x4];
    UI_Text3* enabledCountText;               // 78  (retail code: UI_Text3)  // src: GUESS (confidence: medium) (label showing the enabled and total count text)
    int32_t modCount;                         // 80  std::int32_t  // src: GUESS (confidence: medium) (number of list entries, shown as total in the indicator)
    uint32_t enabledModCount;                 // 84  std::uint32_t  // src: GUESS (confidence: medium) (number of enabled entries shown first in the indicator)
    uint8_t isMovingEntry;                    // 88  std::uint8_t  // src: GUESS (confidence: medium) (while set, input moves the selected entry instead of focus)
    unsigned char _pad_89[0x7];
    uint64_t unk90;                           // 90  std::uint64_t
    DescriptionBox* descriptionBox;           // 98  (retail code: DescriptionBox)  // src: GUESS (confidence: medium) (description box filled with the selected entry's text)
    LoadOrder_SSB* storageBar;                // A0  (retail code: LoadOrder_SSB)  // src: GUESS (confidence: medium) (storage space bar laid out and drawn on the page)
    UI_bottomBar* movingBottomBar;            // A8  (retail code: UI_bottomBar)  // src: GUESS (confidence: medium) (bottom bar shown instead while an entry is moved)
    clib::BSTArray<void> unkB0;               // B0  BSTArray<void>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char QueryPoint(float* pt /* src: GUESS (medium) */, void* outRecord /* src: GUESS (medium) */); // sub_1415f6600
    SKD_METHOD void ProcessInput(Struct_1415f6730* inputState /* src: GUESS (medium) */); // sub_1415f6730
    SKD_METHOD long long RefreshIndicators();           // sub_1415f6ab0
    SKD_METHOD __int64 UpdateBottomBar(float timeDelta /* src: GUESS (low) */); // sub_1415f6b90
    SKD_METHOD void Destruct();                         // sub_1415f7a00
    SKD_METHOD LoadOrder* Construct();                  // sub_1415f7f10
    SKD_METHOD void ToggleModEnabled();                 // sub_1415f6d60
    SKD_METHOD void HandleMenuOK();                     // sub_1415f6e90
    SKD_METHOD long long RefreshModStateTags();         // sub_1415f6f10
    SKD_METHOD long long UpdateSelectedEntryInfo();     // sub_1415f7c00
    SKD_METHOD void* Initialize(MenuPageHost* parent /* src: GUESS (low) */); // sub_1415f7d60
    SKD_METHOD void FillBottomBars();                   // sub_1415f7330
    SKD_METHOD void ApplyIfChanged();           // sub_1415f88c0
    SKD_METHOD void RefreshList();                      // sub_1415f8a10
};

static_assert(sizeof(LoadOrder) == 0xC8, "LoadOrder layout");
static_assert(offsetof(LoadOrder, visible) == 0x08, "LoadOrder layout");
static_assert(offsetof(LoadOrder, enabled) == 0x09, "LoadOrder layout");
static_assert(offsetof(LoadOrder, unk0A) == 0x0A, "LoadOrder layout");
static_assert(offsetof(LoadOrder, left) == 0x0C, "LoadOrder layout");
static_assert(offsetof(LoadOrder, top) == 0x10, "LoadOrder layout");
static_assert(offsetof(LoadOrder, right) == 0x14, "LoadOrder layout");
static_assert(offsetof(LoadOrder, bottom) == 0x18, "LoadOrder layout");
static_assert(offsetof(LoadOrder, viewport) == 0x20, "LoadOrder layout");
static_assert(offsetof(LoadOrder, unk28) == 0x28, "LoadOrder layout");
static_assert(offsetof(LoadOrder, button3) == 0x30, "LoadOrder layout");
static_assert(offsetof(LoadOrder, childrenBegin) == 0x38, "LoadOrder layout");
static_assert(offsetof(LoadOrder, childrenEnd) == 0x40, "LoadOrder layout");
static_assert(offsetof(LoadOrder, childrenCapacityEnd) == 0x48, "LoadOrder layout");
static_assert(offsetof(LoadOrder, unk50) == 0x50, "LoadOrder layout");
static_assert(offsetof(LoadOrder, bottomBar) == 0x58, "LoadOrder layout");
static_assert(offsetof(LoadOrder, pageHost) == 0x60, "LoadOrder layout");
static_assert(offsetof(LoadOrder, loadOrderBox) == 0x68, "LoadOrder layout");
static_assert(offsetof(LoadOrder, focusedPart) == 0x70, "LoadOrder layout");
static_assert(offsetof(LoadOrder, enabledCountText) == 0x78, "LoadOrder layout");
static_assert(offsetof(LoadOrder, modCount) == 0x80, "LoadOrder layout");
static_assert(offsetof(LoadOrder, enabledModCount) == 0x84, "LoadOrder layout");
static_assert(offsetof(LoadOrder, isMovingEntry) == 0x88, "LoadOrder layout");
static_assert(offsetof(LoadOrder, unk90) == 0x90, "LoadOrder layout");
static_assert(offsetof(LoadOrder, descriptionBox) == 0x98, "LoadOrder layout");
static_assert(offsetof(LoadOrder, storageBar) == 0xA0, "LoadOrder layout");
static_assert(offsetof(LoadOrder, movingBottomBar) == 0xA8, "LoadOrder layout");
static_assert(offsetof(LoadOrder, unkB0) == 0xB0, "LoadOrder layout");
