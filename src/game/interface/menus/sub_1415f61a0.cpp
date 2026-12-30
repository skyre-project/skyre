// name: Menu::OnOKButtonPressed  // src: GUESS (confidence: low) (clears child at +0x58, runs reset, sends msg 7, then plays "UIMenuOK" sound)
// sub_1415f61a0: clears a1+0x58 via sub_1415e5a00, calls sub_1415f88c0(a1), then sub_1415ee420(a1+0x60, 7), and tail-calls sub_1415c1cc0(3, "UIMenuOK").
#include "types/LoadOrder.h"
#include "global_names.h"  // global names
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2);  // 1415c1cc0
extern "C" void UI_bottomBar_SetButtonsEnabled(void* a, int b);  // 1415e5a00
extern "C" void LoadOrder_ApplyIfChanged(LoadOrder* a);  // 1415f88c0
extern "C" void UIPageManager_NavigateToPage_ee420(void* a, unsigned b, void* c, void* d);  // 1415ee420
extern "C" char DAT_141b58f90[];

extern "C" void sub_1415f61a0(LoadOrder* self /* src: GUESS (low) */) {
    UI_bottomBar_SetButtonsEnabled(self->bottomBar, 0);
    LoadOrder_ApplyIfChanged(self);
    UIPageManager_NavigateToPage_ee420(self->pageHost, 7, 0, 0);
    SendMarketplaceEvent_c1cc0(3u, str_UIMenuOK);
}
