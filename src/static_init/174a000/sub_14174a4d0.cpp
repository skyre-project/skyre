// name: InitFormFactoryVTable  // src: GUESS (confidence: medium) (swaps the form-factory vtable global around a call with index 0x13, then returns the IFormFactory vt)
// Sets the form-factory vtable global around a call to sub_1401e2e40(19); returns the IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14183a6c8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207e530;

extern "C" void** sub_14174a4d0() {
    try {
        g_ConcreteFormFactory_Script_19 = (void*)ConcreteFormFactory_Script_19_vftable;
        IFormFactory_UnregisterFormFactory((unsigned char)0x13);
        g_ConcreteFormFactory_Script_19 = (void*)IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
