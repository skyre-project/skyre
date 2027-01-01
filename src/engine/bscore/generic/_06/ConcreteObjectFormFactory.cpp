// ConcreteObjectFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteObjectFormFactory.h
#include "types/ConcreteObjectFormFactory.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "form_factory.h"
extern "C" char DAT_14181b6b0[];
extern "C" char DAT_14181c110[];
extern "C" char DAT_14181ca70[];
extern "C" char DAT_14181d2e0[];
extern "C" char DAT_14181d6c0[];
extern "C" char DAT_14181da48[];
extern "C" char DAT_14181ee58[];
extern "C" char DAT_14182a8f0[];
extern "C" char DAT_14182aeb8[];

// sub_14028f410  name: ConcreteObjectFormFactory<BGSEncounterZone,103,61,7>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14028f410: ConcreteFormFactory<BGSEncounterZone,103> dtor chain; conditional sized free (16 bytes) when a2&1.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSEncounterZone(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14028f410);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<103, ConcreteFormFactory_BGSEncounterZone_103_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1402954a0  name: ConcreteObjectFormFactory<BGSLightingTemplate,108,87,7>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402954a0: ConcreteFormFactory<BGSLightingTemplate,108> scalar dtor (vtable reset, optional free of 0x10-byte object)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSLightingTemplate(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1402954a0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<108, ConcreteFormFactory_BGSLightingTemplate_108_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140298030  name: ConcreteObjectFormFactory<BGSLocation,104,71,7>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140298030: scalar-deleting-style dtor for IFormFactory/ConcreteFormFactory<BGSLocation,104>; optionally frees (size 0x10) when bit0 of a2 is set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSLocation(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140298030);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<104, ConcreteFormFactory_BGSLocation_104_vftable>*)this)->DeletingDestructor(deleteFlags);
}

// sub_14029e590  name: ConcreteFormFactory<BGSLocationRefType,5>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSLocationRefType,5> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<BGSLocationRefType,5> ctor with optional scalar-delete (flag bit 0).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ConcreteFormFactory_14029e590(unsigned char flags /* src: GUESS (high) */) noexcept {
    SKD_FN(14029e590);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<5, ConcreteFormFactory_BGSLocationRefType_5_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14029e890  name: ConcreteObjectFormFactory<BGSReferenceEffect,57,89,7>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting dtor for ConcreteFormFactory<BGSReferenceEffect,57> (vptr swap, base release, optional delete of 0x10 bytes).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSReferenceEffect(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14029e890);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<57, ConcreteFormFactory_BGSReferenceEffect_57_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14029eee0  name: ConcreteObjectFormFactory<BGSShaderParticleGeometryData,56,88,7>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14029eee0: ConcreteFormFactory<BGSShaderParticleGeometryData,56> dtor-style init; optional delete if a2&1.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSShaderParticleGeometryData(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14029eee0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<56, ConcreteFormFactory_BGSShaderParticleGeometryData_56_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1402a58a0  name: ConcreteFormFactory<TESClimate,55>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESClimate,55> -> IFormFactory into its object in this order (RTTI))
// sub_1402a58a0: ConcreteFormFactory<TESClimate,55> ctor/deleting-dtor body (flag bit0 -> free 0x10)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ConcreteFormFactory_1402a58a0(bool del /* src: GUESS (medium) (flag bit0 selects free) */) noexcept {
    SKD_FN(1402a58a0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<55, ConcreteFormFactory_TESClimate_55_vftable>*)this)->DeletingDestructor(del);
}

// sub_140305ec0  name: ConcreteObjectFormFactory<TESWaterForm,84,29,7>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140305ec0: ConcreteFormFactory<TESWaterForm,84> ctor/dtor-style vptr setup; optional thunk call when flags&1.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESWaterForm(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140305ec0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<84, ConcreteFormFactory_TESWaterForm_84_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140307ca0  name: ConcreteObjectFormFactory<TESWeather,54,55,7>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting-style teardown of ConcreteFormFactory<TESWeather,54>: reset vtables, base teardown, optional free.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESWeather(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140307ca0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<54, ConcreteFormFactory_TESWeather_54_vftable>*)this)->DeletingDestructor(flags);
}
