// SearchPage -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/SearchPage/SearchPage.cpp, src/game/misc/SearchPage/SearchPage_p2.cpp;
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

struct SearchPage;

struct Struct_141611be0;  // classhdr: method type
struct Struct_141611c60;  // classhdr: method type
struct SearchPage_vtbl {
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
static_assert(sizeof(SearchPage_vtbl) == 0xA8, "SearchPage vtable");

struct SearchPage : public UI_page {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SearchPage();                       // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_141611410
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_141611640
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_141611be0
    virtual void vfE() override;                        // slot 00E  retail: sub_141611c60
    virtual void vf11() override;                       // slot 011  retail: sub_141611f30

    // flat union member was: const SearchPage_vtbl* vtbl;                  // classhdr: vtable access

    void* unk60;                              // 60
    void* searchText;                         // 68  // src: GUESS (confidence: medium) (typed text, edited by key input and submitted as the search)
    unsigned char _pad_70[0x8];
    void* searchTextLength;                   // 78  // src: GUESS (confidence: medium) (length of the typed text, nothing is submitted when zero)
    uint64_t searchTextCapacity;              // 80  std::uint64_t  // src: GUESS (confidence: medium) (at sixteen or more the text lies on the heap)
    float textLeft;                           // 88  // src: GUESS (confidence: medium) (left edge of the text, shifted to keep the cursor visible)
    uint32_t unk8C;                           // 8C  std::uint32_t
    float textRight;                          // 90  // src: GUESS (confidence: medium) (right edge of the text, shifted together with the left)
    uint32_t unk94;                           // 94  std::uint32_t
    int32_t cursorPosition;                   // 98  std::int32_t  // src: GUESS (confidence: medium) (place in the text where a character is erased)
    unsigned char _pad_9C[0x5];
    uint8_t unkA1;                            // A1  std::uint8_t
    unsigned char _pad_A2[0x6];
    void* unkA8;                              // A8
    uint32_t searchState;                     // B0  std::uint32_t  // src: GUESS (confidence: medium) (one while the Searching text is shown and submitting is refused)
    unsigned char _pad_B4[0x4];
    uint8_t unkB8;                            // B8  std::uint8_t
    unsigned char _pad_B9[0xF];
    void* unkC8;                              // C8
    uint64_t unkD0;                           // D0  std::uint64_t
    void* missingContentPanel;                // D8  // src: GUESS (confidence: medium) (missing content panel, made visible by the toggle)
    uint8_t hasMissingContent;                // E0  std::uint8_t  // src: GUESS (confidence: medium) (set when the extra button is added, allows the panel)
    bool isMissingContentShown;               // E1  // src: GUESS (confidence: medium) (toggled by the button and copied to the panel's visibility)
    unsigned char _pad_E2[0x2];
    uint32_t unkE4;                           // E4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Update(float deltaTime /* src: GUESS (medium) */); // sub_141611640
    SKD_METHOD char HitTest(float* pt /* src: GUESS (high) */, Struct_141611be0* out /* src: GUESS (medium) */); // sub_141611be0
    SKD_METHOD void ProcessPendingInput(Struct_141611c60* state /* src: GUESS (medium) */); // sub_141611c60
    SKD_METHOD void Destruct();                         // sub_141612270
    SKD_METHOD SearchPage* Construct();                 // sub_1416128f0
    SKD_METHOD char SubmitSearchText();                 // sub_141611b30
    SKD_METHOD void Render();                           // sub_141611410
    SKD_METHOD __int64 SetupBottomBarButtons();         // sub_141611f30
};

static_assert(sizeof(SearchPage) == 0xE8, "SearchPage layout");
static_assert(offsetof(SearchPage, visible) == 0x08, "SearchPage layout");
static_assert(offsetof(SearchPage, enabled) == 0x09, "SearchPage layout");
static_assert(offsetof(SearchPage, unk0A) == 0x0A, "SearchPage layout");
static_assert(offsetof(SearchPage, left) == 0x0C, "SearchPage layout");
static_assert(offsetof(SearchPage, top) == 0x10, "SearchPage layout");
static_assert(offsetof(SearchPage, right) == 0x14, "SearchPage layout");
static_assert(offsetof(SearchPage, bottom) == 0x18, "SearchPage layout");
static_assert(offsetof(SearchPage, viewport) == 0x20, "SearchPage layout");
static_assert(offsetof(SearchPage, unk28) == 0x28, "SearchPage layout");
static_assert(offsetof(SearchPage, button3) == 0x30, "SearchPage layout");
static_assert(offsetof(SearchPage, childrenBegin) == 0x38, "SearchPage layout");
static_assert(offsetof(SearchPage, childrenEnd) == 0x40, "SearchPage layout");
static_assert(offsetof(SearchPage, childrenCapacityEnd) == 0x48, "SearchPage layout");
static_assert(offsetof(SearchPage, unk50) == 0x50, "SearchPage layout");
static_assert(offsetof(SearchPage, bottomBar) == 0x58, "SearchPage layout");
static_assert(offsetof(SearchPage, unk60) == 0x60, "SearchPage layout");
static_assert(offsetof(SearchPage, searchText) == 0x68, "SearchPage layout");
static_assert(offsetof(SearchPage, searchTextLength) == 0x78, "SearchPage layout");
static_assert(offsetof(SearchPage, searchTextCapacity) == 0x80, "SearchPage layout");
static_assert(offsetof(SearchPage, textLeft) == 0x88, "SearchPage layout");
static_assert(offsetof(SearchPage, unk8C) == 0x8C, "SearchPage layout");
static_assert(offsetof(SearchPage, textRight) == 0x90, "SearchPage layout");
static_assert(offsetof(SearchPage, unk94) == 0x94, "SearchPage layout");
static_assert(offsetof(SearchPage, cursorPosition) == 0x98, "SearchPage layout");
static_assert(offsetof(SearchPage, unkA1) == 0xA1, "SearchPage layout");
static_assert(offsetof(SearchPage, unkA8) == 0xA8, "SearchPage layout");
static_assert(offsetof(SearchPage, searchState) == 0xB0, "SearchPage layout");
static_assert(offsetof(SearchPage, unkB8) == 0xB8, "SearchPage layout");
static_assert(offsetof(SearchPage, unkC8) == 0xC8, "SearchPage layout");
static_assert(offsetof(SearchPage, unkD0) == 0xD0, "SearchPage layout");
static_assert(offsetof(SearchPage, missingContentPanel) == 0xD8, "SearchPage layout");
static_assert(offsetof(SearchPage, hasMissingContent) == 0xE0, "SearchPage layout");
static_assert(offsetof(SearchPage, isMissingContentShown) == 0xE1, "SearchPage layout");
static_assert(offsetof(SearchPage, unkE4) == 0xE4, "SearchPage layout");
