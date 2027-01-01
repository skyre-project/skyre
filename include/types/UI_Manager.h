// UI_Manager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/UI_Manager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct UI_page;
struct UI_Manager {
    SKD_METHOD char* Construct_1415f0720(int menuMode /* src: GUESS (low) */);       // sub_1415f0720

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint64_t pageStackBegin;                 // 00  // src: GUESS (confidence: medium) (start of the vector of page numbers, last one is shown)
    char* pageStackEnd;                      // 08  // src: GUESS (confidence: medium) (end of the page number vector, moves up on push)
    void* pageStackCapacityEnd;              // 10  // src: GUESS (confidence: medium) (push reallocates the vector when the end reaches it)
    UI_page* homePage;                       // 18  // src: GUESS (confidence: medium) (initialised as home page, updated for page number zero)  // type src: EXE (the code stores or reads this class here)
    uint64_t searchResultsPage;              // 20  // src: GUESS (confidence: medium) (initialised by the search results page layout function)
    uint64_t searchPage;                     // 28  // src: GUESS (confidence: medium) (initialised by the search page function)
    uint64_t detailsPage;                    // 30  // src: GUESS (confidence: medium) (compared with the details page class, updated for page one)
    uint64_t sideBar;                        // 38  // src: GUESS (confidence: medium) (its child elements are created by the side bar function)
    uint64_t loadOrderPage;                  // 40  // src: GUESS (confidence: medium) (initialised by the load order function)
    char* offlineLoadOrder;                  // 48  // src: GUESS (confidence: medium) (offline load order object made in menu mode two)
    uint64_t archiveMenu;                    // 50  // src: GUESS (confidence: medium) (initialised by the load order archive menu functions)
    uint64_t filterSideBar;                  // 58  // src: GUESS (confidence: medium) (set up by the filter side bar function)
    char* optionsPage;                       // 60  // src: GUESS (confidence: medium) (options object, its widgets are initialised by the options function)
    char* topBar;                            // 68  // src: GUESS (confidence: medium) (top bar object, laid out by the top bar function)
    char* mainPage;                          // 70  // src: GUESS (confidence: medium) (home page or offline load order, drawn when stack is short)
    char* borderImage;                       // 78  // src: GUESS (confidence: medium) (image drawn left and right of the page area)
    uint64_t splashMenu;                     // 80  // src: GUESS (confidence: medium) (splash object drawn until its timer ends, then deleted)
    int32_t unk88;                           // 88
    unsigned char _pad_8C[0x4];
    uint64_t overlaysBegin;                  // 90  // src: GUESS (confidence: medium) (start of elements updated and drawn on top, deleted when pending)
    uint64_t overlaysEnd;                    // 98  // src: GUESS (confidence: medium) (end of the list of elements drawn on top)
    uint64_t unkA0;                          // A0
    unsigned char _pad_A8[0x8];
    uint64_t unkB0;                          // B0
};
static_assert(offsetof(UI_Manager, unkB0) == 0xB0, "UI_Manager layout");
