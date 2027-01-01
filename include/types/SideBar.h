// SideBar -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/SideBar/SideBar.cpp;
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

struct ArrowScroller;
struct MenuPageHost;
struct UI_bottomBar;
struct UI_element;
struct UI_image;
struct SideBar;

struct Struct_1415fad30;  // classhdr: method type
struct Struct_1415fae50;  // classhdr: method type
struct Struct_1415faf70;  // classhdr: method type
struct SideBar_vtbl {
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
static_assert(sizeof(SideBar_vtbl) == 0xA8, "SideBar vtable");

struct SideBar : public UI_page {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SideBar();                          // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_1415fb300
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_1415fb5a0
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_1415fae50
    virtual void vfE() override;                        // slot 00E  retail: sub_1415faf70
    virtual void vfF() override;                        // slot 00F  retail: sub_1415fad30
    virtual void vf10() override;                       // slot 010  retail: sub_1415fad00
    virtual void vf11() override;                       // slot 011  retail: sub_1415fc130

    // flat union member was: const SideBar_vtbl* vtbl;                     // classhdr: vtable access

    MenuPageHost* pageHost;                   // 60  (retail code: MenuPageHost)  // src: GUESS (confidence: medium) (the page host given at setup, used to navigate between pages)
    void* itemsBegin;                         // 68  // src: GUESS (confidence: medium) (start of the vector of side bar entries)
    void* itemsEnd;                           // 70  // src: GUESS (confidence: medium) (end of the entry vector, entry count comes from it)
    uint64_t itemsCapacityEnd;                // 78  std::uint64_t  // src: GUESS (confidence: medium) (end of the entry buffer, gives its size when freed)
    float scrollOffset;                       // 80  // src: GUESS (confidence: medium) (current animated scroll position, added to the list top)
    float scrollFrom;                         // 84  // src: GUESS (confidence: medium) (position the scroll animation starts from)
    float scrollTo;                           // 88  // src: GUESS (confidence: medium) (target position of the scroll animation)
    int32_t scrollCurve;                      // 8C  std::int32_t  // src: GUESS (confidence: medium) (easing kind of the scroll tween, one or three)
    float scrollDuration;                     // 90  // src: GUESS (confidence: medium) (seconds the scroll animation takes, a quarter second)
    int32_t scrollElapsed;                    // 94  std::int32_t  // src: GUESS (confidence: medium) (time run in the scroll tween, zeroed at each start)
    uint32_t scrollDelay;                     // 98  std::uint32_t  // src: GUESS (confidence: low) (last member of the scroll tween, always cleared with it)
    int32_t selectedIndex;                    // 9C  std::int32_t  // src: GUESS (confidence: medium) (index of the focused entry, drawn larger and opened on accept)
    float itemSpacing;                        // A0  // src: GUESS (confidence: medium) (distance between two entries, multiplied by the index)
    float listTop;                            // A4  // src: GUESS (confidence: medium) (base height of the list before the scroll offset)
    void* backgroundImage;                    // A8  // src: GUESS (confidence: medium) (image stretched over the full screen, drawn first)
    UI_image* panelImage;                     // B0  (retail code: UI_image)  // src: GUESS (confidence: medium) (bordered image behind the side bar, as wide as the bar)
    UI_image* dividerImage;                   // B8  (retail code: UI_image)  // src: GUESS (confidence: medium) (thin line drawn between the first entries and the rest)
    int32_t hiddenBeforeSelected;             // C0  std::int32_t  // src: GUESS (confidence: medium) (count of hidden entries up to the selected one)
    int32_t dividerRow;                       // C4  std::int32_t  // src: GUESS (confidence: medium) (visible entries among the first nine, places the divider line)
    int32_t hiddenCount;                      // C8  std::int32_t  // src: GUESS (confidence: medium) (count of hidden entries, subtracted from the total when scrolling)
    unsigned char _pad_CC[0x4];
    uint64_t hiddenNamesBegin;                // D0  std::uint64_t  // src: GUESS (confidence: medium) (start of the string vector of entry names to hide)
    uint64_t hiddenNamesEnd;                  // D8  std::uint64_t  // src: GUESS (confidence: medium) (end of the string vector of entry names to hide)
    uint64_t unkE0;                           // E0  std::uint64_t
    ArrowScroller* upArrow;                   // E8  // src: GUESS (confidence: medium) (arrow that moves to the previous entry)  // type src: EXE (the code stores or reads this class here)
    UI_element* downArrow;                    // F0  (retail code: UI_element)  // src: GUESS (confidence: medium) (arrow that moves to the next entry)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void UpdateFocus(Struct_1415fad30* focusEntry /* src: GUESS (medium) */); // sub_1415fad30
    SKD_METHOD char HitTest(float* pt /* src: GUESS (medium) */, Struct_1415fae50* out /* src: GUESS (low) */); // sub_1415fae50
    SKD_METHOD void ProcessInputState(Struct_1415faf70* inputState /* src: GUESS (medium) */); // sub_1415faf70
    SKD_METHOD void Render();                           // sub_1415fb300
    SKD_METHOD void Update(float deltaTime /* src: GUESS (low) */); // sub_1415fb5a0
    SKD_METHOD SideBar* Construct();                    // sub_1415fd1e0
    SKD_METHOD void ScrollDown();                       // sub_1415fba20
    SKD_METHOD void MoveToPrevEnabledItem();            // sub_1415fbe70
    SKD_METHOD void HandleFocusChange(void* key__p);    // sub_1415fc030
    __declspec(noinline) void Destruct_1415fc340();               // sub_1415fc340
    SKD_METHOD long long FindOrCreateNodeByName(const char* name /* src: GUESS (medium) (C string key) */); // sub_1415fc930
    SKD_METHOD void OpenSelectedCategory();         // sub_1415fb8b0
    SKD_METHOD __int64 AdvanceSelection();              // sub_1415fbca0
};

static_assert(sizeof(SideBar) == 0xF8, "SideBar layout");
static_assert(offsetof(SideBar, visible) == 0x08, "SideBar layout");
static_assert(offsetof(SideBar, enabled) == 0x09, "SideBar layout");
static_assert(offsetof(SideBar, unk0A) == 0x0A, "SideBar layout");
static_assert(offsetof(SideBar, left) == 0x0C, "SideBar layout");
static_assert(offsetof(SideBar, top) == 0x10, "SideBar layout");
static_assert(offsetof(SideBar, right) == 0x14, "SideBar layout");
static_assert(offsetof(SideBar, bottom) == 0x18, "SideBar layout");
static_assert(offsetof(SideBar, viewport) == 0x20, "SideBar layout");
static_assert(offsetof(SideBar, unk28) == 0x28, "SideBar layout");
static_assert(offsetof(SideBar, button3) == 0x30, "SideBar layout");
static_assert(offsetof(SideBar, childrenBegin) == 0x38, "SideBar layout");
static_assert(offsetof(SideBar, childrenEnd) == 0x40, "SideBar layout");
static_assert(offsetof(SideBar, childrenCapacityEnd) == 0x48, "SideBar layout");
static_assert(offsetof(SideBar, unk50) == 0x50, "SideBar layout");
static_assert(offsetof(SideBar, bottomBar) == 0x58, "SideBar layout");
static_assert(offsetof(SideBar, pageHost) == 0x60, "SideBar layout");
static_assert(offsetof(SideBar, itemsBegin) == 0x68, "SideBar layout");
static_assert(offsetof(SideBar, itemsEnd) == 0x70, "SideBar layout");
static_assert(offsetof(SideBar, itemsCapacityEnd) == 0x78, "SideBar layout");
static_assert(offsetof(SideBar, scrollOffset) == 0x80, "SideBar layout");
static_assert(offsetof(SideBar, scrollFrom) == 0x84, "SideBar layout");
static_assert(offsetof(SideBar, scrollTo) == 0x88, "SideBar layout");
static_assert(offsetof(SideBar, scrollCurve) == 0x8C, "SideBar layout");
static_assert(offsetof(SideBar, scrollDuration) == 0x90, "SideBar layout");
static_assert(offsetof(SideBar, scrollElapsed) == 0x94, "SideBar layout");
static_assert(offsetof(SideBar, scrollDelay) == 0x98, "SideBar layout");
static_assert(offsetof(SideBar, selectedIndex) == 0x9C, "SideBar layout");
static_assert(offsetof(SideBar, itemSpacing) == 0xA0, "SideBar layout");
static_assert(offsetof(SideBar, listTop) == 0xA4, "SideBar layout");
static_assert(offsetof(SideBar, backgroundImage) == 0xA8, "SideBar layout");
static_assert(offsetof(SideBar, panelImage) == 0xB0, "SideBar layout");
static_assert(offsetof(SideBar, dividerImage) == 0xB8, "SideBar layout");
static_assert(offsetof(SideBar, hiddenBeforeSelected) == 0xC0, "SideBar layout");
static_assert(offsetof(SideBar, dividerRow) == 0xC4, "SideBar layout");
static_assert(offsetof(SideBar, hiddenCount) == 0xC8, "SideBar layout");
static_assert(offsetof(SideBar, hiddenNamesBegin) == 0xD0, "SideBar layout");
static_assert(offsetof(SideBar, hiddenNamesEnd) == 0xD8, "SideBar layout");
static_assert(offsetof(SideBar, unkE0) == 0xE0, "SideBar layout");
static_assert(offsetof(SideBar, upArrow) == 0xE8, "SideBar layout");
static_assert(offsetof(SideBar, downArrow) == 0xF0, "SideBar layout");
