// name: ConcreteFormFactory<BGSReverbParameters, 134>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSReverbParameters, 134>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141834700[];
extern "C" char DAT_141834740[];
extern "C" form_factory::Factory<134, ConcreteFormFactory_BGSReverbParameters_134_vftable> DAT_14207e390;
extern "C" void ConcreteFormFactory_BGSReverbParameters_134_dtor();  // 14174a130

extern "C" void sub_14001ccf0() {
    g_ConcreteFormFactory_BGSReverbParameters_134.ConstructStatic(ConcreteObjectFormFactory_BGSReverbParameters_134_102_8_vftable, ConcreteFormFactory_BGSReverbParameters_134_dtor);
}
