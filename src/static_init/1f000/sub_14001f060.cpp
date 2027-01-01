// name: ConcreteFormFactory<BGSPerk, 92>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSPerk, 92>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141856c18[];
extern "C" char DAT_141856c58[];
extern "C" form_factory::Factory<92, ConcreteFormFactory_BGSPerk_92_vftable> DAT_14209a2d8;
extern "C" void ConcreteFormFactory_BGSPerk_92_dtor();  // 14174b2c0

extern "C" void sub_14001f060() {
    g_ConcreteFormFactory_BGSPerk_92.ConstructStatic(ConcreteObjectFormFactory_BGSPerk_92_39_0_vftable, ConcreteFormFactory_BGSPerk_92_dtor);
}
