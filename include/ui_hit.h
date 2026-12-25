// ui_hit.h -- what lies under the mouse pointer: the HitTest functions (slot 4) of the interface elements of the Creations menu
// fill this, the pages get it when the pointer moves or a button is pressed.
// src: GUESS (confidence: medium) (UI_element::HitTest, sub_1415e7780, writes element, index and kind; the pages read them)
#pragma once

namespace ui {

struct Hit {
    void* element;    // 00
    int unk08;        // 08
    int index;        // 0C  of the child
    int part;         // 10  which part of the page
    int kind;         // 14  the element's unk50
};
static_assert(sizeof(Hit) == 0x18, "ui::Hit layout");

}  // namespace ui
