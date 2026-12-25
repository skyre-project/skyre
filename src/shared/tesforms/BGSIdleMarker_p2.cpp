// BGSIdleMarker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSIdleMarker.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSIdleMarker.cpp.
#include "types/BGSIdleMarker.h"
#pragma optimize("t", on)

// sub_140391b80  name: BGSIdleMarker::GetIgnoredBySandbox  // src: COMMONLIB (vtable slot 0x22)
bool BGSIdleMarker::GetIgnoredBySandbox() {
    SKD_FN(140391b80);
    return (((unsigned char)this->idleFlags >> 4) & 1) != 0;
}
