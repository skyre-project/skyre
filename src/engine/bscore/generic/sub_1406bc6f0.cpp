// name: `anonymous namespace'::AliasAddPackagesToListFunc::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of TESObjectREFRDef::IAliasFunctor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1406bc6f0: IAliasFunctor scalar deleting dtor (sets vtable, frees 0x20-byte object if flag bit0)
#include "types/_A0xafcbe69d__AliasAddPackagesToListFunc.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141840150[];

extern "C" _A0xafcbe69d__AliasAddPackagesToListFunc* sub_1406bc6f0(_A0xafcbe69d__AliasAddPackagesToListFunc* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    // Install the IAliasFunctor vtable before any free.
    *(void**)self = TESObjectREFRDef_IAliasFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
