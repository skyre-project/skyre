// name: ConcreteFormFactory<AlchemyItem,46>::~ConcreteFormFactory  // src: GUESS (confidence: medium) (resets vptr to the concrete type, calls base teardown with 0x2E, then resets vptr to the IFormFactor)
// sub_1401463b0: ConcreteFormFactory<AlchemyItem,46> dtor body (vptr reset, base teardown with 0x2E, IFormFactory vptr)
#include "types/ConcreteFormFactory.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417df2c8[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_1401463b0(ConcreteFormFactory* self) noexcept {
    try {
        *((void**)self) = (void*)ConcreteFormFactory_AlchemyItem_46_vftable;
        IFormFactory_UnregisterFormFactory(0x2e);
        *((void**)self) = (void*)IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
