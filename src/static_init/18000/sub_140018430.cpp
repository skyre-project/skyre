// name: ConcreteFormFactory<TESObjectDOOR, 29>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESObjectDOOR, 29>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141817a30[];
extern "C" char DAT_141817a70[];
extern "C" form_factory::Factory<29, ConcreteFormFactory_TESObjectDOOR_29_vftable> DAT_14207b120;
extern "C" void ConcreteFormFactory_TESObjectDOOR_29_dtor();  // 141747080

extern "C" void sub_140018430() {
    g_ConcreteFormFactory_TESObjectDOOR_29.ConstructStatic(ConcreteObjectFormFactory_TESObjectDOOR_29_4_3_vftable, ConcreteFormFactory_TESObjectDOOR_29_dtor);
}
