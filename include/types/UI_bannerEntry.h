// UI_bannerEntry -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/UI_bannerEntry.cpp;
// keep it in step with the class file.
// REAL BASES: UI_listEntry at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at UI_listEntry=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/UI_listEntry.h"

struct UI_Text;
struct UI_image;
struct UI_bannerEntry;

struct UI_bannerEntry_vtbl {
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
};
static_assert(sizeof(UI_bannerEntry_vtbl) == 0x90, "UI_bannerEntry vtable");

struct UI_ScrollingList;  // classhdr: method type
struct UI_bannerEntry : public UI_listEntry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_bannerEntry();                   // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1416264e0
    virtual void vf3(float a2) override;                    // slot 003  retail: sub_141626790
    virtual void vfE() override;                        // slot 00E  retail: sub_141627120
    virtual void vfF() override;                        // slot 00F  retail: sub_141627670

    // flat union member was: const UI_bannerEntry_vtbl* vtbl;              // classhdr: vtable access

    UI_Text* authorText;                      // 148  (retail code: UI_Text)  // src: GUESS (confidence: medium) (gets the by whom author line)
    void* tagsBegin;                          // 150  // src: GUESS (confidence: medium) (start of the tag widget list)
    void* tagsEnd;                            // 158  // src: GUESS (confidence: medium) (end of the tag widget list)
    uint64_t unk160;                          // 160  std::uint64_t
    UI_image* unk168;                         // 168  (retail code: UI_image)
    UI_image* titleUnderline;                 // 170  (retail code: UI_image)  // src: GUESS (confidence: medium) (underline picture placed below the title text)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Render();                           // sub_1416264e0
    SKD_METHOD void Destruct_141627790();               // sub_141627790
    SKD_METHOD void SetSelected_141627670(bool selected /* src: GUESS (high) */); // sub_141627670
    SKD_METHOD void* Construct_141627820(UI_ScrollingList* parentList /* src: GUESS (low) */, void* arg3__p); // sub_141627820
    SKD_METHOD void Update_141626790(float seconds /* src: GUESS (high) */); // sub_141626790
    SKD_METHOD void PopulateItemDetails();              // sub_141627120
};

static_assert(sizeof(UI_bannerEntry) == 0x178, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, visible) == 0x08, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, enabled) == 0x09, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk0A) == 0x0A, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, left) == 0x0C, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, top) == 0x10, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, right) == 0x14, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, bottom) == 0x18, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, viewport) == 0x20, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk28) == 0x28, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, button3) == 0x30, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, childrenBegin) == 0x38, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, childrenEnd) == 0x40, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, childrenCapacityEnd) == 0x48, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, kind) == 0x50, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, itemInfo) == 0x58, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk60) == 0x60, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk68) == 0x68, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk70) == 0x70, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk74) == 0x74, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk78) == 0x78, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk7C) == 0x7C, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, centerX) == 0x80, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, centerY) == 0x84, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, pictureWidth) == 0x88, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, pictureHeight) == 0x8C, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, titleText) == 0x90, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, priceText) == 0x98, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, salePriceText) == 0xA0, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, bundleLabel) == 0xA8, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, textPanel) == 0xB0, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, shadowImage) == 0xB8, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, saleBadge) == 0xC0, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, pictureImage) == 0xC8, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, loadingImage) == 0xD0, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, ownedFrame) == 0xD8, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, glowImage) == 0xE0, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, bundleIcon) == 0xE8, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unkF0) == 0xF0, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, priceIcon) == 0xF8, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, officialIcon) == 0x100, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk108) == 0x108, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, highlight) == 0x10C, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk110) == 0x110, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk114) == 0x114, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk118) == 0x118, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk11C) == 0x11C, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk120) == 0x120, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk124) == 0x124, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, glow) == 0x128, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk12C) == 0x12C, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk130) == 0x130, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk134) == 0x134, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk138) == 0x138, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk13C) == 0x13C, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk140) == 0x140, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk144) == 0x144, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, isOnSale) == 0x145, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, authorText) == 0x148, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, tagsBegin) == 0x150, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, tagsEnd) == 0x158, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk160) == 0x160, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, unk168) == 0x168, "UI_bannerEntry layout");
static_assert(offsetof(UI_bannerEntry, titleUnderline) == 0x170, "UI_bannerEntry layout");
