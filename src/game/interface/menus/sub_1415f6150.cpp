// name: LoadOrderMenu_OnButton  // src: GUESS (confidence: medium) (button handler of the load order: goes to page 8 and plays UIMenuOK)
// sub_1415f6150: UI menu teardown helper that tail-calls sub_1415c1cc0(3, "UIMenuOK").
#include "types/LoadOrder.h"
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0
extern "C" void UI_bottomBar_SetButtonsEnabled(void* p, unsigned char zero);  // 1415e5a00
extern "C" void LoadOrder_ApplyIfChanged(LoadOrder* p);  // 1415f88c0
extern "C" unsigned long long UIPageManager_NavigateToPage_ee420(const void* p, int n, long long a3, char a4);  // 1415ee420

extern "C" void sub_1415f6150(LoadOrder* self /* src: GUESS (medium) */) {
    UI_bottomBar_SetButtonsEnabled(self->bottomBar, 0);
    LoadOrder_ApplyIfChanged(self);
    UIPageManager_NavigateToPage_ee420(self->pageHost, 8, 0, 0);
    return ((void (*)(unsigned, void*))SendMarketplaceEvent_c1cc0)(3u, "UIMenuOK");
}
