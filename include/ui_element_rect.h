// ui_element_rect.h -- what every class of the Creations menu's own interface library (UI_element and its subclasses)
// repeats word for word: the walk over the child elements and the moves of the element's rectangle.
// Retail compiled these bodies once per subclass, so one copy here serves several functions. src: SHAPE
#pragma once
#include "msvc_std.h"
#include "types/UI_element.h"

namespace ui {

// the child elements, a std::vector<UI_element*> at +38
__forceinline msvc::Vector<UI_element*>& Children(UI_element* element) {
    return *(msvc::Vector<UI_element*>*)&element->childrenBegin;
}

__forceinline size_t ChildCount(UI_element* element) {
    return Children(element).last - Children(element).first;
}

// Slot 2 of the plain containers: a visible element draws its children, first to last.
__forceinline void DrawChildren(UI_element* element) {
    if (!element->visible)
        return;
    for (size_t child = 0; child < ChildCount(element); ++child)
        Children(element).first[child]->vf2();
}

__forceinline void MoveBy(UI_element* element, float x, float y) {
    element->left += x;
    element->right += x;
    element->top += y;
    element->bottom += y;
}

__forceinline float CenterX(UI_element* element) { return (element->left + element->right) * 0.5f; }
__forceinline float CenterY(UI_element* element) { return (element->top + element->bottom) * 0.5f; }

// Slot 7: moves the rectangle (left, top, right, bottom) so that its centre is at (x, y).
__forceinline void MoveCenterTo(UI_element* element, float x, float y) {
    MoveBy(element, x - CenterX(element), y - CenterY(element));
}

}  // namespace ui
