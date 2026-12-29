// name: BGSExplosion::RegisterFactory  // src: GUESS (confidence: medium) (swaps the factory vtable into DAT_14207a818, registers type index 0x57 87 for BGSExplosion, restores)
// Form-factory init thunk: installs ConcreteFormFactory<BGSExplosion,87> vtable, registers index 0x57, restores IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void* DAT_14207a818;
extern "C" char DAT_14180c5f8[];
extern "C" char DAT_1417df350[];

namespace {
struct FactoryScope {
    ~FactoryScope() {}
};
}

#include "static_form_factory.h"

extern "C" void sub_141745860() {
    StaticFormFactory<0x57>* factory = (StaticFormFactory<0x57>*)&g_ConcreteFormFactory_BGSExplosion_87;
    factory->vtbl = ConcreteFormFactory_BGSExplosion_87_vftable;
    factory->~StaticFormFactory();
}
