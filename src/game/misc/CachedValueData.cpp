// CachedValueData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CachedValueData.h
#include "types/CachedValueData.h"
#include "types/Struct_140399070.h"
#include "types/BGSLoadGameBuffer.h"

// sub_1407385d0  name: CachedValueData::LoadGame  // src: FO4_PDB (?LoadGame@CachedValueData@@QEAAXPEAVBGSLoadFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 8.6 above the next one)
// sub_1407385d0: copies 4 bytes at a1 and 1 byte at a1+4 via sub_140637e70 (tail call on the second)
void CachedValueData::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1407385d0);
    Struct_140399070* dst /* src: GUESS (medium) */ = (Struct_140399070*)this;
    stream->LoadDataEndian(dst, 4u);
    stream->LoadDataEndian(&dst->unk04, 1u);
}
