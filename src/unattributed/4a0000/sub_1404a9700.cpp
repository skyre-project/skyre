// name: ITempEffectFactory::GetFactory  // src: FO4_PDB (ITempEffectFactory::GetFactory, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.846), agrees with candidate rank 1)
// sub_1404a9700: lazy-init 12-slot table at DAT_1431ecac0; return slot[a1] if a1 < 12, else 0
#include "types/ITempEffectFactory.h"
#include "global_names.h"  // global names
extern "C" char DAT_1431eca74;
extern "C" unsigned long long DAT_1431ecac0[];
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

// first call zeroes the 0x60-byte table (12 x 8 bytes) and sets the init flag
extern "C" ITempEffectFactory* /* src: FO4_PDB */ sub_1404a9700(unsigned char aucType /* name src: FO4_PDB */) {
    if (!bTempEffectFactoriesInitialized) {
        crt_memset(pTempEffectFactoriesA, 0, 0x60);
        bTempEffectFactoriesInitialized = 1;
    }
    if (aucType >= 0xC)
        return nullptr;
    return (ITempEffectFactory*)(pTempEffectFactoriesA[aucType]);
}
