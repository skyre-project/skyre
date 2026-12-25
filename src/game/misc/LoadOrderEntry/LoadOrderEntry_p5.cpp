// LoadOrderEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadOrderEntry.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with LoadOrderEntry.cpp.
#include "types/LoadOrderEntry.h"
#include "ui_element_rect.h"

// sub_141600550  name: LoadOrderEntry::MoveCenterTo  // src: GUESS (confidence: medium) (vtable slot 7 of the RTTI class LoadOrderEntry; moves the rectangle so that its centre is the given point)
// sub_141600550: moves a load order row so that its centre is at (x, y); its size stays.
void LoadOrderEntry::MoveCenterTo_141600550(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */) {
    SKD_FN(141600550);
    UI_element* element /* src: GUESS (high) */ = (UI_element*)this;
    ui::MoveCenterTo(element, x, y);
}
