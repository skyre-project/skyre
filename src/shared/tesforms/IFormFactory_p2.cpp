// IFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IFormFactory.h
#include "types/IFormFactory.h"
#include "global_names.h"  // global names
extern "C" char DAT_1421a3800;
extern "C" void* DAT_1421a3810[];
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

// sub_1401e2d80  name: IFormFactory::GetFormFactory  // src: FO4_PDB (IFormFactory::GetFormFactory, Diaphora partial match (Local affinity, ratio 0.832), agrees with candidate rank 1)
// sub_1401e2d80 -- lookup in a 0x8a-entry pointer table (zero-initialised lazily on first use):
// returns table[idx] for idx < 0x8a, else null.
// static
IFormFactory* IFormFactory::GetFormFactory(unsigned char aucType /* name src: FO4_PDB */) {
    SKD_FN(1401e2d80);
    if (bFormFactoriesInitialized == 0) {
        crt_memset(pFormFactoriesA, 0, 0x450);
        bFormFactoriesInitialized = 1;
    }
    if (aucType < 0x8a) return (IFormFactory*)(pFormFactoriesA[aucType]);
    return nullptr;
}
