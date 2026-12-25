// HelpMessageManager__Data: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HelpMessageManager__Data.h
#include "types/HelpMessageManager__Data.h"
#include "types/BGSLoadGameBuffer.h"

// sub_1409320f0  name: HelpMessageManager::Data::LoadGame  // src: FO4_PDB (?LoadGame@Data@HelpMessageManager@@IEAAXPEAVBGSLoadGameBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.5, 4.2 above the next one)
// sub_1409320f0: reads two 8-byte fields and four 4-byte fields from a1 via the helper pair, into a2.
void HelpMessageManager__Data::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1409320f0);
    char* dst /* src: GUESS (medium) */ = (char*)this;
    // Layout of the 0x20-byte block: 0x00 and 0x08 are 8-byte values, 0x10..0x1f are four 4-byte values.
    // Two 8-byte reads, then four 4-byte reads, all from the same load buffer.
    buf->LoadStringA_140637c30(dst);
    buf->LoadStringA_140637c30(dst + 8);
    buf->LoadDataEndian(dst + 0x10, 4u);
    buf->LoadDataEndian(dst + 0x14, 4u);
    buf->LoadDataEndian(dst + 0x18, 4u);
    buf->LoadDataEndian(dst + 0x1c, 4u);
}
