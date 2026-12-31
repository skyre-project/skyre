// HUDMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HUDMenu.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with HUDMenu.cpp.
#include "types/HUDMenu.h"
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "types/HUDData.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" void TutorialMenu_OpenTutorialMenu(int);

// sub_1409358f0  name: HUDMenu::SetFavorMode  // src: LE_MAP (?SetFavorMode@HUDMenu@@SAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 7.4)
// sub_1409358f0 -- under allocation-tag scope 0x46: allocate a queue entry from DAT_1421a05c0 (sub_14116e1b0, pool at
// DAT_1421a05c8+0x10), tag it kind 0x1b with the flag byte at +0x40 and enqueue it into DAT_1421a05c8+0xa0
// (sub_1401b47f0); when the flag is set also fire notification 0x101 (sub_140987240).
// static
void HUDMenu::SetFavorMode(unsigned char flag) {
    SKD_FN(1409358f0);
    AutoMemContext tag(MC_UI_SYSTEM);
    HUDData* hudData = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium) new HUD message entry
    if (hudData) {
        hudData->type = 0x1b;
        (*(unsigned char*)&hudData->show) = flag;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, hudData);
    }
    if (flag) TutorialMenu_OpenTutorialMenu(0x101);
}
