// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;
// name: MessageMenu::ResetOKButton  // src: GUESS (confidence: low) (clears sub-objects at +0x58/+0x60, calls dfaf0 on menu, tail-calls c1cc0 with "UIMenuOK" string)
// sub_1415deb50: UI menu OK-button teardown/setup; calls helpers on this+0x58/+0x60 then tail-calls sub_1415c1cc0(3,"UIMenuOK").

namespace {
// Struct_1415deb50_menu: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415deb50_menu {
    unsigned char _pad_0[0x58];
    void* unk58;                        // 58
    void* unk60;                        // 60
};
static_assert(sizeof(Struct_1415deb50_menu) == 0x68, "Struct_1415deb50_menu layout");
}
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, Opaque_1415c1cc0_extraArg* a4);
extern "C" void UI_bottomBar_SetButtonsEnabled(void* a1, int a2);  // 1415e5a00
extern "C" void OfflineLoadOrder_SaveIfChanged(void* a1);  // 1415dfaf0
extern "C" void UIPageManager_NavigateToPage_ee420(void* a1, unsigned a2, void* a3, void* a4);  // 1415ee420

// No class headers were provided, so the menu object stays untyped.
extern "C" void sub_1415deb50(Struct_1415deb50_menu* menu /* src: GUESS (medium) */) {
    UI_bottomBar_SetButtonsEnabled(menu->unk58, 0);
    OfflineLoadOrder_SaveIfChanged(menu);
    UIPageManager_NavigateToPage_ee420(menu->unk60, 7, 0, 0);
    ((void (*)(unsigned, const char*))SendMarketplaceEvent_c1cc0)(3u, "UIMenuOK");  // the original passes two arguments
}
