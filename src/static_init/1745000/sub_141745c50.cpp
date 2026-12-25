// name: InitStaticFormFactoryVtable  // src: GUESS (confidence: low) (writes global vptr to a temporary vtable, calls sub_1401e2e4050, then restores the IFormFactory vtab)
// Sets the global form-factory vptr around sub_1401e2e40(50) and returns the IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" char DAT_14180e518[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207a8a8;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_141745c50(void) {
    try {
        DAT_14207a8a8 = ConcreteFormFactory_BGSProjectile_50_vftable;
        IFormFactory_UnregisterFormFactory((unsigned char)0x32);
        DAT_14207a8a8 = IFormFactory_vftable;
    } catch (...) {
        throw;
    }
    return (void**)IFormFactory_vftable;
}
