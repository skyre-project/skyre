// MissingContent -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/MissingContent/MissingContent.cpp, src/game/misc/MissingContent/MissingContent_p2.cpp;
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

struct UI_Text;
struct UI_image;
struct MissingContent;

struct Opaque_141621a00_a3__p;  // classhdr: method type
struct MenuPageHost;  // classhdr: method type
struct MissingContent_vtbl {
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
static_assert(sizeof(MissingContent_vtbl) == 0xA8, "MissingContent vtable");

struct MissingContent : public UI_page {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MissingContent();                   // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_141621720
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_1416214b0

    // flat union member was: const MissingContent_vtbl* vtbl;              // classhdr: vtable access

    uint64_t unk60;                           // 60  std::uint64_t
    UI_image* backgroundImage;                // 68  (retail code: UI_image)  // src: GUESS (confidence: medium) (image child stretched over the whole content rectangle)
    UI_Text* headerText;                      // 70  (retail code: UI_Text)  // src: GUESS (confidence: medium) (text child showing the missing content message above the list)
    UI_Text* listText;                        // 78  (retail code: UI_Text)  // src: GUESS (confidence: medium) (text child that receives the joined list of names)
    uint8_t contentNames[16];                 // 80  std::uint8_t [0x10]  // src: GUESS (confidence: medium) (array of strings, one added per missing content entry)
    uint8_t unk90[8];                         // 90  std::uint8_t [0x8]
    uint8_t contentListString;                // 98  std::uint8_t  // src: GUESS (confidence: medium) (string joined from all names by newlines, then shown)
    unsigned char _pad_99[0xF];
    uint64_t unkA8;                           // A8  std::uint64_t
    uint64_t contentListCapacity;             // B0  std::uint64_t  // src: GUESS (confidence: medium) (string capacity, compared with 16 to pick heap storage)
    uint64_t unkB8;                           // B8  std::uint64_t
    void* textStyle;                          // C0  // src: GUESS (confidence: medium) (text style created once and passed to both texts)
    float scrollOffset;                       // C8  // src: GUESS (confidence: medium) (animated current scroll, subtracted from the text position)
    float scrollStart;                        // CC  // src: GUESS (confidence: medium) (scroll value from before the new animation starts)
    float scrollTarget;                       // D0  // src: SHAPE (gap member: 3 accesses in 2 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (step times step size, end of the scroll animation)
    uint32_t unkD4;                           // D4  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    float unkD8;                              // D8
    uint8_t unkDC[8];                         // DC  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    float contentLeft;                        // E4  // src: GUESS (confidence: medium) (left edge of the content rectangle, used as x)
    float contentTop;                         // E8  // src: GUESS (confidence: medium) (top edge of the content rectangle, used as y)
    uint32_t unkEC;                           // EC  std::uint32_t
    float contentBottom;                      // F0  // src: SHAPE (gap member: 3 accesses in 2 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (bottom edge, minus top gives the visible height)
    uint32_t scrollStep;                      // F4  std::uint32_t  // src: GUESS (confidence: medium) (counted up per scroll, reset when the list is filled)
    uint32_t scrollStepSize;                  // F8  std::uint32_t  // src: GUESS (confidence: medium) (distance per scroll step, multiplied with the step)
    unsigned char _pad_FC[0x4];
    uint64_t eventHandler;                    // 100  std::uint64_t  // src: GUESS (confidence: medium) (shared marketplace event handler that fills the list)
    void* eventHandlerControl;                // 108  // src: GUESS (confidence: medium) (reference count block of the shared event handler)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Update(float dt /* src: GUESS (low) */); // sub_1416214b0
    SKD_METHOD __int64 Shutdown();                      // sub_141621720
    __declspec(noinline) void Destruct();                         // sub_141621be0
    SKD_METHOD void* Construct();                       // sub_1416225f0
    SKD_METHOD void PopulateList(void* a2, Opaque_141621a00_a3__p* a3__p, int a4); // sub_141621a00
    SKD_METHOD void SetupUI(MenuPageHost* parent /* src: GUESS (low) */); // sub_141621fb0
};

static_assert(sizeof(MissingContent) == 0x110, "MissingContent layout");
static_assert(offsetof(MissingContent, visible) == 0x08, "MissingContent layout");
static_assert(offsetof(MissingContent, enabled) == 0x09, "MissingContent layout");
static_assert(offsetof(MissingContent, unk0A) == 0x0A, "MissingContent layout");
static_assert(offsetof(MissingContent, left) == 0x0C, "MissingContent layout");
static_assert(offsetof(MissingContent, top) == 0x10, "MissingContent layout");
static_assert(offsetof(MissingContent, right) == 0x14, "MissingContent layout");
static_assert(offsetof(MissingContent, bottom) == 0x18, "MissingContent layout");
static_assert(offsetof(MissingContent, viewport) == 0x20, "MissingContent layout");
static_assert(offsetof(MissingContent, unk28) == 0x28, "MissingContent layout");
static_assert(offsetof(MissingContent, button3) == 0x30, "MissingContent layout");
static_assert(offsetof(MissingContent, childrenBegin) == 0x38, "MissingContent layout");
static_assert(offsetof(MissingContent, childrenEnd) == 0x40, "MissingContent layout");
static_assert(offsetof(MissingContent, childrenCapacityEnd) == 0x48, "MissingContent layout");
static_assert(offsetof(MissingContent, unk50) == 0x50, "MissingContent layout");
static_assert(offsetof(MissingContent, bottomBar) == 0x58, "MissingContent layout");
static_assert(offsetof(MissingContent, unk60) == 0x60, "MissingContent layout");
static_assert(offsetof(MissingContent, backgroundImage) == 0x68, "MissingContent layout");
static_assert(offsetof(MissingContent, headerText) == 0x70, "MissingContent layout");
static_assert(offsetof(MissingContent, listText) == 0x78, "MissingContent layout");
static_assert(offsetof(MissingContent, contentNames) == 0x80, "MissingContent layout");
static_assert(offsetof(MissingContent, unk90) == 0x90, "MissingContent layout");
static_assert(offsetof(MissingContent, contentListString) == 0x98, "MissingContent layout");
static_assert(offsetof(MissingContent, unkA8) == 0xA8, "MissingContent layout");
static_assert(offsetof(MissingContent, contentListCapacity) == 0xB0, "MissingContent layout");
static_assert(offsetof(MissingContent, unkB8) == 0xB8, "MissingContent layout");
static_assert(offsetof(MissingContent, textStyle) == 0xC0, "MissingContent layout");
static_assert(offsetof(MissingContent, scrollOffset) == 0xC8, "MissingContent layout");
static_assert(offsetof(MissingContent, scrollStart) == 0xCC, "MissingContent layout");
static_assert(offsetof(MissingContent, scrollTarget) == 0xD0, "MissingContent layout");
static_assert(offsetof(MissingContent, unkD4) == 0xD4, "MissingContent layout");
static_assert(offsetof(MissingContent, unkD8) == 0xD8, "MissingContent layout");
static_assert(offsetof(MissingContent, unkDC) == 0xDC, "MissingContent layout");
static_assert(offsetof(MissingContent, contentLeft) == 0xE4, "MissingContent layout");
static_assert(offsetof(MissingContent, contentTop) == 0xE8, "MissingContent layout");
static_assert(offsetof(MissingContent, unkEC) == 0xEC, "MissingContent layout");
static_assert(offsetof(MissingContent, contentBottom) == 0xF0, "MissingContent layout");
static_assert(offsetof(MissingContent, scrollStep) == 0xF4, "MissingContent layout");
static_assert(offsetof(MissingContent, scrollStepSize) == 0xF8, "MissingContent layout");
static_assert(offsetof(MissingContent, eventHandler) == 0x100, "MissingContent layout");
static_assert(offsetof(MissingContent, eventHandlerControl) == 0x108, "MissingContent layout");
