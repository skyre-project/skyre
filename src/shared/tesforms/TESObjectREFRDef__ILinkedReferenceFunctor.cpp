// TESObjectREFRDef__ILinkedReferenceFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFRDef__ILinkedReferenceFunctor.h
#include "types/TESObjectREFRDef__ILinkedReferenceFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141827098[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1402f8f90  name: TESObjectREFRDef::ILinkedReferenceFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GILinkedReferenceFunctor@TESObjectREFRDef@@UAEPAXI@Z, matched by vtable slot 0x0 of TESObjectREFRDef::ILinkedReferenceFunctor)
// sub_1402f8f90: ILinkedReferenceFunctor-style scalar deleting dtor (vptr store; if (flags&1) free(this,8); return this)
TESObjectREFRDef__ILinkedReferenceFunctor* TESObjectREFRDef__ILinkedReferenceFunctor::Destruct_1402f8f90(char flags /* src: GUESS (medium) */) {
    SKD_FN(1402f8f90);
    *(void**)this = TESObjectREFRDef_ILinkedReferenceFunctor_vftable;
    if (flags & 1)  // bit 0 requests freeing the object (deleting dtor)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
