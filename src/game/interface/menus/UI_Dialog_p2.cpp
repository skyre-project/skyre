// UI_Dialog: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_Dialog.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with UI_Dialog.cpp.
#include "types/UI_Dialog.h"
#include "types/UI_element2.h"
#include <windows.h>
#include <stddef.h>
#include "skd_ints.h"
#include "ui_element_rect.h"
#include "types/UI_element.h"

// sub_14160ab00  name: UI_Dialog::Draw  // src: GUESS (confidence: medium) (vtable slot 2 of the RTTI classes UI_DialogYesNo and UI_DialogDownloadCC; their siblings draw in the same slot)
void UI_Dialog::Draw_14160ab00() {
    SKD_FN(14160ab00);
    UI_element2* self = (UI_element2*)this;
    UI_element* element /* src: GUESS (high) */ = (UI_element*)self;
    ui::DrawChildren(element);
}
