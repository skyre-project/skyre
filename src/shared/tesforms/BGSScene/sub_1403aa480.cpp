// name: ConcreteFormFactory<BGSScene,122>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSScene,122> -> IFormFactory into its object in this order (RTTI))
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141858b38[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

namespace {
struct FactoryGuard {
    void** self;
    ~FactoryGuard() {}
};
}

// ConcreteFormFactory<BGSScene,122> ctor: vtable swap around sub_1401e2e40(0x7a), returns IFormFactory vtable
extern "C" void** __fastcall sub_1403aa480(void** self /* src: GUESS (high) */) {
    FactoryGuard g{self};
    self[0] = ConcreteFormFactory_BGSScene_122_vftable;
    IFormFactory_UnregisterFormFactory(0x7a);
    self[0] = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
