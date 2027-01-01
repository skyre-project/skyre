// name: ConcreteFormFactory<BGSCameraShot, 96>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSCameraShot, 96>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14182cf90[];
extern "C" char DAT_14182cfd0[];
extern "C" form_factory::Factory<96, ConcreteFormFactory_BGSCameraShot_96_vftable> DAT_14207be90;
extern "C" void ConcreteFormFactory_BGSCameraShot_96_dtor();  // 141749ae0

extern "C" void sub_14001c320() {
    g_ConcreteFormFactory_BGSCameraShot_96.ConstructStatic(ConcreteObjectFormFactory_BGSCameraShot_96_43_6_vftable, ConcreteFormFactory_BGSCameraShot_96_dtor);
}
