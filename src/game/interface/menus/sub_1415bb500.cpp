// name: UIPageManager::SetPageState  // src: GUESS (confidence: low) (early-outs if unchanged, stores a global state byte, then calls virtual +0x88 on each UI page slot)
// sub_1415bb500: sets UI state byte; if changed, invokes +0x88 virtuals on UI page objects (homePage/detailsPage special-cased).
#include "types/UI_page.h"
#include "global_names.h"  // global names
struct UI_page;

namespace {
// Struct_1415bb500_pageMgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415bb500_pageMgr {
    unsigned char _pad_0[0x88];
    int unk88;  // 88
};
static_assert(sizeof(Struct_1415bb500_pageMgr) == 0x8C, "Struct_1415bb500_pageMgr layout");
}
extern "C" void CreationsMenu_RebuildBottomBar(UI_page* self);  // 1415f2570
extern "C" char DAT_1420daa87;
extern "C" char* DAT_14369acb8;
extern "C" char DAT_141b5a5a8[];
extern "C" char DAT_141b58240[];

extern "C" void sub_1415bb500(char newState /* src: GUESS (medium) */) {
    if (newState == g_UIPageManager_SetPageState_flag) return;
    char** pageMgr = (char**)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (low) (global UI page manager)
    g_UIPageManager_SetPageState_flag = newState;
    if (((Struct_1415bb500_pageMgr*)pageMgr)->unk88 != 2) {
        char* page = pageMgr[3];  // src: GUESS (low) (page slot 3)
        if (*(char**)page == UI_homePage_vftable)
            CreationsMenu_RebuildBottomBar((UI_page*)page);
        else
            ((UI_page*)page)->vf11();  // src: GUESS (confidence: medium) (read off the code: vcall UI_page)
        page = pageMgr[4];
        (*(void (**)(void*))(*(char**)page + 0x88))(page);
        page = pageMgr[5];
        (*(void (**)(void*))(*(char**)page + 0x88))(page);
        page = pageMgr[6];
        if (*(char**)page == UI_detailsPage_vftable)
            CreationsMenu_RebuildBottomBar((UI_page*)page);
        else
            (*(void (**)(void*))(*(char**)page + 0x88))(page);
        page = pageMgr[7];
        (*(void (**)(void*))(*(char**)page + 0x88))(page);
        page = pageMgr[8];
        (*(void (**)(void*))(*(char**)page + 0x88))(page);
        page = pageMgr[10];
        (*(void (**)(void*))(*(char**)page + 0x88))(page);
        page = pageMgr[11];
        (*(void (**)(void*))(*(char**)page + 0x88))(page);
    }
    char* page = pageMgr[12];  // src: GUESS (low) (page slot 12)
    (*(void (**)(void*))(*(char**)page + 0x88))(page);
}
