// name: UIPageManager::RefreshPages  // src: GUESS (confidence: low) (loops guarded vcalls at +0x88 over stored page objects; tail page's result returned)
// sub_1415ee5c0: UI page refresh dispatch (guarded vcalls on page objects, tail vcall on +0x60)
#include "types/UI_page.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415ee5c0_pageState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ee5c0_pageState {
    unsigned char _pad_0[0x18];
    char* unk18;                        // 18
    char* unk20;                        // 20
    char* unk28;                        // 28
    char* unk30;                        // 30
    char* unk38;                        // 38
    char* unk40;                        // 40
    unsigned char _pad_48[0x8];
    char* unk50;                        // 50
    char* unk58;                        // 58
    char* unk60;                        // 60
    unsigned char _pad_68[0x20];
    int unk88;  // 88
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_1415ee5c0_pageState) == 0x90, "Struct_1415ee5c0_pageState layout");
}
extern "C" char* DAT_14369acb8;
extern "C" char DAT_141b5a5a8[];
extern "C" char DAT_141b58240[];
extern "C" void CreationsMenu_RebuildBottomBar(UI_page* self);  // 1415f2570

extern "C" long long sub_1415ee5c0() {
    Struct_1415ee5c0_pageState* pageState = (Struct_1415ee5c0_pageState*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (low)
    if (pageState->unk88 != 2) {
        // first page: direct call when its vtable matches DAT_141b5a5a8, else virtual refresh
        UI_page* firstPage = (UI_page*)pageState->unk18;  // src: GUESS (low)
        if (*(void**)firstPage == (void*)UI_homePage_vftable)
            CreationsMenu_RebuildBottomBar(firstPage);  // CreationsMenu::RebuildBottomBar
        else
            firstPage->vf11();

        char* secondPage = pageState->unk20;  // src: GUESS (low)
        (*(void (**)(void*))(*(char**)secondPage + 0x88))(secondPage);
        char* thirdPage = pageState->unk28;  // src: GUESS (low)
        (*(void (**)(void*))(*(char**)thirdPage + 0x88))(thirdPage);

        // fourth page: same guarded pattern, matched against DAT_141b58240
        UI_page* fourthPage = (UI_page*)pageState->unk30;  // src: GUESS (low)
        if (*(void**)fourthPage == (void*)UI_detailsPage_vftable)
            CreationsMenu_RebuildBottomBar(fourthPage);  // CreationsMenu::RebuildBottomBar
        else
            fourthPage->vf11();

        char* fifthPage = pageState->unk38;  // src: GUESS (low)
        (*(void (**)(void*))(*(char**)fifthPage + 0x88))(fifthPage);
        char* sixthPage = pageState->unk40;  // src: GUESS (low)
        (*(void (**)(void*))(*(char**)sixthPage + 0x88))(sixthPage);
        char* seventhPage = pageState->unk50;  // src: GUESS (low)
        (*(void (**)(void*))(*(char**)seventhPage + 0x88))(seventhPage);
        char* eighthPage = pageState->unk58;  // src: GUESS (low)
        (*(void (**)(void*))(*(char**)eighthPage + 0x88))(eighthPage);
    }
    // tail page: its vcall result is the function's return value
    char* tailPage = pageState->unk60;  // src: GUESS (low)
    return (*(long long (**)(void*))(*(char**)tailPage + 0x88))(tailPage);
}
