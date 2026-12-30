// name: hkaMeshBinding::hkaMeshBinding  // src: EXE (constructor, RTTI: sets the vtable of hkaMeshBinding and the reference count)
// sub_140c50bb0: hkaMeshBinding constructor (vtable store, field init, member ctor call at +0x18)
#include "types/hkaMeshBinding.h"
#include "global_names.h"
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_141a16148[];

extern "C" hkaMeshBinding* sub_140c50bb0(hkaMeshBinding* binding /* src: GUESS (high) */) {
    *(unsigned int*)&binding->memSizeAndFlags = 0x1FFFF;
    *(void**)binding = hkaMeshBinding_vftable;
    binding->mesh = 0;
    hkStringPtr_ctor_a76c0((char*)&binding->originalSkeletonName);
    binding->skeleton = 0;
    binding->mappings.data = 0;
    binding->mappings.size = 0;
    binding->mappings.capacityAndFlags = 0x80000000u;
    binding->boneFromSkinMeshTransforms.data = 0;
    binding->boneFromSkinMeshTransforms.size = 0;
    binding->boneFromSkinMeshTransforms.capacityAndFlags = 0x80000000u;
    return binding;
}
