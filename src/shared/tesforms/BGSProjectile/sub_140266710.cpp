// name: ConcreteFormFactory<BGSProjectile,50>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSProjectile,50> -> IFormFactory into its object in this order (RTTI))
// sub_140266710: ConcreteFormFactory<BGSProjectile,50> ctor thunk; sets vptr, calls sub_1401e2e40(50), resets vptr to IFormFactory, returns it.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14180e518[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_140266710(void** formFactory /* src: GUESS (medium) */) {
    try {
        *formFactory = ConcreteFormFactory_BGSProjectile_50_vftable;
        IFormFactory_UnregisterFormFactory(0x32);
        *formFactory = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
