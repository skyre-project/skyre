// name: ConcreteFormFactory<BGSEncounterZone,103>::~ConcreteFormFactory  // src: EXE (stores the vtables ConcreteFormFactory<BGSEncounterZone,103> -> IFormFactory into its object in this order (RTTI))
// ctor: ConcreteFormFactory<BGSEncounterZone,103> -> sub_1401e2e40(0x67) -> IFormFactory vtable
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14181b6b0[];
extern "C" char DAT_1417df350[];
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40

namespace {
struct EhGuard {
    ~EhGuard() {}
};
}

extern "C" void** sub_14028fe30(void** factory /* src: GUESS (medium) */) {
    EhGuard g;  // src: GUESS (low)
    *factory = ConcreteFormFactory_BGSEncounterZone_103_vftable;
    IFormFactory_UnregisterFormFactory(0x67);
    *factory = IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
