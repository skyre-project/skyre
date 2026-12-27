// ConcreteObjectFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteObjectFormFactory.h
#include "types/ConcreteObjectFormFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_14180f2a0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char vtbl_1418128b8[];
extern "C" char vtbl_1417df350[];
extern "C" char DAT_141852918[];
extern "C" char DAT_141853270[];
extern "C" char DAT_141856c18[];
extern "C" char DAT_14185d4b8[];

// sub_140267070  name: ConcreteFormFactory<BGSTalkingActivator,25>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSTalkingActivator,25> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<BGSTalkingActivator,25> ctor (sets vtables, optional delete with size 0x10)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ConcreteFormFactory_140267070(char freeOnDelete /* src: GUESS (medium) */) {
    SKD_FN(140267070);
    try {
        *(void**)this = ConcreteFormFactory_BGSTalkingActivator_25_vftable;
        IFormFactory_UnregisterFormFactory(0x19);
        *(void**)this = IFormFactory_vftable;
        if (freeOnDelete & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1402711b0  name: ConcreteObjectFormFactory<TESLevCharacter,44,14,0>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402711b0: ConcreteFormFactory<TESLevCharacter,44> scalar deleting dtor (vptr reset, optional free of 0x10 bytes)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESLevCharacter(unsigned int flags) {
    SKD_FN(1402711b0);
    *(void**)this = vtbl_1418128b8;
    IFormFactory_UnregisterFormFactory(0x2Cu);
    *(void**)this = vtbl_1417df350;
    // bit 0 of flags is the scalar-deleting "free storage" request
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_140388f50  name: ConcreteFormFactory<BGSAction,6>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSAction,6> -> IFormFactory into its object in this order (RTTI))
// sub_140388f50: IFormFactory-derived ctor (ConcreteFormFactory<BGSAction,6>); optional scalar delete when flag bit0 set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_140388f50(char flags /* src: GUESS (high) */) {
    SKD_FN(140388f50);
    try {
        // vtable pointer for the base factory is installed first
        *((void**)this) = ConcreteFormFactory_BGSAction_6_vftable;
        IFormFactory_UnregisterFormFactory(6);
        // vtable pointer is replaced with the concrete factory's table
        *((void**)this) = IFormFactory_vftable;
        // bit0 requests scalar delete of the object (size 0x10)
        if (flags & 1)
            operator_delete_sized(this, 0x10);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14038b0b0  name: ConcreteFormFactory<BGSBodyPartData,93>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSBodyPartData,93> -> IFormFactory into its object in this order (RTTI))
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Init(char flags /* src: GUESS (medium) */) {
    SKD_FN(14038b0b0);
    try {
        (*(void**)this) = ConcreteFormFactory_BGSBodyPartData_93_vftable;  // vptr written at offset 0
        IFormFactory_UnregisterFormFactory(0x5d);
        (*(void**)this) = IFormFactory_vftable;
        if (flags & 1)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x10);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140395840  name: ConcreteObjectFormFactory<BGSPerk,92,39,0>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140395840: ConcreteFormFactory<BGSPerk,92> ctor; sets vptrs, calls ctor helper, optional delete (bit0).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSPerk(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140395840);
    try {
        // first vptr is set before the helper call, second one after
        *(void**)this = ConcreteFormFactory_BGSPerk_92_vftable;
        IFormFactory_UnregisterFormFactory(0x5C);
        *(void**)this = IFormFactory_vftable;
        // bit0 requests destruction of the object
        if (flags & 1)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x10);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1403bb680  name: ConcreteFormFactory<TESNPC,43>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESNPC,43> -> IFormFactory into its object in this order (RTTI))
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ctor_1403bb680(char flags /* src: GUESS (medium) (bit 0 gates delete) */) {
    SKD_FN(1403bb680);
    try {
        *((void**)this) = ConcreteFormFactory_TESNPC_43_vftable;
        IFormFactory_UnregisterFormFactory(0x2Bu);
        *((void**)this) = IFormFactory_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x10);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
