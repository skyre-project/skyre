// name: ConcreteFormFactory<BGSSoundCategory, 130>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSSoundCategory, 130>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141834b58[];
extern "C" char DAT_141834b98[];
extern "C" form_factory::Factory<130, ConcreteFormFactory_BGSSoundCategory_130_vftable> DAT_14207e3b8;
extern "C" void ConcreteFormFactory_BGSSoundCategory_130_dtor();  // 14174a190

extern "C" void sub_14001cd70() {
    g_ConcreteFormFactory_BGSSoundCategory_130.ConstructStatic(ConcreteObjectFormFactory_BGSSoundCategory_130_96_8_vftable, ConcreteFormFactory_BGSSoundCategory_130_dtor);
}
