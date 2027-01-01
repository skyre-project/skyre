// name: ConcreteFormFactory<BGSCameraPath, 97>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSCameraPath, 97>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14182c898[];
extern "C" form_factory::Factory<97, ConcreteFormFactory_BGSCameraPath_97_vftable> DAT_14207be40;
extern "C" void ConcreteFormFactory_BGSCameraPath_97_dtor();  // 1417499b0

extern "C" void sub_14001c0b0() {
    g_ConcreteFormFactory_BGSCameraPath_97.ConstructStatic(nullptr, ConcreteFormFactory_BGSCameraPath_97_dtor);
}
