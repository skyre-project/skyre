// UI_element: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_element.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with UI_element.cpp.
#include "types/UI_element2.h"
#include <windows.h>
#include <stddef.h>
#include "skd_ints.h"
#include "ui_element_rect.h"
#include "types/UI_element.h"

// sub_14160ac30  name: UI_element::SetButton3  // src: GUESS (confidence: high) (writes the field at that offset; nothing else happens)
void UI_element::SetButton3(unsigned long long b) {
    SKD_FN(14160ac30);
    UI_element2* self_14160ac30 = (UI_element2*)this;
    UI_element* self = (UI_element*)self_14160ac30;
    *(unsigned long long*)&self->button3 = b;
}

// sub_1415e76d0  name: UI_element::MoveCenterTo  // src: GUESS (confidence: medium) (vtable slot 7 of UI_element's other subclasses (Likes, ISEntry, UI_detailsPage, DownloadProgressBar, ImageScroller ...); moves the rectangle so that its centre is the given point)
// sub_1415e76d0: moves an interface element so that its centre is at (x, y); its size stays.
void UI_element::MoveCenterTo(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */) {
    SKD_FN(1415e76d0);
    ui::MoveCenterTo(this, x, y);
}

// sub_1415e78e0  name: UI_element::Draw  // src: GUESS (confidence: medium) (vtable slot 2 of the RTTI classes UI_element, UI_Button3 and Likes; its subclasses draw in the same slot)
// sub_1415e78e0: draws the child elements of a plain interface element, unless it is hidden.
void UI_element::Draw() {
    SKD_FN(1415e78e0);
    ui::DrawChildren(this);
}
