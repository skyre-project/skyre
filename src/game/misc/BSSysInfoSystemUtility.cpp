// BSSysInfoSystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSysInfoSystemUtility.h
#include "types/BSSysInfoSystemUtility.h"
#include "function_static.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141b52458[];
extern "C" char vtbl_141b52458[];
extern "C" void BSSysInfoSystemUtility_ctor_9e290(void* obj) throw(...);  // 14159e290
extern "C" void BSSysInfoSystemUtility_ctor_9e050(void* obj);  // 14159e050: the destructor

// sub_14159e2b0  name: BSSysInfoSystemUtility::`scalar deleting destructor'  // src: FO4_PDB (BSSysInfoSystemUtility::`scalar deleting destructor', vtable sim 0.73)
// sub_14159e2b0: scalar deleting dtor for BSSysInfoSystemUtility (vtable 0x141b52458); frees 0x50-byte object when bit0 of flags set.
BSSysInfoSystemUtility* BSSysInfoSystemUtility::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14159e2b0);
    *((void**)this) = BSSysInfoSystemUtility_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;  // src: GUESS (low)
}

// sub_14159e050  name: BSSysInfoSystemUtility::BSSysInfoSystemUtility  // src: GUESS (confidence: medium) (stores BSSysInfoSystemUtility vtable into self with no other init; vtable global matches class)
// sub_14159e050 -- trivial dtor body: resets the object's vptr to vtbl_141b52458.
void BSSysInfoSystemUtility::Construct_14159e050() {
    SKD_FN(14159e050);
    *((void**)this) = vtbl_141b52458;
}

// sub_14159dfc0  name: BSSysInfoSystemUtility::QInstance  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSSysInfoSystemUtility::QInstance: function-local static of BSWin32SysInfoSystemUtility, whose constructor it calls; callers ask it for the language)
// sub_14159dfc0 -- function-local-static getter (thread-safe static): lazily constructs the object at
// DAT_143699e80 under guard DAT_143699ed0 (ctor sub_14159e290, atexit dtor_1417c7490) and returns it.
// static
BSSysInfoSystemUtility* BSSysInfoSystemUtility::QInstance() {
    SKD_FN(14159dfc0);
    static StaticObject<0x50, BSSysInfoSystemUtility_ctor_9e290, BSSysInfoSystemUtility_ctor_9e050> utility;
    return (BSSysInfoSystemUtility*)&utility;
}
