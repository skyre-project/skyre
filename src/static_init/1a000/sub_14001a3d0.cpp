// name: ConcreteFormFactory<TESObjectLAND, 72>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESObjectLAND, 72>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14181fe98[];
extern "C" form_factory::Factory<72, ConcreteFormFactory_TESObjectLAND_72_vftable> DAT_14207b850;
extern "C" void ConcreteFormFactory_TESObjectLAND_72_dtor();  // 1417486e0

extern "C" void sub_14001a3d0() {
    g_ConcreteFormFactory_TESObjectLAND_72.ConstructStatic(nullptr, ConcreteFormFactory_TESObjectLAND_72_dtor);
}
