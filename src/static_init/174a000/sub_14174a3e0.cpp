// name: RegisterTESLoadScreenFactory  // src: GUESS (confidence: medium) (swaps global factory vtable to TESLoadScreen, calls registration with type index 0x51, restores IFor)
// sub_14174a3e0: sets off_14207E500 to TESLoadScreen factory vtable, calls sub_1401e2e40(0x51), resets to IFormFactory vtable, returns it.
#include "global_names.h"  // global names
extern "C" char DAT_14183a2a8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207e500;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40

#include "static_form_factory.h"

extern "C" void sub_14174a3e0() {
    StaticFormFactory<0x51>* factory = (StaticFormFactory<0x51>*)&g_ConcreteFormFactory_TESLoadScreen_81;
    factory->vtbl = ConcreteFormFactory_TESLoadScreen_81_vftable;
    factory->~StaticFormFactory();
}
