// IFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IFormFactory.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with IFormFactory.cpp.
#include "types/IFormFactory.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1421a3800;
extern "C" unsigned long long DAT_1421a3810[];
extern "C" void* crt_memset(void*, int, size_t);

// sub_1401e2de0  name: IFormFactory::RegisterFormFactory  // src: FO4_PDB (order: between 1401e2d80 and 1401e34d0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 88, here 88)
// static
void IFormFactory::RegisterFormFactory(unsigned char index /* src: GUESS (high) */, u64 value /* src: GUESS (high) */) {
    SKD_FN(1401e2de0);
    if (!bFormFactoriesInitialized) {
        crt_memset(pFormFactoriesA, 0, 0x450);
        bFormFactoriesInitialized = 1;
    }
    if (index < 0x8a) pFormFactoriesA[index] = value;
}
