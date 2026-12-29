// name: hkaMeshBinding::hkaMeshBinding  // src: EXE (constructor, RTTI: sets the vtable of hkaMeshBinding and the reference count)
// sub_140c50bb0: hkaMeshBinding constructor (vtable store, field init, member ctor call at +0x18)
#include "types/hkaMeshBinding.h"
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_141a16148[];

extern "C" hkaMeshBinding* sub_140c50bb0(hkaMeshBinding* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1FFFF;
    *(void**)a1 = hkaMeshBinding_vftable;
    a1->mesh = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->originalSkeletonName);
    a1->skeleton = 0;
    a1->mappings.data = 0;
    a1->mappings.size = 0;
    a1->mappings.capacityAndFlags = 0x80000000u;
    a1->boneFromSkinMeshTransforms.data = 0;
    a1->boneFromSkinMeshTransforms.size = 0;
    a1->boneFromSkinMeshTransforms.capacityAndFlags = 0x80000000u;
    return a1;
}
