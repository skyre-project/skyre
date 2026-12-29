// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
// Part 18: methods whose helper headers / declarations cannot share a translation unit with TES.cpp.
#include "types/TESForm.h"
#include "types/TES.h"
extern "C" char DAT_14219ded8[];
extern "C" void GridCellArray_ShowLandBorders();  // 1402279f0

// sub_1401a4c20  name: TES::ShowLandBorders  // src: FO4_PDB (TES::ShowLandBorders; confidence: medium; stands at the same place in 1 paired function; size 1.1)
// locals: src: GUESS (confidence: low) (named from their use)
void TES::ShowLandBorders(char* b, char* c) {
    SKD_FN(1401a4c20);
    char* a = (char*)this;
    unsigned int previousBorder = *(unsigned int*)(a + 0x12c);
    if (previousBorder == (unsigned int)(unsigned long long)(b)) {
        return;
    }
    *(unsigned int*)(a + 0x12c) = (unsigned int)(unsigned long long)(b);
    *(unsigned int*)(a + 0x130) = (unsigned int)(unsigned long long)(c);
    unsigned long long borderGlobal = *(unsigned long long*)(DAT_14219ded8);
    if (borderGlobal == 0) {
        return;
    }
    unsigned long long overrideObject = *(unsigned long long*)(a + 0xc0);
    if (overrideObject != 0) {
        return;
    }
    char* gridCellArray = *(char**)(a + 0x78);
    ((void (*)(char*, unsigned int, unsigned int))GridCellArray_ShowLandBorders)(gridCellArray, (unsigned int)(b), (unsigned int)(c));
    return;
}
