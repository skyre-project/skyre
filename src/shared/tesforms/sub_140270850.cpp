// name: ConcreteFormFactory<TESGrass,37>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<TESGrass,37> -> IFormFactory into its object in this order (RTTI))
// ConcreteFormFactory<TESGrass,37> ctor: set vptr, call sub_1401e2e40(0x25), reset vptr to IFormFactory.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" char DAT_141811c08[];
extern "C" char DAT_1417df350[];

namespace {
struct FormFactoryGuard {
    void** obj;
    ~FormFactoryGuard() {}
};
}

extern "C" void** sub_140270850(void** self /* src: GUESS (medium) */) {
    FormFactoryGuard guard{self};  // src: GUESS (low)
    *self = ConcreteFormFactory_TESGrass_37_vftable;
    IFormFactory_UnregisterFormFactory(0x25);
    *self = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
