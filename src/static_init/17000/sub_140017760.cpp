// name: ConcreteFormFactory<TESObjectARMA, 102>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESObjectARMA, 102>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141815a40[];
extern "C" char DAT_141815a80[];
extern "C" form_factory::Factory<102, ConcreteFormFactory_TESObjectARMA_102_vftable> DAT_14207af48;
extern "C" void ConcreteFormFactory_TESObjectARMA_102_dtor();  // 1417467b0

extern "C" void sub_140017760() {
    g_ConcreteFormFactory_TESObjectARMA_102.ConstructStatic(ConcreteObjectFormFactory_TESObjectARMA_102_57_1_vftable, ConcreteFormFactory_TESObjectARMA_102_dtor);
}
