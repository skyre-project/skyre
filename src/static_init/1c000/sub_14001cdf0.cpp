// name: ConcreteFormFactory<BGSSoundDescriptorForm, 128>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSSoundDescriptorForm, 128>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_1418350b8[];
extern "C" char DAT_1418350f8[];
extern "C" form_factory::Factory<128, ConcreteFormFactory_BGSSoundDescriptorForm_128_vftable> DAT_14207e3c8;
extern "C" void ConcreteFormFactory_BGSSoundDescriptorForm_128_dtor();  // 14174a230

extern "C" void sub_14001cdf0() {
    g_ConcreteFormFactory_BGSSoundDescriptorForm_128.ConstructStatic(ConcreteObjectFormFactory_BGSSoundDescriptorForm_128_94_8_vftable, ConcreteFormFactory_BGSSoundDescriptorForm_128_dtor);
}
