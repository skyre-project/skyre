// UI_listEntry -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/I_listEntry/UI_listEntry.cpp;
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

struct UI_listEntry__OnSale;
struct Struct_141623c40;
struct Struct_141624510;
struct Struct_141626380;
struct UI_Text;
struct UI_image;
struct UI_listEntry;

struct UI_listEntry_vtbl {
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
static_assert(sizeof(UI_listEntry_vtbl) == 0x90, "UI_listEntry vtable");

struct UI_element;  // classhdr: method type
struct UI_listEntry : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~UI_listEntry();                     // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_141624050
    virtual void vf3(float a2) override;                    // slot 003  retail: sub_141622e20
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_141622de0
    virtual void vf7() override;                        // slot 007  retail: sub_141622d50
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown
    virtual void vf11();                                // slot 011  signature unknown

    // flat union member was: const UI_listEntry_vtbl* vtbl;                // classhdr: vtable access

    uint32_t kind;                            // 50  std::uint32_t  // src: GUESS (confidence: medium) (kind of element, three for a tile, handed out on a hit)
    unsigned char _pad_54[0x4];
    Struct_141624510* itemInfo;               // 58  (retail code: Struct_141624510)  // src: GUESS (confidence: medium) (details shown: title, prices, author, tags)
    uint64_t unk60;                           // 60  std::uint64_t
    uint64_t unk68;                           // 68  std::uint64_t
    float unk70;                              // 70
    float unk74;                              // 74
    float unk78;                              // 78
    float unk7C;                              // 7C
    float centerX;                            // 80  // src: GUESS (confidence: medium) (horizontal centre the tile is laid out around)
    float centerY;                            // 84  // src: GUESS (confidence: medium) (vertical centre the tile is laid out around)
    uint32_t pictureWidth;                    // 88  std::uint32_t  // src: GUESS (confidence: medium) (width of the picture, 900, also the tile width)
    uint32_t pictureHeight;                   // 8C  std::uint32_t  // src: GUESS (confidence: medium) (height of the picture, 506, a text strip is added below)
    Struct_141626380* titleText;              // 90  (retail code: Struct_141626380)  // src: GUESS (confidence: medium) (text element that shows the name of the creation)
    Struct_141623c40* priceText;              // 98  (retail code: Struct_141623c40)  // src: GUESS (confidence: medium) (shows the price or Owned, struck through during a sale)
    UI_Text* salePriceText;                   // A0  (retail code: UI_Text)  // src: GUESS (confidence: medium) (green text with the reduced price, only during a sale)
    UI_Text* bundleLabel;                     // A8  (retail code: UI_Text)  // src: GUESS (confidence: medium) (text next to the bundle icon, shown for bundles)
    UI_image* textPanel;                      // B0  (retail code: UI_image)  // src: GUESS (confidence: medium) (panel image under the title, below the picture)
    UI_image* shadowImage;                    // B8  (retail code: UI_image)  // src: GUESS (confidence: medium) (shadow picture placed around the tile)
    UI_listEntry__OnSale* saleBadge;          // C0  // src: GUESS (confidence: medium) (on sale element placed over the old price)  // type src: EXE (the code stores or reads this class here)
    UI_image* pictureImage;                   // C8  (retail code: UI_image)  // src: GUESS (confidence: medium) (image that shows the downloaded picture or a loading background)
    UI_image* loadingImage;                   // D0  (retail code: UI_image)  // src: GUESS (confidence: medium) (centred stand-in, hidden once the picture has arrived)
    UI_image* ownedFrame;                     // D8  (retail code: UI_image)  // src: GUESS (confidence: medium) (frame picture for owned creations, replaces the text panel)
    UI_image* glowImage;                      // E0  (retail code: UI_image)  // src: GUESS (confidence: medium) (glow picture shown while the tile is highlighted)
    UI_image* bundleIcon;                     // E8  (retail code: UI_image)  // src: GUESS (confidence: medium) (bundle icon, shown together with the bundle label)
    UI_image* unkF0;                          // F0  (retail code: UI_image)
    UI_image* priceIcon;                      // F8  (retail code: UI_image)  // src: GUESS (confidence: medium) (icon placed beside the price, hidden when free or owned)
    UI_image* officialIcon;                   // 100  (retail code: UI_image)  // src: GUESS (confidence: low) (icon shown for creations by the studio or the Creation Club)
    uint8_t unk108;                           // 108  std::uint8_t
    unsigned char _pad_109[0x3];
    float highlight;                          // 10C  // src: GUESS (confidence: medium) (animated amount from zero to one that raises the selected tile)
    float unk110;                             // 110  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float unk114;                             // 114
    uint32_t unk118;                          // 118  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float unk11C;                             // 11C
    uint8_t unk120[4];                        // 120  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk124;                          // 124  std::uint32_t
    float glow;                               // 128  // src: GUESS (confidence: medium) (animated strength given to the glow image)
    float unk12C;                             // 12C
    uint32_t unk130;                          // 130  std::uint32_t
    uint32_t unk134;                          // 134  std::uint32_t
    float unk138;                             // 138  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk13C;                          // 13C  std::uint32_t
    float unk140;                             // 140  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint8_t unk144;                           // 144  std::uint8_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint8_t isOnSale;                         // 145  std::uint8_t  // src: GUESS (confidence: medium) (set when the sale price differs from the normal price)
    unsigned char _pad_146[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Render();                           // sub_141624050
    SKD_METHOD long long SetSelected(bool active /* src: GUESS (medium) */); // sub_1416243f0
    SKD_METHOD void UpdateEntryText();                  // sub_141624510
    SKD_METHOD Struct_141624510* GetField58();          // sub_140145260
    SKD_METHOD bool HitTest(const float* pt, void* out__p); // sub_141622de0
    SKD_METHOD long long SetValue(UI_Text* self /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, int newFloatVal /* src: GUESS (low) */, void* srcKey__p, int newIntVal /* src: GUESS (low) */); // sub_141624330
    SKD_METHOD void MoveCenterTo(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */); // sub_141622d50
    SKD_METHOD void Update(float seconds /* src: GUESS (high) */); // sub_141622e20
    SKD_METHOD UI_listEntry* Construct_141624e90(UI_element* parent /* src: GUESS (high) */, void* content /* src: GUESS (high) */); // sub_141624e90
    SKD_METHOD void Deactivate();                       // sub_141623c40
    SKD_METHOD void LayoutChildren(float* bounds /* src: GUESS (medium) */, float* outA /* src: GUESS (low) */, float* outB /* src: GUESS (low) */); // sub_141623cc0
};

static_assert(sizeof(UI_listEntry) == 0x148, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, visible) == 0x08, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, enabled) == 0x09, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk0A) == 0x0A, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, left) == 0x0C, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, top) == 0x10, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, right) == 0x14, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, bottom) == 0x18, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, viewport) == 0x20, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk28) == 0x28, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, button3) == 0x30, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, childrenBegin) == 0x38, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, childrenEnd) == 0x40, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, childrenCapacityEnd) == 0x48, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, kind) == 0x50, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, itemInfo) == 0x58, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk60) == 0x60, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk68) == 0x68, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk70) == 0x70, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk74) == 0x74, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk78) == 0x78, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk7C) == 0x7C, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, centerX) == 0x80, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, centerY) == 0x84, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, pictureWidth) == 0x88, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, pictureHeight) == 0x8C, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, titleText) == 0x90, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, priceText) == 0x98, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, salePriceText) == 0xA0, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, bundleLabel) == 0xA8, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, textPanel) == 0xB0, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, shadowImage) == 0xB8, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, saleBadge) == 0xC0, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, pictureImage) == 0xC8, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, loadingImage) == 0xD0, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, ownedFrame) == 0xD8, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, glowImage) == 0xE0, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, bundleIcon) == 0xE8, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unkF0) == 0xF0, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, priceIcon) == 0xF8, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, officialIcon) == 0x100, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk108) == 0x108, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, highlight) == 0x10C, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk110) == 0x110, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk114) == 0x114, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk118) == 0x118, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk11C) == 0x11C, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk120) == 0x120, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk124) == 0x124, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, glow) == 0x128, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk12C) == 0x12C, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk130) == 0x130, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk134) == 0x134, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk138) == 0x138, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk13C) == 0x13C, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk140) == 0x140, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, unk144) == 0x144, "UI_listEntry layout");
static_assert(offsetof(UI_listEntry, isOnSale) == 0x145, "UI_listEntry layout");
