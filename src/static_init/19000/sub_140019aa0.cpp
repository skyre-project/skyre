// name: ConcreteFormFactory<TESImageSpace, 89>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESImageSpace, 89>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_14181f2d8[];
extern "C" char DAT_14181f318[];
extern "C" form_factory::Factory<89, ConcreteFormFactory_TESImageSpace_89_vftable> DAT_14207b7c0;
extern "C" void ConcreteFormFactory_TESImageSpace_89_dtor();  // 1417480b0

extern "C" void sub_140019aa0() {
    g_ConcreteFormFactory_TESImageSpace_89.ConstructStatic(ConcreteObjectFormFactory_TESImageSpace_89_59_6_vftable, ConcreteFormFactory_TESImageSpace_89_dtor);
}
