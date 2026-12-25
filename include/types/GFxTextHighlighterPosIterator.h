// GFxTextHighlighterPosIterator -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscaleform/GFxTextHighlighterPosIterator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct GFxTextHighlighterPosIterator {
    SKD_METHOD void* Construct_140e75ee0(void* ptr0__p, void* ptr1 /* src: GUESS (low) */, void* ptr2__p); // sub_140e75ee0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* pManager;                           // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
};
static_assert(offsetof(GFxTextHighlighterPosIterator, pManager) == 0x0, "GFxTextHighlighterPosIterator layout");
