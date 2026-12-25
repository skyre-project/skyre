#include "types/BGSSaveLoadGame.h"
#include "global_names.h"  // global names
// name: TESForm::ReadRecordTypeEntry  // src: GUESS (confidence: low) (unpacks header fields from rec into out[1..3], resolves *rec via a table lookup into out[0])
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" unsigned int BGSNumericIDIndex_LookupFormIDMapping(void* table /* src: GUESS (low) */, unsigned int key /* src: GUESS (low) */);  // 140614dc0

extern "C" int sub_140620180(int* out /* src: GUESS (low) */, unsigned short* apExteriorCellInitialDataChar /* name src: FO4_PDB */) {
    out[1] = *((signed char*)apExteriorCellInitialDataChar + 2);
    out[2] = *((signed char*)apExteriorCellInitialDataChar + 3);
    out[3] = *((int*)apExteriorCellInitialDataChar + 1);
    // lookup table sits at a fixed 0x30 offset inside the global object
    int lookup = BGSNumericIDIndex_LookupFormIDMapping(&pSaveLoadGame->worldspaceFormIDMap, *apExteriorCellInitialDataChar);  // src: GUESS (low)
    *out = lookup;
    return lookup;  // src: GUESS (low)
}
