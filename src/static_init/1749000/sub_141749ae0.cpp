// name: BGSCameraShot::CreateFormFactory  // src: GUESS (confidence: medium) (swaps factory vtable, builds type 0x60 factory via sub_1401e2e40, restores IFormFactory vtable, retu)
// sub_141749ae0: set factory vtable, create BGSCameraShot factory (0x60), restore IFormFactory vtable, return it
#include "global_names.h"  // global names
extern "C" char DAT_14182cf90[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207be90;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_141749ae0() {
    try {
        g_ConcreteFormFactory_BGSCameraShot_96 = (void*)ConcreteFormFactory_BGSCameraShot_96_vftable;
        IFormFactory_UnregisterFormFactory((unsigned char)0x60);
        g_ConcreteFormFactory_BGSCameraShot_96 = (void*)IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
