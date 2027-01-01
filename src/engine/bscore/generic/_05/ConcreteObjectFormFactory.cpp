// ConcreteObjectFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteObjectFormFactory.h
#include "types/ConcreteObjectFormFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "form_factory.h"
extern "C" char DAT_14180a5f8[];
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
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSAddonNode(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14025b6b0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<94, ConcreteFormFactory_BGSAddonNode_94_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14025e9b0  name: ConcreteObjectFormFactory<BGSDebris,88,36,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14025e9b0: ConcreteFormFactory<BGSDebris,88> ctor/scalar-delete step (sets vptrs, alloc 0x58, optional free 0x10)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSDebris(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14025e9b0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<88, ConcreteFormFactory_BGSDebris_88_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1402604d0  name: ConcreteObjectFormFactory<BGSExplosion,87,34,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting dtor: ConcreteFormFactory<BGSExplosion,87> -> IFormFactory; frees (size 0x10) if flag bit0.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSExplosion(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1402604d0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<87, ConcreteFormFactory_BGSExplosion_87_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140261d10  name: ConcreteObjectFormFactory<BGSHazard,51,92,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140261d10: scalar deleting dtor for ConcreteFormFactory<BGSHazard,51>; frees this if (a2 & 1).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSHazard(unsigned int deleteFlags /* src: GUESS (high) */) noexcept {
    SKD_FN(140261d10);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<51, ConcreteFormFactory_BGSHazard_51_vftable>*)this)->DeletingDestructor(deleteFlags);
}

// sub_140262960  name: ConcreteObjectFormFactory<BGSLensFlare,135,103,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting dtor for ConcreteFormFactory<BGSLensFlare,135>; frees with size 0x10 when flag bit0 set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSLensFlare(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140262960);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<135, ConcreteFormFactory_BGSLensFlare_135_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1402637f0  name: ConcreteFormFactory<BGSVolumetricLighting,137>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSVolumetricLighting,137> -> IFormFactory into its object in this order (RTTI))
// sub_1402637f0: BGSVolumetricLighting form factory ctor; optional delete when a2&1.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_1402637f0(char flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1402637f0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<137, ConcreteFormFactory_BGSVolumetricLighting_137_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140265180  name: ConcreteObjectFormFactory<BGSProjectile,50,32,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140265180: ConcreteFormFactory<BGSProjectile,50> scalar deleting dtor (vptr reset, optional free of size 0x10)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSProjectile(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140265180);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<50, ConcreteFormFactory_BGSProjectile_50_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14026aaa0  name: ConcreteObjectFormFactory<TESEffectShader,85,31,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14026aaa0: scalar deleting dtor for ConcreteFormFactory<TESEffectShader,85>
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESEffectShader(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14026aaa0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<85, ConcreteFormFactory_TESEffectShader_85_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1402a6160  name: ConcreteObjectFormFactory<TESImageSpace,89,59,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402a6160: ConcreteFormFactory<TESImageSpace,89> ctor; optional delete (flags&1) of 0x10-byte object.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESImageSpace(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1402a6160);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<89, ConcreteFormFactory_TESImageSpace_89_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1402a6950  name: ConcreteObjectFormFactory<TESImageSpaceModifier,90,60,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// ConcreteFormFactory<TESImageSpaceModifier,90> scalar deleting dtor: reset vptrs, release slot 0x5a, optional sized delete.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESImageSpaceModifier(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1402a6950);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<90, ConcreteFormFactory_TESImageSpaceModifier_90_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1403188a0  name: ConcreteFormFactory<BGSCameraShot,96>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSCameraShot,96> -> IFormFactory into its object in this order (RTTI))
ConcreteObjectFormFactory* ConcreteObjectFormFactory::BGSCameraShot_1403188a0(unsigned char flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1403188a0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<96, ConcreteFormFactory_BGSCameraShot_96_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14031c6d0  name: ConcreteObjectFormFactory<BGSFootstep,110,73,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14031c6d0: IFormFactory ctor for ConcreteFormFactory<BGSFootstep,110>; optional sized free when flag bit0 set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSFootstep(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14031c6d0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<110, ConcreteFormFactory_BGSFootstep_110_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14031cc10  name: ConcreteObjectFormFactory<BGSFootstepSet,111,74,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14031cc10: ConcreteFormFactory<BGSFootstepSet,111> scalar dtor (vptr reset, optional sized free)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSFootstepSet(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14031cc10);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<111, ConcreteFormFactory_BGSFootstepSet_111_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14031d650  name: ConcreteObjectFormFactory<BGSImpactData,100,44,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14031d650: scalar deleting dtor for ConcreteFormFactory<BGSImpactData,100> (vptr reset to IFormFactory, optional free of 0x10 bytes).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSImpactData(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14031d650);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<100, ConcreteFormFactory_BGSImpactData_100_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14031e0c0  name: ConcreteObjectFormFactory<BGSImpactDataSet,101,45,6>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14031e0c0: deleting dtor for ConcreteFormFactory<BGSImpactDataSet,101>; frees this (size 16) when bit0 of flag is set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSImpactDataSet(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14031e0c0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<101, ConcreteFormFactory_BGSImpactDataSet_101_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140322070  name: ConcreteFormFactory<BGSMaterialType,99>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSMaterialType,99> -> IFormFactory into its object in this order (RTTI))
// Constructs ConcreteFormFactory<BGSMaterialType,99> (scalar deleting variant when flag bit0 set).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ConcreteFormFactory_140322070(char flags /* src: GUESS (high) */) noexcept {
    SKD_FN(140322070);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<99, ConcreteFormFactory_BGSMaterialType_99_vftable>*)this)->DeletingDestructor(flags);
}
