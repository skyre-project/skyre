// name: InitBGSConstructibleObjectFormFactory  // src: GUESS (confidence: medium) (stores ConcreteFormFactory<BGSConstructibleObject,49> vtable to global, calls registration with 0x31)
// sub_1417457e0: stores ConcreteFormFactory<BGSConstructibleObject,49> vtable to global, calls sub_1401e2e40(0x31), then stores/returns IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14207a7f8;
extern "C" char DAT_14180bb78[];
extern "C" char DAT_1417df350[];

extern "C" void** sub_1417457e0() {
    try {
        g_ConcreteFormFactory_BGSConstructibleObject_49 = (void*)ConcreteFormFactory_BGSConstructibleObject_49_vftable;
        IFormFactory_UnregisterFormFactory(0x31);
        g_ConcreteFormFactory_BGSConstructibleObject_49 = (void*)IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
