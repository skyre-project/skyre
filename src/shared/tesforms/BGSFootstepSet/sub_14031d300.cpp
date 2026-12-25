// name: ConcreteFormFactory<BGSFootstepSet,111>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSFootstepSet,111> -> IFormFactory into its object in this order (RTTI))
// sub_14031d300: form-factory ctor; vptr = ConcreteFormFactory<BGSFootstepSet,111>, calls sub_1401e2e40(0x6f), vptr = IFormFactory
#include "global_names.h"  // global names
extern "C" char DAT_141830d80[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14031d300(void** self) {
    try {
        *self = ConcreteFormFactory_BGSFootstepSet_111_vftable;
        // TESForm::ClearFormFactoryEntry(0x6f): base ctor registers the type index
        IFormFactory_UnregisterFormFactory(0x6f);
        *self = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
