// name: BGSExplosion::RegisterFactory  // src: GUESS (confidence: medium) (swaps the factory vtable into DAT_14207a818, registers type index 0x57 87 for BGSExplosion, restores)
// Form-factory init thunk: installs ConcreteFormFactory<BGSExplosion,87> vtable, registers index 0x57, restores IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx);  // 1401e2e40
extern "C" void* DAT_14207a818;
extern "C" char DAT_14180c5f8[];
extern "C" char DAT_1417df350[];

namespace {
struct FactoryScope {
    ~FactoryScope() {}
};
}

extern "C" void** sub_141745860() {
    FactoryScope g;
    DAT_14207a818 = (void*)ConcreteFormFactory_BGSExplosion_87_vftable;
    IFormFactory_UnregisterFormFactory(0x57);
    DAT_14207a818 = (void*)IFormFactory_vftable;
    return (void**)IFormFactory_vftable;
}
