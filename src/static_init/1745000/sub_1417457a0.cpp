// name: BGSArtObject::RegisterFormFactory  // src: GUESS (confidence: medium) (sets ConcreteFormFactory<BGSArtObject> vtable, registers type 0x7d, returns IFormFactory vtable)
// Form-factory static init: set ConcreteFormFactory<BGSArtObject,125> vtable, register type 0x7d, then set IFormFactory vtable and return it.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_14207a7e8;
extern "C" char DAT_14180b3e0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_1417457a0() {
    try {
        DAT_14207a7e8 = ConcreteFormFactory_BGSArtObject_125_vftable;
        IFormFactory_UnregisterFormFactory(0x7d);
    } catch (...) {
        throw;
    }
    DAT_14207a7e8 = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
