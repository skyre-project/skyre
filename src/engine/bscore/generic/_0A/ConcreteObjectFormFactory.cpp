// ConcreteObjectFormFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcreteObjectFormFactory.h
#include "types/ConcreteObjectFormFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "form_factory.h"
extern "C" char DAT_14180f2a0[];
extern "C" char DAT_1418128b8[];
extern "C" char DAT_141852918[];
extern "C" char DAT_141853270[];
extern "C" char DAT_141856c18[];
extern "C" char DAT_14185d4b8[];

// sub_140267070  name: ConcreteFormFactory<BGSTalkingActivator,25>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSTalkingActivator,25> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<BGSTalkingActivator,25> ctor (sets vtables, optional delete with size 0x10)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ConcreteFormFactory_140267070(char freeOnDelete /* src: GUESS (medium) */) noexcept {
    SKD_FN(140267070);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<25, ConcreteFormFactory_BGSTalkingActivator_25_vftable>*)this)->DeletingDestructor(freeOnDelete);
}

// sub_1402711b0  name: ConcreteObjectFormFactory<TESLevCharacter,44,14,0>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_1402711b0: ConcreteFormFactory<TESLevCharacter,44> scalar deleting dtor (vptr reset, optional free of 0x10 bytes)
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_TESLevCharacter(unsigned int flags) noexcept {
    SKD_FN(1402711b0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<44, ConcreteFormFactory_TESLevCharacter_44_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140388f50  name: ConcreteFormFactory<BGSAction,6>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSAction,6> -> IFormFactory into its object in this order (RTTI))
// sub_140388f50: IFormFactory-derived ctor (ConcreteFormFactory<BGSAction,6>); optional scalar delete when flag bit0 set.
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Destruct_140388f50(char flags /* src: GUESS (high) */) noexcept {
    SKD_FN(140388f50);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<6, ConcreteFormFactory_BGSAction_6_vftable>*)this)->DeletingDestructor(flags);
}

// sub_14038b0b0  name: ConcreteFormFactory<BGSBodyPartData,93>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSBodyPartData,93> -> IFormFactory into its object in this order (RTTI))
ConcreteObjectFormFactory* ConcreteObjectFormFactory::Init(char flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14038b0b0);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<93, ConcreteFormFactory_BGSBodyPartData_93_vftable>*)this)->DeletingDestructor(flags);
}

// sub_140395840  name: ConcreteObjectFormFactory<BGSPerk,92,39,0>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IFormFactory; 67 of 67 other sourced functions in this slot have the name)
// sub_140395840: ConcreteFormFactory<BGSPerk,92> ctor; sets vptrs, calls ctor helper, optional delete (bit0).
ConcreteObjectFormFactory* ConcreteObjectFormFactory::DeletingDtor_BGSPerk(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140395840);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<92, ConcreteFormFactory_BGSPerk_92_vftable>*)this)->DeletingDestructor(flags);
}

// sub_1403bb680  name: ConcreteFormFactory<TESNPC,43>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESNPC,43> -> IFormFactory into its object in this order (RTTI))
ConcreteObjectFormFactory* ConcreteObjectFormFactory::ctor_1403bb680(char flags /* src: GUESS (medium) (bit 0 gates delete) */) noexcept {
    SKD_FN(1403bb680);
    return (ConcreteObjectFormFactory*)((form_factory::Factory<43, ConcreteFormFactory_TESNPC_43_vftable>*)this)->DeletingDestructor(flags);
}
