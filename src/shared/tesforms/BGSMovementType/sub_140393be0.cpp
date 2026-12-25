// name: ConcreteFormFactory<BGSMovementType,127>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSMovementType,127> -> IFormFactory into its object in this order (RTTI))
// sub_140393be0: ConcreteFormFactory<BGSMovementType,127> ctor; sets vptr, calls sub_1401e2e40(0x7F), rebinds vptr to IFormFactory.
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_141856170[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

namespace {
struct FFGuard {
    void** self;
    FFGuard(void** p) : self(p) {}
    ~FFGuard() {}
};
}

// Base init runs with the concrete vtable first, then the vptr is rebound to the interface vtable.
extern "C" void** sub_140393be0(void** factory /* src: GUESS (medium) (object whose first slot is the vptr) */) {
    FFGuard g(factory);
    *factory = ConcreteFormFactory_BGSMovementType_127_vftable;
    IFormFactory_UnregisterFormFactory(0x7Fu);
    *factory = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
