// SearchResultsPage -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/SearchResultsPage/SearchResultsPage.cpp, src/game/misc/SearchResultsPage/SearchResultsPage_p2.cpp;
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

struct InfiniteList;
struct MenuPageHost;
struct UI_Button3;
struct UI_Text3;
struct UI_bottomBar;
struct SearchResultsPage;

struct Struct_141613f90;  // classhdr: method type
struct Struct_141614030;  // classhdr: method type
struct Struct_1416141c0;  // classhdr: method type
struct SearchResultsPage_vtbl {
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
static_assert(sizeof(SearchResultsPage_vtbl) == 0xA8, "SearchResultsPage vtable");

struct SearchResultsPage : public UI_page {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SearchResultsPage();                // slot 000
    virtual int64_t vf2() override;                     // slot 002  retail: sub_141614680
    virtual void vf3(float a2) override;                 // slot 003  retail: sub_1416149c0
    virtual uint8_t vf4(void* a2, void* a3) override;   // slot 004  retail: sub_141614030
    virtual void vfE() override;                        // slot 00E  retail: sub_1416141c0
    virtual void vfF() override;                        // slot 00F  retail: sub_141613f90
    virtual void vf10() override;                       // slot 010  retail: sub_141613eb0
    virtual void vf11() override;                       // slot 011  retail: sub_141615120

    // flat union member was: const SearchResultsPage_vtbl* vtbl;           // classhdr: vtable access

    MenuPageHost* pageHost;                   // 60  (retail code: MenuPageHost)  // src: GUESS (confidence: medium) (host of the pages, used to open other pages)
    InfiniteList* resultList;                 // 68  (retail code: InfiniteList)  // src: GUESS (confidence: medium) (scrolling grid that holds the found creations)
    uint8_t isFillingList;                    // 70  std::uint8_t  // src: GUESS (confidence: medium) (set while the entries are replaced, stops drawing and refreshing)
    int8_t isCategoryShown;                   // 71  std::int8_t  // src: GUESS (confidence: medium) (one for a category, zero for the results of a search)
    unsigned char _pad_72[0x6];
    void* category;                           // 78  // src: GUESS (confidence: medium) (category whose creations are listed and sorted)
    float scrollOffset;                       // 80  // src: GUESS (confidence: medium) (animated scroll position, first member of the scroll animation)
    float unk84;                              // 84
    float scrollTo;                           // 88  // src: GUESS (confidence: medium) (target of the scroll animation, set to zero at start)
    uint32_t unk8C;                           // 8C  std::uint32_t
    float unk90;                              // 90
    uint32_t unk94;                           // 94  std::uint32_t
    uint32_t unk98;                           // 98  std::uint32_t
    uint32_t unk9C;                           // 9C  std::uint32_t
    float unkA0;                              // A0
    unsigned char _pad_A4[0x4];
    UI_Text3* titleText;                      // A8  (retail code: UI_Text3)  // src: GUESS (confidence: medium) (text element with the title of the page)
    UI_Text3* sortText;                       // B0  (retail code: UI_Text3)  // src: GUESS (confidence: medium) (text element that names the current sorting)
    void* searchTitle;                        // B8  // src: GUESS (confidence: medium) (string with the title of the last search)
    uint32_t searchTitleLength;               // C0  std::uint32_t  // src: GUESS (confidence: medium) (length of the search title, zero when there was no search)
    unsigned char _pad_C4[0x4];
    uint32_t unkC8;                           // C8  std::uint32_t
    uint32_t sortDirection;                   // CC  std::uint32_t  // src: GUESS (confidence: medium) (zero for ascending, one for descending)
    UI_Button3* downArrow;                    // D0  (retail code: UI_Button3)  // src: GUESS (confidence: medium) (button below the list, disabled at the last row)
    uint8_t isDownArrowHovered;               // D8  std::uint8_t  // src: GUESS (confidence: medium) (pointer is over the lower arrow, which then moves slightly)
    unsigned char _pad_D9[0x7];
    UI_Button3* upArrow;                      // E0  (retail code: UI_Button3)  // src: GUESS (confidence: medium) (button above the list, disabled at the first row)
    uint8_t isUpArrowHovered;                 // E8  std::uint8_t  // src: GUESS (confidence: medium) (pointer is over the upper arrow, which then moves slightly)
    uint8_t isInputLocked;                    // E9  std::uint8_t  // src: GUESS (confidence: medium) (set when the page opens, presses are ignored until it clears)
    unsigned char _pad_EA[0x2];
    float unkEC;                              // EC
    float inputLockElapsed;                   // F0  // src: GUESS (confidence: medium) (seconds since the page opened, ends the input lock)
    unsigned char _pad_F4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned long long ProcessMenuEvent(unsigned int* event /* src: GUESS (medium) */); // sub_141613eb0
    SKD_METHOD void HandleSelectionMessage(Struct_141613f90* msg /* src: GUESS (low) */); // sub_141613f90
    SKD_METHOD char HitTest(float* pt /* src: GUESS (medium) */, Struct_141614030* out /* src: GUESS (low) */); // sub_141614030
    SKD_METHOD void ProcessInput(Struct_1416141c0* input /* src: GUESS (medium) */); // sub_1416141c0
    SKD_METHOD void Update();                           // sub_141614680
    SKD_METHOD void Destruct();                         // sub_141615610
    SKD_METHOD SearchResultsPage* Construct();           // sub_141616c70
    SKD_METHOD void UpdateSortLabel(int sortKey /* src: GUESS (medium) */, int sortDir /* src: GUESS (medium) */); // sub_141614e30
    SKD_METHOD void RefreshListItems();                 // sub_1416157d0
    SKD_METHOD void InitLayout(MenuPageHost* parent /* src: GUESS (medium) */); // sub_141616410
    SKD_METHOD void MoveSelectionRight();               // sub_141613ba0
    SKD_METHOD void UpdateLayout(float frameDelta /* src: GUESS (medium) */);             // sub_1416149c0
    SKD_METHOD void FillBottomBar();                    // sub_141615120
    SKD_METHOD void ShowSearch(const char* title /* src: GUESS (high) */, int order /* src: GUESS (medium) */, int direction /* src: GUESS (medium) */); // sub_141615e40
    SKD_METHOD void ShowCategory(void* category__p, int order /* src: GUESS (medium) */, int direction /* src: GUESS (medium) */); // sub_141616190
    SKD_METHOD unsigned char* SetSortCriteria(unsigned sortCriteria /* src: GUESS (medium) */, unsigned sortOrder /* src: GUESS (medium) */); // sub_141614ee0
    SKD_METHOD long long Reset();                       // sub_141615940
};

static_assert(sizeof(SearchResultsPage) == 0xF8, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, visible) == 0x08, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, enabled) == 0x09, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, unk0A) == 0x0A, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, left) == 0x0C, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, top) == 0x10, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, right) == 0x14, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, bottom) == 0x18, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, viewport) == 0x20, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, unk28) == 0x28, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, button3) == 0x30, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, childrenBegin) == 0x38, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, childrenEnd) == 0x40, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, childrenCapacityEnd) == 0x48, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, unk50) == 0x50, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, bottomBar) == 0x58, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, pageHost) == 0x60, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, resultList) == 0x68, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, isFillingList) == 0x70, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, isCategoryShown) == 0x71, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, category) == 0x78, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, scrollOffset) == 0x80, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, unk84) == 0x84, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, scrollTo) == 0x88, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, unk8C) == 0x8C, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, unk90) == 0x90, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, unk94) == 0x94, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, unk98) == 0x98, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, unk9C) == 0x9C, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, unkA0) == 0xA0, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, titleText) == 0xA8, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, sortText) == 0xB0, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, searchTitle) == 0xB8, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, searchTitleLength) == 0xC0, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, unkC8) == 0xC8, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, sortDirection) == 0xCC, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, downArrow) == 0xD0, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, isDownArrowHovered) == 0xD8, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, upArrow) == 0xE0, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, isUpArrowHovered) == 0xE8, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, isInputLocked) == 0xE9, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, unkEC) == 0xEC, "SearchResultsPage layout");
static_assert(offsetof(SearchResultsPage, inputLockElapsed) == 0xF0, "SearchResultsPage layout");
