// name: ConcreteFormFactory<TESLoadScreen, 81>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESLoadScreen, 81>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14183a2a8[];
extern "C" char DAT_14183a2e8[];
extern "C" form_factory::Factory<81, ConcreteFormFactory_TESLoadScreen_81_vftable> DAT_14207e500;
extern "C" void ConcreteFormFactory_TESLoadScreen_81_dtor();  // 14174a3e0

extern "C" void sub_14001d1d0() {
    g_ConcreteFormFactory_TESLoadScreen_81.ConstructStatic(ConcreteObjectFormFactory_TESLoadScreen_81_26_4_vftable, ConcreteFormFactory_TESLoadScreen_81_dtor);
}
