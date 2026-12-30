// name: UIManager::Update  // src: GUESS (confidence: low) (iterates fixed child slots calling vtable+0x88 with UI_homePage/UI_detailsPage vtable checks, then t)
// sub_1415d39f0: if global->+0x88 != 2, call +0x18/+0x30 (special-cased for UI_homePage/UI_detailsPage vtables) and virtual slot 0x88 on several children; then tail-dispatch slot 0x88 on +0x60.
#include "types/UI_page.h"
#include "global_names.h"  // global names
#include "types/UI_Manager.h"

#define VCALL0(o) (*(void (**)(void*))(*(char**)(o) + 0x88))((void*)(o))
extern "C" void CreationsMenu_RebuildBottomBar(UI_page* self);  // 1415f2570
extern "C" char DAT_141b5a5a8[];
extern "C" char DAT_141b58240[];
extern "C" char* DAT_14369acb8;

extern "C" long long sub_1415d39f0() {
    char* uiManager = g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (medium) global UI manager object; +0x88 is a state field
    if (((UI_Manager*)uiManager)->unk88 != 2) {
        UI_page* firstChild = (UI_page*)((UI_Manager*)uiManager)->homePage;  // src: GUESS (low) child at +0x18
        if (*(void**)firstChild == (void*)UI_homePage_vftable)
            CreationsMenu_RebuildBottomBar(firstChild);
        else
            VCALL0((char*)firstChild);
        VCALL0((*(char**)&((UI_Manager*)uiManager)->searchResultsPage));
        VCALL0((*(char**)&((UI_Manager*)uiManager)->searchPage));
        UI_page* secondChild = (UI_page*)(*(char**)&((UI_Manager*)uiManager)->detailsPage);  // src: GUESS (low) child at +0x30
        if (*(void**)secondChild == (void*)UI_detailsPage_vftable)
            CreationsMenu_RebuildBottomBar(secondChild);
        else
            VCALL0((char*)secondChild);
        VCALL0((*(char**)&((UI_Manager*)uiManager)->sideBar));
        VCALL0((*(char**)&((UI_Manager*)uiManager)->loadOrderPage));
        VCALL0((*(char**)&((UI_Manager*)uiManager)->archiveMenu));
        VCALL0((*(char**)&((UI_Manager*)uiManager)->filterSideBar));
    }
    char* tailObj = ((UI_Manager*)uiManager)->optionsPage;  // src: GUESS (low) object dispatched last
    return (*(long long (**)(void*))(*(char**)tailObj + 0x88))(tailObj);
}
