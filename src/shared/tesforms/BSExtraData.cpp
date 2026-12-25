// BSExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSExtraData.h
#include "types/ExtraFlags.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BSExtraData.h"
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00

// sub_14018b220  name: ExtraBendableSplineParams::SaveGame  // src: FO4_PDB (?SaveGame@ExtraBendableSplineParams@@QEAAXPEAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.7, 3.8 above the next one)
// sub_14018b220: calls sub_140639f00(a2, a1+0x10, 4, 4, 0) with the extra args retail passes on the stack.
void BSExtraData::SaveField_0x10(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14018b220);
    // writes the 4-byte field at +0x10 into the save buffer; trailing 4, 0 are stack args
    ((void (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &static_cast<ExtraFlags*>(this)->flags, 4u, 4u, 0u);
}
