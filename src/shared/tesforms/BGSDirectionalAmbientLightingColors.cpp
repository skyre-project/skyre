// BGSDirectionalAmbientLightingColors: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDirectionalAmbientLightingColors.h
#include "types/BGSDirectionalAmbientLightingColors.h"
// sub_140203fb0 (SkyrimSE.exe 1.7.104.0): return memcmp(a, b, 32) != 0
struct Opaque_140203fb0_lhs;
struct Opaque_140203fb0_rhs;
extern "C" int memcmp(const void*, const void*, unsigned long long);

// sub_140203fb0  name: BGSDirectionalAmbientLightingColors::Compare  // src: FO4_PDB (?Compare@BGSDirectionalAmbientLightingColors@@QEAA_NAEBV1@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 3.3 above the next one)
// sub_140203fb0 (SkyrimSE.exe 1.7.104.0): return memcmp(a, b, 32) != 0
bool BGSDirectionalAmbientLightingColors::Compare(void* rhs__p) {
    SKD_FN(140203fb0);
    Opaque_140203fb0_lhs* lhs /* src: GUESS (low) */ = (Opaque_140203fb0_lhs*)this;
    Opaque_140203fb0_rhs* rhs /* src: GUESS (low) */ = (Opaque_140203fb0_rhs*)rhs__p;
    // 32-byte block compare; true when the blocks differ
    return memcmp(lhs, rhs, 0x20) != 0;
}
