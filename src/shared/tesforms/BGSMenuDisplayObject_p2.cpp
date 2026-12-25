// BGSMenuDisplayObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMenuDisplayObject.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSMenuDisplayObject.cpp.
#include "types/BGSMenuDisplayObject.h"
#pragma optimize("t", on)

// sub_14014c8c0  name: BGSMenuDisplayObject::GetMenuDisplayObject  // src: COMMONLIB (vtable slot 0x4)
TESBoundObject* BGSMenuDisplayObject::GetMenuDisplayObject() {
    SKD_FN(14014c8c0);
    return this->menuDispObject;
}

// sub_1401d8f80  name: BGSMenuDisplayObject::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1)
void BGSMenuDisplayObject::InitializeDataComponent() {
    SKD_FN(1401d8f80);
    this->menuDispObject = nullptr;
}
