// name: `anonymous namespace'::FindPreferredConnectedNavmeshInfosWithinRadiusVisitor::`scalar deleting destructor'  // src: FO4_PDB (`anonymous namespace'::FindPreferredConnectedNavmeshInfosWithinRadiusVisitor::`scalar deleting destructor', tufill sim 0.73)
// sub_1411f0210: scalar deleting dtor for BSNavmeshInfoMap::IRecursiveVisitor (sets vptr, optional sized free)
#include "types/_A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac02c0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor* sub_1411f0210(_A0x39d57269__FindPreferredConnectedNavmeshInfosWithinRadiusVisitor* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(char**)self = BSNavmeshInfoMap_IRecursiveVisitor_vftable;
    // bit 0 of flags requests freeing the 0x20-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
