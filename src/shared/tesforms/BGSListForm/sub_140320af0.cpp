// name: ConcreteFormFactory<BGSListForm,91>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSListForm,91> -> IFormFactory into its object in this order (RTTI))
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx /* src: GUESS (medium) form type index */);  // 1401e2e40
extern "C" char DAT_141831c60[];
extern "C" char DAT_1417df350[];

namespace {
struct FactoryGuard {
    void** p;
    ~FactoryGuard() {}
};
}

// ConcreteFormFactory<BGSListForm,91> ctor: set vptr, register idx 0x5b, rebase to IFormFactory vptr.
extern "C" void** sub_140320af0(void** self /* src: GUESS (medium) factory object being constructed */) {
    FactoryGuard guard{self};  // src: GUESS (high) scope guard, empty dtor
    self[0] = ConcreteFormFactory_BGSListForm_91_vftable;
    IFormFactory_UnregisterFormFactory(0x5b);
    self[0] = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
