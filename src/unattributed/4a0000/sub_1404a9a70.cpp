// name: BSTempEffect::CreateEffectForLoadGame  // src: FO4_PDB (BSTempEffect::CreateEffectForLoadGame, Diaphora partial match (Same rare KOKA hash, ratio 0.846), agrees with candidate rank 1)
// sub_1404a9a70: lazily zero-init 12-slot object table; if a1<12 and entry non-null, tail-call its vtable slot 1, else return 0.
#include "types/BSTempEffect.h"
#include "types/ConcreteTempEffectFactory.h"
#include "global_names.h"  // global names
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" char DAT_1431eca74;
extern "C" char DAT_1431ecac0[];

extern "C" BSTempEffect* /* src: FO4_PDB */ sub_1404a9a70(unsigned char aeType /* name src: FO4_PDB */) {
    // One-time zero-init of the 12-entry table (0x60 bytes).
    if (!bTempEffectFactoriesInitialized) {
        crt_memset(pTempEffectFactoriesA, 0, 0x60);
        bTempEffectFactoriesInitialized = 1;
    }
    if (aeType < 0xC) {
        ConcreteTempEffectFactory* entry = (ConcreteTempEffectFactory*)((void**)pTempEffectFactoriesA)[aeType];  // src: GUESS (medium) [retyped entry -> ConcreteTempEffectFactory: GUESS (confidence: medium), read off the code]
        // Vtable slot 1 (offset 8) is invoked on the entry, passing it as self.
        if (entry)
            return entry->Create();
    }
    return nullptr;
}
