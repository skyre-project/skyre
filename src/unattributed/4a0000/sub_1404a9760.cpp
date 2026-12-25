// name: ITempEffectFactory::RegisterFactory  // src: FO4_PDB (ITempEffectFactory::RegisterFactory, Diaphora partial match (Local affinity, ratio 0.809), agrees with candidate rank 1)
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1404a9760_fillResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a9760_fillResult;
extern "C" char DAT_1431eca74;
extern "C" char DAT_1431ecac0[];
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8

// sub_1404a9760: lazy-init 12-slot pointer table; store value at index slot if slot < 12
extern "C" void* sub_1404a9760(unsigned char aucType /* name src: FO4_PDB */, s64 apFactory /* name src: FO4_PDB */) {
    Opaque_1404a9760_fillResult* fillResult;  // src: GUESS (low)
    if (!bTempEffectFactoriesInitialized) {
        // first call: zero the 96-byte table (memset-like) and mark it initialised
        fillResult = (Opaque_1404a9760_fillResult*)crt_memset(pTempEffectFactoriesA, 0, 0x60u);  // src: GUESS (low)
        bTempEffectFactoriesInitialized = 1;
    }
    if (aucType < 0xCu) {
        ((long long*)pTempEffectFactoriesA)[aucType] = apFactory;
        return (void*)(unsigned long long)aucType;
    }
    return fillResult;  // src: GUESS (low)
}
