// name: InitBGSDualCastDataFormFactory  // src: GUESS (confidence: medium) (swaps vtable pointer around a registration call with index 0x81, matching a ConcreteFormFactory<BGSD)
// sub_14173c0e0: form-factory static init thunk (ConcreteFormFactory<BGSDualCastData,129> vtable swap around sub_1401e2e40(0x81))
#include "global_names.h"  // global names
extern "C" char DAT_1417dfad8[];
extern "C" char DAT_1417df350[];
extern "C" void* DAT_142076010;
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40

#include "static_form_factory.h"

extern "C" void sub_14173c0e0() {
    StaticFormFactory<0x81>* factory = (StaticFormFactory<0x81>*)&g_ConcreteFormFactory_BGSDualCastData_129;
    factory->vtbl = ConcreteFormFactory_BGSDualCastData_129_vftable;
    factory->~StaticFormFactory();
}
