// name: ConcreteFormFactory<BGSRelationship,121>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSRelationship,121> -> IFormFactory into its object in this order (RTTI))
// sub_1403a5640: ConcreteFormFactory<BGSRelationship,121> ctor (vptr set, register call, rebase to IFormFactory vptr)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141858738[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

namespace {
struct FactoryGuard {
    void** slot;
    FactoryGuard(void** s) : slot(s) {}
    ~FactoryGuard() {}
};
}

// Sets the vptr to the concrete factory vtable, registers the factory, then rebases it to the IFormFactory vtable.
extern "C" void** sub_1403a5640(void** factory /* src: GUESS (medium) */) {
    FactoryGuard guard(factory);  // src: GUESS (low) scope guard over the vptr writes
    *factory = ConcreteFormFactory_BGSRelationship_121_vftable;
    IFormFactory_UnregisterFormFactory(0x79);
    *factory = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
