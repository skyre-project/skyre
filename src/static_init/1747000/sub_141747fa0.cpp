// name: RegisterConcreteFormFactory_0x38  // src: GUESS (confidence: low) (static-init thunk; sets a vtable, registers size 0x38 via sub_1401e2e40, then sets and returns the I)
// sub_141747fa0: form factory init thunk; sets ConcreteFormFactory<...,56> vtable, registers size 0x38, then sets IFormFactory vtable and returns it.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14181da48[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207b780;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

extern "C" void** sub_141747fa0() {
    try {
        g_ConcreteFormFactory_BGSShaderParticleGeometryData_56 = (void*)ConcreteFormFactory_BGSShaderParticleGeometryData_56_vftable;
        IFormFactory_UnregisterFormFactory(0x38);
        g_ConcreteFormFactory_BGSShaderParticleGeometryData_56 = (void*)IFormFactory_vftable;
        return (void**)IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
