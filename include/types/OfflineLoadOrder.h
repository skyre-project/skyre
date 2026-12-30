// OfflineLoadOrder -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/OfflineLoadOrder/OfflineLoadOrder.cpp, src/game/misc/OfflineLoadOrder/OfflineLoadOrder_p2.cpp;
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
struct UI_bottomBar;
struct OfflineLoadOrder;

struct Opaque_1415def90_out__p;  // classhdr: method type
struct Struct_1415df0c0;  // classhdr: method type
struct OfflineLoadOrder_vtbl {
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
static_assert(sizeof(OfflineLoadOrder_vtbl) == 0xA8, "OfflineLoadOrder vtable");

struct OfflineLoadOrder : public UI_page {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~OfflineLoadOrder();                 // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415df400
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_1415df490
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415def90
    virtual void vfE() override;                        // slot 00E  retail: sub_1415df0c0
    virtual void vfF() override;                        // slot 00F  retail: sub_1415dee80
    virtual void vf10() override;                       // slot 010  retail: sub_1415dee50
    virtual void vf11() override;                       // slot 011  retail: sub_1415dfc30

    // flat union member was: const OfflineLoadOrder_vtbl* vtbl;            // classhdr: vtable access

    MenuPageHost* pageHost;                   // 60  (retail code: MenuPageHost)  // src: GUESS (confidence: medium) (owner given at initialisation, used to go to other pages)
    LoadOrderBox* loadOrderBox;               // 68  (retail code: LoadOrderBox)  // src: GUESS (confidence: medium) +0x68 (old: unk68)
    int32_t focusedPart;                      // 70  std::int32_t  // src: GUESS (confidence: low) (which part has the focus, list or description)
    uint8_t isMovingEntry;                    // 74  std::uint8_t  // src: GUESS (confidence: medium) (while set, input moves the entry and the other bar shows)
    unsigned char _pad_75[0x3];
    uint64_t unk78;                           // 78  std::uint64_t
    DescriptionBox* descriptionBox;           // 80  (retail code: DescriptionBox)  // src: GUESS (confidence: medium) (description box filled with the selected entry's text)
    LoadOrder_SSB* storageBar;                // 88  (retail code: LoadOrder_SSB)  // src: GUESS (confidence: medium) (bar set to the selected entry's size, updated and laid out)
    UI_bottomBar* movingBottomBar;            // 90  (retail code: UI_bottomBar)  // src: GUESS (confidence: medium) (bottom bar shown instead while an entry is moved)
    clib::BSTArray<void> unk98;               // 98  BSTArray<void>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char FindContainingNode(float* point /* src: GUESS (medium) */, Opaque_1415def90_out__p* out__p /* src: GUESS (medium) */); // sub_1415def90
    SKD_METHOD void ProcessInput(Struct_1415df0c0* inputState /* src: GUESS (medium) */); // sub_1415df0c0
    SKD_METHOD long long Shutdown();                    // sub_1415df400
    SKD_METHOD __int64 Update(float delta /* src: GUESS (low) (passed to every virtual call) */); // sub_1415df490
    SKD_METHOD void Destruct();                         // sub_1415e0550
    SKD_METHOD OfflineLoadOrder* Construct();           // sub_1415e0610
    SKD_METHOD void ToggleSelectedModEnabled();         // sub_1415df5d0
    SKD_METHOD unsigned long long ToggleSelectedMod();  // sub_1415df6a0
    SKD_METHOD void* Init(MenuPageHost* owner /* src: GUESS (low) (stored at +0x60, passed to child ctors) */); // sub_1415e0160
    SKD_METHOD void HandleMessage(int msgId /* src: GUESS (medium) */); // sub_1415e03d0
    SKD_METHOD void SaveIfChanged();                    // sub_1415dfaf0
    SKD_METHOD void FillBottomBars();                   // sub_1415dfc30
    SKD_METHOD void FocusLoadOrderBox();                  // sub_1415df9a0
};

static_assert(sizeof(OfflineLoadOrder) == 0xB0, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, visible) == 0x08, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, enabled) == 0x09, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, unk0A) == 0x0A, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, left) == 0x0C, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, top) == 0x10, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, right) == 0x14, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, bottom) == 0x18, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, viewport) == 0x20, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, unk28) == 0x28, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, button3) == 0x30, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, childrenBegin) == 0x38, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, childrenEnd) == 0x40, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, childrenCapacityEnd) == 0x48, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, unk50) == 0x50, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, bottomBar) == 0x58, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, pageHost) == 0x60, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, loadOrderBox) == 0x68, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, focusedPart) == 0x70, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, isMovingEntry) == 0x74, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, unk78) == 0x78, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, descriptionBox) == 0x80, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, storageBar) == 0x88, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, movingBottomBar) == 0x90, "OfflineLoadOrder layout");
static_assert(offsetof(OfflineLoadOrder, unk98) == 0x98, "OfflineLoadOrder layout");
