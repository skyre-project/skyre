// BSWin32GameDataSystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWin32GameDataSystemUtility.h
#include "types/BSGameDataSystemUtility.h"
#include "types/BSWin32GameDataSystemUtility.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141b52720[];
extern "C" char DAT_141b52720[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14159f040  name: BSWin32GameDataSystemUtility::BSWin32GameDataSystemUtility  // src: FO4_PDB (BSWin32GameDataSystemUtility::BSWin32GameDataSystemUtility, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.902), agrees with candidate rank 1)
// sub_14159f040 -- base ctor call, then install the class vtable; returns self.
BSWin32GameDataSystemUtility* BSWin32GameDataSystemUtility::Construct() {
    SKD_FN(14159f040);
    this->BSGameDataSystemUtility::Construct();
    *((void**)this) = vtbl_141b52720;
    return this;
}

// sub_14159f0a0  name: BSWin32GameDataSystemUtility::~BSWin32GameDataSystemUtility  // src: GUESS (confidence: high) (scalar deleting dtor: resets vtable, calls base dtor, frees 0x6d8 bytes when flag bit0 set)
// Scalar deleting dtor for BSWin32GameDataSystemUtility (size 0x6d8 free when bit0 of flag set).
BSWin32GameDataSystemUtility* BSWin32GameDataSystemUtility::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14159f0a0);
    *(char**)this = BSWin32GameDataSystemUtility_vftable;
    this->Destruct();
    // bit0 selects the deleting variant: free the 0x6d8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x6d8u);
    return this;
}
