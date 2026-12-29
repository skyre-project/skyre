// name: `anonymous namespace'::CompareRefFilteredEditorLocations  // src: LE_MAP (?CompareRefFilteredEditorLocations@?A0x762e8f39@@YA_NPAVTESObjectREFR@@0PAVBGSKeyword@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1403406e0: null-checked vfunc[0x1E0] lookup on two objects, compare results via sub_140299bd0 with a3.
#include "types/BGSKeyword.h"
#include "types/TESObjectREFR.h"
#include "types/BGSLocation.h"
extern "C" char* BGSLocation_FindLocationWithKeyword(char* head, BGSKeyword* apKeyword);  // 140299bd0

extern "C" bool sub_1403406e0(TESObjectREFR* apRef /* name src: FO4_PDB */, TESObjectREFR* apCompRef /* name src: FO4_PDB */, BGSKeyword* apFilter /* name src: FO4_PDB */) {
    if (!apRef)
        return 0;
    if (!apCompRef)
        return 0;
    BGSLocation* selfLoc = apRef->GetEditorLocation1();  // src: GUESS (medium)
    if (!selfLoc)
        return 0;
    char* selfKey = BGSLocation_FindLocationWithKeyword((char*)selfLoc, apFilter);  // src: GUESS (low)
    if (!selfKey)
        return 0;
    BGSLocation* otherLoc = apCompRef->GetEditorLocation1();  // src: GUESS (medium)
    if (!otherLoc)
        return 0;
    // both locations must resolve the same keyword-keyed parent
    return selfKey == BGSLocation_FindLocationWithKeyword((char*)otherLoc, apFilter);  // src: GUESS (low)
}
