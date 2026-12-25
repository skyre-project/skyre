// name: ConcreteFormFactory<BGSLightingTemplate,108>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSLightingTemplate,108> -> IFormFactory into its object in this order (RTTI))
// sub_140295bb0: ConcreteFormFactory<BGSLightingTemplate,108> ctor (vtable set, register call, IFormFactory vtable)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_14181c110[];
extern "C" char DAT_1417df350[];

// Initial vtable is the derived factory's; the final one is IFormFactory's after registration.
extern "C" void** sub_140295bb0(void** self /* src: GUESS (high) */) {
    *self = ConcreteFormFactory_BGSLightingTemplate_108_vftable;
    try {
        IFormFactory_UnregisterFormFactory(0x6C);
    } catch (...) {
        throw;
    }
    *self = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
