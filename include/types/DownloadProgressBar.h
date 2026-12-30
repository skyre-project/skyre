// DownloadProgressBar -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/DownloadProgressBar.cpp, src/game/interface/menus/DownloadProgressBar.cpp;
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

struct UI_image;
struct DownloadProgressBar;

struct DownloadProgressBar_vtbl {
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
static_assert(sizeof(DownloadProgressBar_vtbl) == 0x70, "DownloadProgressBar vtable");

struct DownloadProgressBar : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DownloadProgressBar();              // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415c3740
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_1415c3700

    // flat union member was: const DownloadProgressBar_vtbl* vtbl;         // classhdr: vtable access

    unsigned char _pad_50[0x8];
    void* backgroundImage;                    // 58  // src: GUESS (confidence: low) (image given the full bar width and height, updated first)
    UI_image* fillImage;                      // 60  (retail code: UI_image)  // src: GUESS (confidence: low) (image starting with almost no width inside the bar)
    uint32_t unk68;                           // 68  std::uint32_t
    uint32_t barWidth;                        // 6C  std::uint32_t  // src: GUESS (confidence: medium) (constant width given to the first image)
    uint8_t isVisible;                        // 70  std::uint8_t  // src: GUESS (confidence: medium) (images are only updated and drawn when set)
    unsigned char _pad_71[0x7];
    clib::BSString unk78;                     // 78  BSString
    clib::BSTArray<void> callbacks;           // 88  BSTArray<void>  // src: GUESS (confidence: medium) (bound callback object is added during init)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Update(float x);                    // sub_1415c3700
    SKD_METHOD long long UpdateChildren();              // sub_1415c3740
    SKD_METHOD void Destruct();                         // sub_1415c3cc0
    SKD_METHOD DownloadProgressBar* Construct(char* parent /* src: GUESS (high) */);           // sub_1415c3db0
    SKD_METHOD void Init();                             // sub_1415c39c0
};

static_assert(sizeof(DownloadProgressBar) == 0xA0, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, visible) == 0x08, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, enabled) == 0x09, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, unk0A) == 0x0A, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, left) == 0x0C, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, top) == 0x10, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, right) == 0x14, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, bottom) == 0x18, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, viewport) == 0x20, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, unk28) == 0x28, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, button3) == 0x30, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, childrenBegin) == 0x38, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, childrenEnd) == 0x40, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, childrenCapacityEnd) == 0x48, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, backgroundImage) == 0x58, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, fillImage) == 0x60, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, unk68) == 0x68, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, barWidth) == 0x6C, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, isVisible) == 0x70, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, unk78) == 0x78, "DownloadProgressBar layout");
static_assert(offsetof(DownloadProgressBar, callbacks) == 0x88, "DownloadProgressBar layout");
