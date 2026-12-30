// StorageSpaceBar -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/StorageSpaceBar.cpp, src/game/interface/menus/StorageSpaceBar.cpp;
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
struct StorageSpaceBar;

struct StorageSpaceBar_vtbl {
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
};
static_assert(sizeof(StorageSpaceBar_vtbl) == 0x78, "StorageSpaceBar vtable");

struct UI_page;  // classhdr: method type
struct StorageSpaceBar : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~StorageSpaceBar();                  // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415f3080
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_1415f2ee0
    virtual int64_t vfE();                              // slot 00E  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 2 retail implementation(s) read no more)

    // flat union member was: const StorageSpaceBar_vtbl* vtbl;             // classhdr: vtable access

    unsigned char _pad_50[0x8];
    void* backgroundImage;                    // 58  // src: GUESS (confidence: medium) (image covering the full bar, drawn first)
    UI_image* usedBar;                        // 60  (retail code: UI_image)  // src: GUESS (confidence: medium) (image whose width is the used share of the space)
    UI_image* pendingBar;                     // 68  (retail code: UI_image)  // src: GUESS (confidence: medium) (pulsing image after the used part, red when space is short)
    UI_Text3* usedLabel;                      // 70  (retail code: UI_Text3)  // src: GUESS (confidence: medium) (receives the text of the used size)
    UI_Text3* freeLabel;                      // 78  (retail code: UI_Text3)  // src: GUESS (confidence: medium) (receives the text of the free size)
    int64_t unk80;                            // 80  std::int64_t
    int64_t selectedSize;                     // 88  std::int64_t  // src: GUESS (confidence: medium) (set from the selected card size, compared with the free space)
    int64_t freeSpace;                        // 90  std::int64_t  // src: GUESS (confidence: medium) (formatted with the text Free, clamped to the total)
    uint8_t hasEnoughSpace;                   // 98  std::uint8_t  // src: GUESS (confidence: medium) (set to selected size below free space, chooses grey or red)
    unsigned char _pad_99[0x7];
    double unkA0;                             // A0
    uint8_t unkA8;                            // A8  std::uint8_t
    unsigned char _pad_A9[0x7];
    double barWidth;                          // B0  // src: GUESS (confidence: medium) (shares are scaled by it, width of the background)
    float unkB8;                              // B8
    unsigned char _pad_BC[0x4];
    clib::BSTArray<void> listeners;           // C0  BSTArray<void>  // src: GUESS (confidence: low) (array of counted entries released on destruction, events are registered)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Update(float dt);              // sub_1415f2ee0
    SKD_METHOD long long UpdateChildren();              // sub_1415f3080
    SKD_METHOD void** UpdateLayout();                   // sub_1415f3440
    SKD_METHOD void Destruct_1415f3690();                         // sub_1415f3690
    SKD_METHOD void InitLayout();                       // sub_1415f3850
    SKD_METHOD void* Construct_1415f4200(UI_page* parent /* src: GUESS (high) */); // sub_1415f4200
    SKD_METHOD void FormatUsage();                      // sub_1415f30d0
};

static_assert(sizeof(StorageSpaceBar) == 0xD8, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, visible) == 0x08, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, enabled) == 0x09, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, unk0A) == 0x0A, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, left) == 0x0C, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, top) == 0x10, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, right) == 0x14, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, bottom) == 0x18, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, viewport) == 0x20, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, unk28) == 0x28, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, button3) == 0x30, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, childrenBegin) == 0x38, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, childrenEnd) == 0x40, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, childrenCapacityEnd) == 0x48, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, backgroundImage) == 0x58, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, usedBar) == 0x60, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, pendingBar) == 0x68, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, usedLabel) == 0x70, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, freeLabel) == 0x78, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, unk80) == 0x80, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, selectedSize) == 0x88, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, freeSpace) == 0x90, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, hasEnoughSpace) == 0x98, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, unkA0) == 0xA0, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, unkA8) == 0xA8, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, barWidth) == 0xB0, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, unkB8) == 0xB8, "StorageSpaceBar layout");
static_assert(offsetof(StorageSpaceBar, listeners) == 0xC0, "StorageSpaceBar layout");
