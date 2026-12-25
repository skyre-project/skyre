// BGSSceneAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSceneAction.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSSceneAction.cpp.
#include "types/BGSSceneAction.h"
#pragma optimize("t", on)

// sub_1403aaf60  name: BGSSceneAction::ClearFlags  // src: COMMONLIB (vtable slot 0x4)
void BGSSceneAction::ClearFlags() {
    SKD_FN(1403aaf60);
    this->flags = 0;
}
