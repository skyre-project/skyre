// DescriptionBox -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/DescriptionBox/DescriptionBox.cpp, src/game/misc/DescriptionBox/DescriptionBox_p2.cpp;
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

struct TagField;
struct DescriptionBox;

struct Struct_1415e8cb0;  // classhdr: method type
struct Opaque_1415eb390_rect__p;  // classhdr: method type
struct DescriptionBox_vtbl {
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
static_assert(sizeof(DescriptionBox_vtbl) == 0x70, "DescriptionBox vtable");

struct DescriptionBox : public UI_element {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DescriptionBox();                   // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1415e9e80
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415e8db0
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_1415e8ed0
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415e8cb0

    // flat union member was: const DescriptionBox_vtbl* vtbl;              // classhdr: vtable access

    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    void* markdownText;                       // 58  // src: GUESS (confidence: medium) (markdown text element that receives the description)
    void* backgroundImage;                    // 60  // src: GUESS (confidence: medium) (image laid out ten units inside the box, drawn first)
    void* borderImage;                        // 68  // src: GUESS (confidence: medium) (image over the full box, its colour follows the focus brightness)
    void* bottomShade;                        // 70  // src: GUESS (confidence: medium) (shade image along the lower end of the box)
    void* topShade;                           // 78  // src: GUESS (confidence: medium) (shade image at the upper end, shown only when scrolled down)
    void* downButton;                         // 80  // src: GUESS (confidence: medium) (button at the bottom, shown while more text lies below)
    uint8_t isDownHovered;                    // 88  std::uint8_t  // src: GUESS (confidence: medium) (set when the pointer hits the bottom button)
    unsigned char _pad_89[0x7];
    void* upButton;                           // 90  // src: GUESS (confidence: medium) (button at the top, shown when the text is scrolled down)
    uint8_t isUpHovered;                      // 98  std::uint8_t  // src: GUESS (confidence: medium) (set when the pointer hits the top button)
    unsigned char _pad_99[0x7];
    TagField* tagField;                       // A0  // src: GUESS (confidence: medium) (row of tags laid out above the text)  // type src: EXE (the code stores or reads this class here)
    float scrollOffset;                       // A8  // src: GUESS (confidence: medium) (current animated scroll position, subtracted from the text top)
    float scrollFrom;                         // AC  // src: GUESS (confidence: medium) (position the scroll animation starts from)
    uint32_t scrollTo;                        // B0  std::uint32_t  // src: GUESS (confidence: medium) (target position of the scroll animation, step times size)
    uint32_t scrollCurve;                     // B4  std::uint32_t  // src: GUESS (confidence: medium) (easing kind of the scroll tween, one or three)
    uint32_t scrollDuration;                  // B8  std::uint32_t  // src: GUESS (confidence: medium) (seconds the scroll animation takes)
    uint32_t scrollElapsed;                   // BC  std::uint32_t  // src: GUESS (confidence: medium) (time run in the scroll tween, zeroed at each start)
    uint32_t unkC0;                           // C0  std::uint32_t
    uint32_t scrollStep;                      // C4  std::uint32_t  // src: GUESS (confidence: medium) (distance of one scroll step, 250, multiplied by the step index)
    uint32_t scrollIndex;                     // C8  std::uint32_t  // src: GUESS (confidence: medium) (number of steps scrolled down, zero hides the up button)
    float contentHeight;                      // CC  // src: GUESS (confidence: medium) (sum of all line heights plus their spacing)
    float brightness;                         // D0  // src: GUESS (confidence: medium) (animated value clamped into the border image colour)
    float brightnessFrom;                     // D4  // src: GUESS (confidence: medium) (value the brightness animation starts from)
    uint32_t brightnessTo;                    // D8  std::uint32_t  // src: GUESS (confidence: medium) (target of the brightness animation, one when focused)
    uint32_t brightnessCurve;                 // DC  std::uint32_t  // src: GUESS (confidence: medium) (easing kind of the brightness tween)
    uint32_t unkE0;                           // E0  std::uint32_t
    uint32_t brightnessElapsed;               // E4  std::uint32_t  // src: GUESS (confidence: medium) (time run in the brightness tween, zeroed at each start)
    uint32_t unkE8;                           // E8  std::uint32_t
    bool canScrollDown;                       // EC  // src: GUESS (confidence: medium) (text is higher than the box, shows the bottom button)
    unsigned char _pad_ED[0x3];
    void* unkF0;                              // F0

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char HitTest(float* pos /* src: GUESS (medium) */, Struct_1415e8cb0* outRecord /* src: GUESS (low) */); // sub_1415e8cb0
    SKD_METHOD long long Reset();                       // sub_1415e8db0
    SKD_METHOD void Update(float dt);                   // sub_1415e8ed0
    SKD_METHOD void Shutdown();                         // sub_1415e9e80
    SKD_METHOD DescriptionBox* Construct_1415e9f50(const DescriptionBox* other /* src: GUESS (medium) */); // sub_1415e9f50
    SKD_METHOD void* Construct_1415eb390(void* parent /* src: GUESS (medium) */, unsigned arg3 /* src: GUESS (low) */, Opaque_1415eb390_rect__p* rect__p); // sub_1415eb390
    SKD_METHOD void SetContent(void* text__p, char** tags /* src: GUESS (high) */, bool reset /* src: GUESS (high) */, bool noLegal /* src: GUESS (high) */); // sub_1415eaa20
};

static_assert(sizeof(DescriptionBox) == 0xF8, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, visible) == 0x08, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, enabled) == 0x09, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unk0A) == 0x0A, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, left) == 0x0C, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, top) == 0x10, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, right) == 0x14, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, bottom) == 0x18, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, viewport) == 0x20, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unk28) == 0x28, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, button3) == 0x30, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, childrenBegin) == 0x38, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, childrenEnd) == 0x40, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, childrenCapacityEnd) == 0x48, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unk50) == 0x50, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, markdownText) == 0x58, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, backgroundImage) == 0x60, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, borderImage) == 0x68, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, bottomShade) == 0x70, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, topShade) == 0x78, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, downButton) == 0x80, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, isDownHovered) == 0x88, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, upButton) == 0x90, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, isUpHovered) == 0x98, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, tagField) == 0xA0, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, scrollOffset) == 0xA8, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, scrollFrom) == 0xAC, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, scrollTo) == 0xB0, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, scrollCurve) == 0xB4, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, scrollDuration) == 0xB8, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, scrollElapsed) == 0xBC, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkC0) == 0xC0, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, scrollStep) == 0xC4, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, scrollIndex) == 0xC8, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, contentHeight) == 0xCC, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, brightness) == 0xD0, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, brightnessFrom) == 0xD4, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, brightnessTo) == 0xD8, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, brightnessCurve) == 0xDC, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkE0) == 0xE0, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, brightnessElapsed) == 0xE4, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkE8) == 0xE8, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, canScrollDown) == 0xEC, "DescriptionBox layout");
static_assert(offsetof(DescriptionBox, unkF0) == 0xF0, "DescriptionBox layout");
