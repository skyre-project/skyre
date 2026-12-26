// Scaleform__GFx__GFxInitImportActions -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscaleform/Scaleform__GFx__GFxInitImportActions.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct GFxSprite;  // classhdr: method type
struct GFxMovieDefImpl;  // classhdr: method type
struct Scaleform__GFx__GFxInitImportActions {
    SKD_METHOD void Execute(GFxSprite* m /* name src: FO4_PDB */); // sub_140d7f0d0
    SKD_METHOD void ExecuteInContext(GFxSprite* m /* name src: FO4_PDB */, GFxMovieDefImpl* pbindDef /* name src: FO4_PDB */, bool recursiveCheck /* name src: FO4_PDB */); // sub_140d7f1a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    uint32_t importIndex;                    // 08  // src: FO4_PDB (confidence: high) GFxInitImportActions::ImportIndex (index read in Execute and ExecuteInContext in both games)
};
static_assert(offsetof(Scaleform__GFx__GFxInitImportActions, importIndex) == 0x8, "Scaleform__GFx__GFxInitImportActions layout");
