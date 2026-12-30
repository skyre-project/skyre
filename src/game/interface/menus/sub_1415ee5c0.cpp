// name: UIPageManager::RefreshPages  // src: GUESS (confidence: low) (loops guarded vcalls at +0x88 over stored page objects; tail page's result returned)
// sub_1415ee5c0: UI page refresh dispatch (guarded vcalls on page objects, tail vcall on +0x60)
#include "types/UI_page.h"
#include "global_names.h"  // global names
#include "types/UI_Manager.h"

extern "C" char* DAT_14369acb8;
extern "C" char DAT_141b5a5a8[];
extern "C" char DAT_141b58240[];
extern "C" void CreationsMenu_RebuildBottomBar(UI_page* self);  // 1415f2570

extern "C" long long sub_1415ee5c0() {
    UI_Manager* pageState = (UI_Manager*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (low)
    if (pageState->unk88 != 2) {
        // first page: direct call when its vtable matches DAT_141b5a5a8, else virtual refresh
        UI_page* firstPage = (UI_page*)pageState->homePage;  // src: GUESS (low)
        if (*(void**)firstPage == (void*)UI_homePage_vftable)
            CreationsMenu_RebuildBottomBar(firstPage);  // CreationsMenu::RebuildBottomBar
        else
            firstPage->vf11();

        char* secondPage = (*(char**)&pageState->searchResultsPage);  // src: GUESS (low)
        (*(void (**)(void*))(*(char**)secondPage + 0x88))(secondPage);
        char* thirdPage = (*(char**)&pageState->searchPage);  // src: GUESS (low)
        (*(void (**)(void*))(*(char**)thirdPage + 0x88))(thirdPage);

        // fourth page: same guarded pattern, matched against DAT_141b58240
        UI_page* fourthPage = (UI_page*)(*(char**)&pageState->detailsPage);  // src: GUESS (low)
        if (*(void**)fourthPage == (void*)UI_detailsPage_vftable)
            CreationsMenu_RebuildBottomBar(fourthPage);  // CreationsMenu::RebuildBottomBar
        else
            fourthPage->vf11();

        char* fifthPage = (*(char**)&pageState->sideBar);  // src: GUESS (low)
        (*(void (**)(void*))(*(char**)fifthPage + 0x88))(fifthPage);
        char* sixthPage = (*(char**)&pageState->loadOrderPage);  // src: GUESS (low)
        (*(void (**)(void*))(*(char**)sixthPage + 0x88))(sixthPage);
        char* seventhPage = (*(char**)&pageState->archiveMenu);  // src: GUESS (low)
        (*(void (**)(void*))(*(char**)seventhPage + 0x88))(seventhPage);
        char* eighthPage = (*(char**)&pageState->filterSideBar);  // src: GUESS (low)
        (*(void (**)(void*))(*(char**)eighthPage + 0x88))(eighthPage);
    }
    // tail page: its vcall result is the function's return value
    char* tailPage = pageState->optionsPage;  // src: GUESS (low)
    return (*(long long (**)(void*))(*(char**)tailPage + 0x88))(tailPage);
}
