// TESDescription: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESDescription.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESDescription.cpp.
#include "types/TESDescription.h"
#pragma optimize("t", on)

// sub_1401e1240  name: TESDescription::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1)
void TESDescription::InitializeDataComponent() {
    SKD_FN(1401e1240);
    this->fileOffset = 0;
}
