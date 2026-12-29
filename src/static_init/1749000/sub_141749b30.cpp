// name: BGSCollisionLayer_RegisterFormFactory  // src: GUESS (confidence: medium) (installs BGSCollisionLayer factory vtable, registers form type 0x84, then restores the IFormFactory )
// Form-factory init thunk: installs ConcreteFormFactory<BGSCollisionLayer,132> vtable, registers idx 0x84, restores IFormFactory vtable.
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" char DAT_14182d630[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207bef0;

#include "static_form_factory.h"

extern "C" void sub_141749b30() {
    StaticFormFactory<0x84>* factory = (StaticFormFactory<0x84>*)&g_ConcreteFormFactory_BGSCollisionLayer_132;
    factory->vtbl = ConcreteFormFactory_BGSCollisionLayer_132_vftable;
    factory->~StaticFormFactory();
}
