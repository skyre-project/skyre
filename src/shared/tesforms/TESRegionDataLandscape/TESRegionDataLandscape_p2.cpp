// TESRegionDataLandscape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionDataLandscape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESRegionDataLandscape.cpp.
#include "types/TESTexture.h"
#include "types/TESFile.h"
#include "types/TESRegionDataLandscape.h"

// sub_140250920  name: TESRegionDataLandscape::LoadRegionDataLandscape  // src: LE_MAP (?LoadRegionDataLandscape@TESRegionDataLandscape@@UAE_NPAVTESFile@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: TESRegionDataLandscape::LoadIcon)
// sub_140250920: if a2 non-null and sub_1401cdc10((TESFile*)a2) == 'NOCI', forward to sub_1401f3100((TESTexture*)(a1->+0x10), (TESFile*)a2); returns 1 unless a2 is null.
char TESRegionDataLandscape::LoadRegionDataLandscape(TESFile* mod) {
    SKD_FN(140250920);
    if (!mod)
        return 0;
    if (mod->GetCurrentSubRecordType() == 0x4E4F4349)
        this->canopyShadowTexture->LoadTextureChunk(mod);
    return 1;
}
