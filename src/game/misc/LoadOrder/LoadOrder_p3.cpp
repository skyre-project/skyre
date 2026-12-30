// LoadOrder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadOrder.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with LoadOrder.cpp.
#include "types/LoadOrder.h"
#include "ui_bottom_bar.h"
extern "C" void LoadOrder_HandleMenuOK(LoadOrder* page);
extern "C" void sub_1415e4d30(UI_bottomBar* bar);
extern "C" void sub_1415f61a0(LoadOrder* page);
extern "C" void LoadOrderMenu_ShowDeleteConfirmPrompt(LoadOrder* page);
extern "C" void sub_1415e5970(UI_bottomBar* bar);
extern "C" const void* const vtbl_141b5a0c8;
// std::bind of a LoadOrder member function
namespace {
__forceinline ui::Action<LoadOrder> Run(void (*method)(LoadOrder*), LoadOrder* page) { return {&vtbl_141b5a0c8, method, page}; }
}

// sub_1415f7330  name: LoadOrder::FillBottomBars  // src: GUESS (confidence: medium) (vtable slot 0x11 of the RTTI class LoadOrder; what it does)
// sub_1415f7330: fills the two bottom bars of the load order page of the Creations menu: the usual one, and the one that is
// shown while the player moves a mod to another place (Done, Cancel).
void LoadOrder::FillBottomBars() {
    SKD_FN(1415f7330);
    UI_bottomBar* bar = (UI_bottomBar*)this->bottomBar;  // src: GUESS (high)
    UI_bottomBar* movingBar = this->movingBottomBar;  // src: GUESS (medium)
    Sizing_mpSizer_DeleteAllChildren(bar);
    Sizing_mpSizer_DeleteAllChildren(movingBar);

    ui::AddSpacer(movingBar, ui::kMiddle);
    const int movePicture = ui::KeyPicture(0x16, 0x23);  // src: GUESS (medium)
    ui::AddLeft(bar, "Reorder", movePicture, ui::PressKey(sub_1415e5970, bar));
    ui::AddMiddle(movingBar, "Done", movePicture, ui::PressKey(sub_1415e5970, bar));
    ui::AddLeft(bar, "Like", ui::KeyPicture(0x1C, 0x22), Run(LoadOrder_HandleMenuOK, this));
    ui::AddLeft(bar, "CreationsLoadOrderArchive", ui::KeyPicture(0x1F, 0x29), ui::PressKey(sub_1415e4d30, bar));

    ui::AddSpacer(bar, ui::kLeft);
    ui::AddSpacer(bar, ui::kMiddle);
    ui::AddMiddle(bar, "Options", ui::KeyPicture(0x18, 0x28), Run(sub_1415f61a0, this));
    ui::AddSpacer(bar, ui::kMiddle);

    ui::AddSpacer(bar, ui::kRight);
    ui::AddRight(bar, "Delete", ui::KeyPicture(0x15, 0x26), Run(LoadOrderMenu_ShowDeleteConfirmPrompt, this));
    ui::AddRight(bar, "EnableMod", ui::KeyPicture(0x1D, 0x24), ui::PressKey(sub_1415e59d0, bar));
    const int backPicture = ui::KeyPicture(0x14, 0x25);  // src: GUESS (high)
    ui::AddRight(bar, "Back", backPicture, ui::PressKey(ui_GoBack, bar), ui::kNoSound);
    ui::AddMiddle(movingBar, "Cancel", backPicture, ui::PressKey(ui_GoBack, bar), ui::kNoSound);
    ui::AddSpacer(movingBar, ui::kMiddle);

    ui::LayoutBar(movingBar);
    ui::LayoutBar(bar);
}
