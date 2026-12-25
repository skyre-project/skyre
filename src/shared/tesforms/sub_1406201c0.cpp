// name: LoadFormReferenceRecord  // src: GUESS (confidence: low) (copies packed header shorts and int into dst, resolves src[0] id via global manager +0x30 lookup)
// sub_1406201c0: copy header fields from a2 into a1[1..3], then a1[0] = sub_140614dc0(DAT_143223e18+0x30, a2[0])
#include <windows.h>
#include "types/BGSSaveLoadGame.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406201c0_apExteriorCellInitialDataShort: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406201c0_apExteriorCellInitialDataShort {
    unsigned char _pad_0[0x6];
    unsigned char unk06[0x2];  // 06  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406201c0_apExteriorCellInitialDataShort) == 0x8, "Struct_1406201c0_apExteriorCellInitialDataShort layout");
}
extern "C" unsigned int BGSNumericIDIndex_LookupFormIDMapping(void* self, unsigned int id);  // 140614dc0
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" int sub_1406201c0(int* dst /* src: GUESS (medium) */, Struct_1406201c0_apExteriorCellInitialDataShort* apExteriorCellInitialDataShort /* name src: FO4_PDB */) {
    // header fields: two shorts then a dword at byte offset 6
    dst[1] = (short)((unsigned short*)apExteriorCellInitialDataShort)[1];
    dst[2] = (short)((unsigned short*)apExteriorCellInitialDataShort)[2];
    dst[3] = *(int*)apExteriorCellInitialDataShort->unk06;
    // resolve the form id through BGSNumericIDIndex::LookupFormIDMapping (sub_140614dc0)
    int lookupResult = BGSNumericIDIndex_LookupFormIDMapping(&pSaveLoadGame->worldspaceFormIDMap, ((unsigned short*)apExteriorCellInitialDataShort)[0]);  // src: GUESS (medium) (id lookup via global +0x30)
    dst[0] = lookupResult;
    return lookupResult;  // src: GUESS (low)
}
