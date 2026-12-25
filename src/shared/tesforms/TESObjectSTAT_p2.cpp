// TESObjectSTAT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectSTAT.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESObjectSTAT.cpp.
#include "types/TESObjectSTAT.h"
#include "types/TESForm.h"
#pragma optimize("t", on)

// sub_140287910  name: TESObjectSTAT::QIsSkyObject  // src: FO4_PDB (order: between 140287850 and 140287f60; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 10, here 10)
bool TESObjectSTAT::QIsSkyObject() {
    SKD_FN(140287910);
    TESForm* self = (TESForm*)this;
    return (self->inGameFormFlags & 0x20) != 0;
}
