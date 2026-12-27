// ConcreteObjectFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteObjectFormFactory.h
#include "types/ConcreteObjectFormFactory.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_14181b6b0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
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
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSEncounterZone(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14028f410);
    try {
        *(char**)this = ConcreteFormFactory_BGSEncounterZone_103_vftable;
        IFormFactory_UnregisterFormFactory(0x67);
        *(char**)this = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1402954a0  name: ConcreteObjectFormFactory<BGSLightingTemplate,108,87,7>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402954a0: ConcreteFormFactory<BGSLightingTemplate,108> scalar dtor (vtable reset, optional free of 0x10-byte object)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSLightingTemplate(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402954a0);
    ((void**)this)[0] = ConcreteFormFactory_BGSLightingTemplate_108_vftable;
    IFormFactory_UnregisterFormFactory(0x6Cu);
    ((void**)this)[0] = IFormFactory_vftable;
    // bit 0 of flags requests freeing the object itself
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140298030  name: ConcreteObjectFormFactory<BGSLocation,104,71,7>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140298030: scalar-deleting-style dtor for IFormFactory/ConcreteFormFactory<BGSLocation,104>; optionally frees (size 0x10) when bit0 of a2 is set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSLocation(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140298030);
    try {
        // Reset vtable to the base factory, then to the concrete one, as the dtor chain does.
        *(void**)this = ConcreteFormFactory_BGSLocation_104_vftable;
        IFormFactory_UnregisterFormFactory(0x68);
        *(void**)this = IFormFactory_vftable;
        // Bit 0 requests freeing the object memory (scalar deleting dtor behaviour).
        if ((deleteFlags & 1) != 0)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x10);  // src: GUESS (low)
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14029e590  name: ConcreteFormFactory<BGSLocationRefType,5>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSLocationRefType,5> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<BGSLocationRefType,5> ctor with optional scalar-delete (flag bit 0).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ConcreteFormFactory_14029e590(unsigned char flags /* src: GUESS (high) */) {
    SKD_FN(14029e590);
    try {
        // First vtable store, then the base-class init call with index 5.
        *((void**)this) = ConcreteFormFactory_BGSLocationRefType_5_vftable;
        IFormFactory_UnregisterFormFactory(5);
        // Final vtable store for this concrete type.
        *((void**)this) = IFormFactory_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14029e890  name: ConcreteObjectFormFactory<BGSReferenceEffect,57,89,7>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting dtor for ConcreteFormFactory<BGSReferenceEffect,57> (vptr swap, base release, optional delete of 0x10 bytes).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSReferenceEffect(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14029e890);
    *(void**)this = ConcreteFormFactory_BGSReferenceEffect_57_vftable;
    IFormFactory_UnregisterFormFactory(0x39);
    *(void**)this = IFormFactory_vftable;
    // bit 0 of flags requests the delete path (frees 0x10 bytes)
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14029eee0  name: ConcreteObjectFormFactory<BGSShaderParticleGeometryData,56,88,7>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_14029eee0: ConcreteFormFactory<BGSShaderParticleGeometryData,56> dtor-style init; optional delete if a2&1.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSShaderParticleGeometryData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14029eee0);
    try {
        *((void**)this) = ConcreteFormFactory_BGSShaderParticleGeometryData_56_vftable;
        IFormFactory_UnregisterFormFactory(0x38);
        *((void**)this) = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1402a58a0  name: ConcreteFormFactory<TESClimate,55>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESClimate,55> -> IFormFactory into its object in this order (RTTI))
// sub_1402a58a0: ConcreteFormFactory<TESClimate,55> ctor/deleting-dtor body (flag bit0 -> free 0x10)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ConcreteFormFactory_1402a58a0(bool del /* src: GUESS (medium) (flag bit0 selects free) */) {
    SKD_FN(1402a58a0);
    try {
        *(void**)this = ConcreteFormFactory_TESClimate_55_vftable;
        IFormFactory_UnregisterFormFactory(0x37);
        *(void**)this = IFormFactory_vftable;
        if (del)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140305ec0  name: ConcreteObjectFormFactory<TESWaterForm,84,29,7>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140305ec0: ConcreteFormFactory<TESWaterForm,84> ctor/dtor-style vptr setup; optional thunk call when flags&1.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESWaterForm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140305ec0);
    *(void**)this = ConcreteFormFactory_TESWaterForm_84_vftable;
    IFormFactory_UnregisterFormFactory(0x54);
    *(void**)this = IFormFactory_vftable;
    // flags bit 0 selects an extra call with argument 0x10
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140307ca0  name: ConcreteObjectFormFactory<TESWeather,54,55,7>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// Scalar deleting-style teardown of ConcreteFormFactory<TESWeather,54>: reset vtables, base teardown, optional free.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESWeather(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140307ca0);
    try {
        *(void**)this = ConcreteFormFactory_TESWeather_54_vftable;
        IFormFactory_UnregisterFormFactory(0x36u);
        *(void**)this = IFormFactory_vftable;
        // bit 0 of flags: free the object's memory after teardown
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x10u);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
