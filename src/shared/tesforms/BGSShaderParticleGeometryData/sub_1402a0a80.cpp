// name: ConcreteFormFactory<BGSShaderParticleGeometryData,56>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSShaderParticleGeometryData,56> -> IFormFactory into its object in this order (RTTI))
#include "global_names.h"  // global names
extern "C" char DAT_14181da48[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

// Form-factory ctor: vptr = ConcreteFormFactory<BGSShaderParticleGeometryData,56>, init base, vptr = IFormFactory; returns IFormFactory vtable.
extern "C" void* sub_1402a0a80(void** factory /* src: GUESS (medium) */) noexcept {
    try {
        factory[0] = ConcreteFormFactory_BGSShaderParticleGeometryData_56_vftable;
        IFormFactory_UnregisterFormFactory(0x38u);  // TESForm::ClearFormFactoryEntry(0x38): sizeof(BGSShaderParticleGeometryData)
        factory[0] = IFormFactory_vftable;
        return IFormFactory_vftable;
    } catch (...) {
        throw;
    }
}
