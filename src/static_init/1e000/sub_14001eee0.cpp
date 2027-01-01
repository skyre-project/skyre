// name: ConcreteFormFactory<BGSHeadPart, 12>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSHeadPart, 12>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141855178[];
extern "C" char DAT_1418551b8[];
extern "C" form_factory::Factory<12, ConcreteFormFactory_BGSHeadPart_12_vftable> DAT_14209a220;
extern "C" void ConcreteFormFactory_BGSHeadPart_12_dtor();  // 14174b0a0

extern "C" void sub_14001eee0() {
    g_ConcreteFormFactory_BGSHeadPart_12.ConstructStatic(ConcreteObjectFormFactory_BGSHeadPart_12_52_5_vftable, ConcreteFormFactory_BGSHeadPart_12_dtor);
}
