// ConcreteObjectFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteObjectFormFactory.h
#include "types/ConcreteObjectFormFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
#include "form_factory_dtor.h"
extern "C" char DAT_14180a5f8[];
extern "C" char DAT_1417df350[];
extern "C" char DAT_14180bfe8[];
extern "C" char DAT_14180c5f8[];
extern "C" char DAT_14180cb80[];
extern "C" char DAT_14180d1c0[];
extern "C" char DAT_14180d7b8[];
extern "C" char DAT_14180e518[];
extern "C" char DAT_1418107f0[];
extern "C" char DAT_14181f2d8[];
extern "C" char DAT_14181f6d8[];
extern "C" char DAT_14182cf90[];
extern "C" char DAT_1418309f8[];
extern "C" char DAT_141830d80[];
extern "C" char DAT_1418311c0[];
extern "C" char DAT_1418315b0[];
extern "C" char DAT_141832728[];

// sub_14025b6b0  name: ConcreteObjectFormFactory<BGSAddonNode,94,41,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Deleting destructor for ConcreteFormFactory<BGSAddonNode,94> (sub_14025b6b0): resets vptrs, unregisters factory 0x5e, frees if bit0 set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSAddonNode(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14025b6b0);
    // First vptr is the base-class vtable while unregistering.
    // Final vptr for ConcreteFormFactory<BGSAddonNode,94>.
    *(void**)this = ConcreteFormFactory_BGSAddonNode_94_vftable;
    ConcreteFactoryUnregister<0x5e>();
    *(void**)this = IFormFactory_vftable;
    if (flags & 1)
        ConcreteFactoryFree(this);
    return this;  // src: GUESS (low)
}

// sub_14025e9b0  name: ConcreteObjectFormFactory<BGSDebris,88,36,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14025e9b0: ConcreteFormFactory<BGSDebris,88> ctor/scalar-delete step (sets vptrs, alloc 0x58, optional free 0x10)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSDebris(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14025e9b0);
    // bit 0 of flags requests the scalar-delete path (free 0x10 bytes)
    *(void**)this = ConcreteFormFactory_BGSDebris_88_vftable;
    ConcreteFactoryUnregister<0x58>();
    *(void**)this = IFormFactory_vftable;
    if (flags & 1)
        ConcreteFactoryFree(this);
    return this;  // src: GUESS (low)
}

// sub_1402604d0  name: ConcreteObjectFormFactory<BGSExplosion,87,34,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting dtor: ConcreteFormFactory<BGSExplosion,87> -> IFormFactory; frees (size 0x10) if flag bit0.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSExplosion(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402604d0);
    // Each step rewrites the vtable pointer, leaving the most-derived one last.
    *((void**)this) = ConcreteFormFactory_BGSExplosion_87_vftable;
    ConcreteFactoryUnregister<0x57>();
    *((void**)this) = IFormFactory_vftable;
    if (flags & 1)
        ConcreteFactoryFree(this);
    return this;  // src: GUESS (low)
}

// sub_140261d10  name: ConcreteObjectFormFactory<BGSHazard,51,92,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140261d10: scalar deleting dtor for ConcreteFormFactory<BGSHazard,51>; frees this if (a2 & 1).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSHazard(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140261d10);
    *(char**)this = ConcreteFormFactory_BGSHazard_51_vftable;
    ConcreteFactoryUnregister<0x33>();
    *(char**)this = IFormFactory_vftable;
    if (deleteFlags & 1)
        ConcreteFactoryFree(this);
    return this;  // src: GUESS (low)
}

// sub_140262960  name: ConcreteObjectFormFactory<BGSLensFlare,135,103,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting dtor for ConcreteFormFactory<BGSLensFlare,135>; frees with size 0x10 when flag bit0 set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSLensFlare(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140262960);
    *(void**)this = ConcreteFormFactory_BGSLensFlare_135_vftable;
    ConcreteFactoryUnregister<0x87>();
    *(void**)this = IFormFactory_vftable;
    if (flags & 1)
        ConcreteFactoryFree(this);
    return this;  // src: GUESS (low)
}

// sub_1402637f0  name: ConcreteFormFactory<BGSVolumetricLighting,137>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSVolumetricLighting,137> -> IFormFactory into its object in this order (RTTI))
// sub_1402637f0: BGSVolumetricLighting form factory ctor; optional delete when a2&1.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_1402637f0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1402637f0);
    *(void**)this = ConcreteFormFactory_BGSVolumetricLighting_137_vftable;
    ConcreteFactoryUnregister<0x89>();
    *(void**)this = IFormFactory_vftable;
    if (flags & 1)
        ConcreteFactoryFree(this);
    return this;  // src: GUESS (low)
}

// sub_140265180  name: ConcreteObjectFormFactory<BGSProjectile,50,32,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140265180: ConcreteFormFactory<BGSProjectile,50> scalar deleting dtor (vptr reset, optional free of size 0x10)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSProjectile(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140265180);
    // bit 0 of flags requests the sized delete (0x10 bytes)
    *((void**)this) = ConcreteFormFactory_BGSProjectile_50_vftable;
    ConcreteFactoryUnregister<0x32>();
    *((void**)this) = IFormFactory_vftable;
    if (flags & 1)
        ConcreteFactoryFree(this);
    return this;  // src: GUESS (low)
}

// sub_14026aaa0  name: ConcreteObjectFormFactory<TESEffectShader,85,31,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14026aaa0: scalar deleting dtor for ConcreteFormFactory<TESEffectShader,85>
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESEffectShader(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14026aaa0);
    // bit 0 of flags requests freeing the object after cleanup
    *(void**)this = ConcreteFormFactory_TESEffectShader_85_vftable;
    ConcreteFactoryUnregister<0x55>();
    *(void**)this = IFormFactory_vftable;
    if (flags & 1)
        ConcreteFactoryFree(this);
    return this;  // src: GUESS (low)
}

// sub_1402a6160  name: ConcreteObjectFormFactory<TESImageSpace,89,59,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402a6160: ConcreteFormFactory<TESImageSpace,89> ctor; optional delete (flags&1) of 0x10-byte object.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESImageSpace(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1402a6160);
    // this is the factory object; its first slot is set to the vtable before and after the registration call
    *((void**)this) = ConcreteFormFactory_TESImageSpace_89_vftable;
    ConcreteFactoryUnregister<0x59>();
    *((void**)this) = IFormFactory_vftable;
    if (flags & 1)
        ConcreteFactoryFree(this);
    return this;  // src: GUESS (low)
}

// sub_1402a6950  name: ConcreteObjectFormFactory<TESImageSpaceModifier,90,60,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<TESImageSpaceModifier,90> scalar deleting dtor: reset vptrs, release slot 0x5a, optional sized delete.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESImageSpaceModifier(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402a6950);
    // bit 0 of flags requests the sized delete path
    *(char**)this = ConcreteFormFactory_TESImageSpaceModifier_90_vftable;
    ConcreteFactoryUnregister<0x5a>();
    *(char**)this = IFormFactory_vftable;
    if (flags & 1)
        ConcreteFactoryFree(this);
    return this;  // src: GUESS (low)
}

// sub_1403188a0  name: ConcreteFormFactory<BGSCameraShot,96>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSCameraShot,96> -> IFormFactory into its object in this order (RTTI))
ConcreteObjectFormFactory* ConcreteObjectFormFactory::BGSCameraShot_1403188a0(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1403188a0);
    *(void**)this = ConcreteFormFactory_BGSCameraShot_96_vftable;
    ConcreteFactoryUnregister<0x60>();
    *(void**)this = IFormFactory_vftable;
    if (flags & 1)
        ConcreteFactoryFree(this);
    return this;  // src: GUESS (low)
}

// sub_14031c6d0  name: ConcreteObjectFormFactory<BGSFootstep,110,73,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14031c6d0: IFormFactory ctor for ConcreteFormFactory<BGSFootstep,110>; optional sized free when flag bit0 set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSFootstep(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14031c6d0);
    *(void**)this = ConcreteFormFactory_BGSFootstep_110_vftable;
    ConcreteFactoryUnregister<0x6E>();
    *(void**)this = IFormFactory_vftable;
    if (flags & 1)
        ConcreteFactoryFree(this);
    return this;  // src: GUESS (low)
}

// sub_14031cc10  name: ConcreteObjectFormFactory<BGSFootstepSet,111,74,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14031cc10: ConcreteFormFactory<BGSFootstepSet,111> scalar dtor (vptr reset, optional sized free)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSFootstepSet(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14031cc10);
    // vptr is reset to the base vtable first, then to the final one
    // bit 0 requests freeing the object after destruction
    *(void**)this = ConcreteFormFactory_BGSFootstepSet_111_vftable;
    ConcreteFactoryUnregister<0x6F>();
    *(void**)this = IFormFactory_vftable;
    if (flags & 1)
        ConcreteFactoryFree(this);
    return this;  // src: GUESS (low)
}

// sub_14031d650  name: ConcreteObjectFormFactory<BGSImpactData,100,44,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14031d650: scalar deleting dtor for ConcreteFormFactory<BGSImpactData,100> (vptr reset to IFormFactory, optional free of 0x10 bytes).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSImpactData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14031d650);
    // vptr is reset to the base-class table before teardown
    // bit 0 selects whether the object storage is freed (delete flag)
    *((void**)this) = ConcreteFormFactory_BGSImpactData_100_vftable;
    ConcreteFactoryUnregister<0x64>();
    *((void**)this) = IFormFactory_vftable;
    if (flags & 1)
        ConcreteFactoryFree(this);
    return this;  // src: GUESS (low)
}

// sub_14031e0c0  name: ConcreteObjectFormFactory<BGSImpactDataSet,101,45,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14031e0c0: deleting dtor for ConcreteFormFactory<BGSImpactDataSet,101>; frees this (size 16) when bit0 of flag is set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSImpactDataSet(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14031e0c0);
    // bit0 set means the deleting variant: free the 16-byte object
    *(void**)this = ConcreteFormFactory_BGSImpactDataSet_101_vftable;
    ConcreteFactoryUnregister<0x65>();
    *(void**)this = IFormFactory_vftable;
    if (flags & 1)
        ConcreteFactoryFree(this);
    return this;
}

// sub_140322070  name: ConcreteFormFactory<BGSMaterialType,99>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSMaterialType,99> -> IFormFactory into its object in this order (RTTI))
// Constructs ConcreteFormFactory<BGSMaterialType,99> (scalar deleting variant when flag bit0 set).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ConcreteFormFactory_140322070(char flags /* src: GUESS (high) */) {
    SKD_FN(140322070);
    *(void**)this = ConcreteFormFactory_BGSMaterialType_99_vftable;
    ConcreteFactoryUnregister<0x63>();
    *(void**)this = IFormFactory_vftable;
    if (flags & 1)
        ConcreteFactoryFree(this);
    return this;  // src: GUESS (low)
}
