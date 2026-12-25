// CombatSearchLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatSearchLocation.h
#include "types/CombatSearchLocation.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>

// sub_140817dc0  name: CombatSearchLocation::LoadGame  // src: FO4_PDB (?LoadGame@CombatSearchLocation@@QEAAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 7.1)
void CombatSearchLocation::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140817dc0);
    unsigned int* header /* src: GUESS (medium) */ = (unsigned int*)this;
    stream->LoadFormID_140442b40(header);
    stream->LoadDataEndian(header + 1, 4u);
    stream->LoadDataEndian(header + 2, 4u);
}
