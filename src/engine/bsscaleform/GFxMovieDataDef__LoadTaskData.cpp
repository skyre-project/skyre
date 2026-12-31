// GFxMovieDataDef__LoadTaskData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxMovieDataDef__LoadTaskData.h
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxFontDataUseNode.h"
#include <stdint.h>

// sub_140d7fde0  name: GFxMovieDataDef::LoadTaskData::GetFontData  // src: FO4_PDB (order: Scaleform::GFx::MovieDataDef::LoadTaskData::GetFontData; same size, bytes alike, no other candidate close; FO4 size 39, here 39)
// Finds the font that was loaded with this id, null if there is none.
void* GFxMovieDataDef__LoadTaskData::GetFontData(const volatile uint32_t* key) {
    SKD_FN(140d7fde0);
    for (GFxFontDataUseNode* node = (GFxFontDataUseNode*)BindData_pFonts; node; node = node->pNext) {
        if (node->Id == *key)
            return node->pFontData;
    }
    return nullptr;
}
