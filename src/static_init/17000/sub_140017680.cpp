// name: ConcreteFormFactory<TESObjectANIO, 83>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<TESObjectANIO, 83>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141815528[];
extern "C" char DAT_141815568[];
extern "C" form_factory::Factory<83, ConcreteFormFactory_TESObjectANIO_83_vftable> DAT_14207af20;
extern "C" void ConcreteFormFactory_TESObjectANIO_83_dtor();  // 141746710

extern "C" void sub_140017680() {
    g_ConcreteFormFactory_TESObjectANIO_83.ConstructStatic(ConcreteObjectFormFactory_TESObjectANIO_83_28_4_vftable, ConcreteFormFactory_TESObjectANIO_83_dtor);
}
