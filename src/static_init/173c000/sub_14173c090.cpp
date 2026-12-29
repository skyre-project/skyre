// name: IFormFactory_InitStatic  // src: GUESS (confidence: medium) (swaps a factory vtable global around a call with form-type 0x2e, then returns the IFormFactory vtabl)
// Factory init: set form-factory vtable global around sub_1401e2e40(0x2e); returns IFormFactory vtable.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void IFormFactory_UnregisterFormFactory(unsigned char idx) throw(...);  // 1401e2e40
extern "C" void* DAT_142076000;
extern "C" char DAT_1417df2c8[];
extern "C" char DAT_1417df350[];

#include "static_form_factory.h"

extern "C" void sub_14173c090() {
    StaticFormFactory<0x2e>* factory = (StaticFormFactory<0x2e>*)&g_ConcreteFormFactory_AlchemyItem_46;
    factory->vtbl = ConcreteFormFactory_AlchemyItem_46_vftable;
    factory->~StaticFormFactory();
}
