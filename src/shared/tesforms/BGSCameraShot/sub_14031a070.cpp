// name: ConcreteFormFactory<BGSCameraShot,96>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSCameraShot,96> -> IFormFactory into its object in this order (RTTI))
// sub_14031a070: ConcreteFormFactory<BGSCameraShot,96> ctor; sets vptr, calls sub_1401e2e40(0x60), resets vptr to IFormFactory.
#include "global_names.h"  // global names
extern "C" char DAT_14182cf90[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_14031a070(void** self /* src: GUESS (medium) */) {
    try {
        *self = ConcreteFormFactory_BGSCameraShot_96_vftable;
        // TESForm::ClearFormFactoryEntry(0x60): 0x60 is the BGSCameraShot form type
        IFormFactory_UnregisterFormFactory(0x60u);
        *self = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
