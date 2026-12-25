// TESRegionDataMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionDataMap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESRegionDataMap.cpp.
#include "types/TESFile.h"
#include "types/TESRegionDataMap.h"
extern "C" long long BGSLocalizedString_LoadChunk(clib::BSFixedString* out /* src: GUESS (medium) */, TESFile* file /* src: GUESS (medium) */);  // 14020d450

// sub_140251e10  name: TESRegionDataMap::LoadRegionDataMap  // src: FO4_PDB (TESRegionDataMap::LoadRegionDataMap, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.913), agrees with candidate rank 1)
// sub_140251e10: validates a2 via sub_1401cdc10 == 'RDMP' magic, then forwards a2 into sub_14020d450 at a1+0x10.
char TESRegionDataMap::LoadRegionDataMap(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(140251e10);
    if (!apFile || apFile->GetCurrentSubRecordType() != 0x504d4452)
        return 0;
    BGSLocalizedString_LoadChunk(&this->mapName, apFile);
    return 1;
}
