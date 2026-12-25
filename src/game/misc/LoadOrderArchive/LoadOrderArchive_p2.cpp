// LoadOrderArchive: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadOrderArchive.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with LoadOrderArchive.cpp.
#include "types/LoadOrderArchive.h"
#include "ui_bottom_bar.h"

// sub_141617f00  name: LoadOrderArchive::FillBottomBar  // src: GUESS (confidence: medium) (vtable slot 0x11 of the RTTI class LoadOrderArchive; what it does)
// sub_141617f00: puts the buttons Select and Back into the bottom bar of the load order archive page of the Creations menu.
void LoadOrderArchive::FillBottomBar() {
    SKD_FN(141617f00);
    UI_page* page /* src: GUESS (high) */ = (UI_page*)this;
    ui::FillSelectAndBack(page);
}
