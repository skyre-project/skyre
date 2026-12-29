// name: RegisterBGSCameraPathFormFactory  // src: GUESS (confidence: medium) (swaps the factory vtable at off_14207BE40, calls registrar with type 0x61 97, restores IFormFactory )
// Sets off_14207BE40 to ConcreteFormFactory<BGSCameraPath,97> vtable, calls sub_1401e2e40(0x61), restores IFormFactory vtable and returns it.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" char DAT_14182c898[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_14207be40;

#include "static_form_factory.h"

extern "C" void sub_1417499b0() {
    StaticFormFactory<0x61>* factory = (StaticFormFactory<0x61>*)&g_ConcreteFormFactory_BGSCameraPath_97;
    factory->vtbl = ConcreteFormFactory_BGSCameraPath_97_vftable;
    factory->~StaticFormFactory();
}
