// name: ConcreteFormFactory<TESObjectBOOK, 27>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESObjectBOOK, 27>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141816a60[];
extern "C" char DAT_141816aa0[];
extern "C" form_factory::Factory<27, ConcreteFormFactory_TESObjectBOOK_27_vftable> DAT_14207b058;
extern "C" void ConcreteFormFactory_TESObjectBOOK_27_dtor();  // 141746bd0

extern "C" void sub_140017c00() {
    g_ConcreteFormFactory_TESObjectBOOK_27.ConstructStatic(ConcreteObjectFormFactory_TESObjectBOOK_27_2_1_vftable, ConcreteFormFactory_TESObjectBOOK_27_dtor);
}
