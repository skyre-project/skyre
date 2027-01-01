// name: ConcreteFormFactory<BGSVoiceType, 98>::StaticInit  // src: EXE (the object it constructs is the static one of ConcreteFormFactory<BGSVoiceType, 98>, by its RTTI)
#include "form_factory.h"

extern "C" char DAT_141859da0[];
extern "C" char DAT_141859de0[];
extern "C" form_factory::Factory<98, ConcreteFormFactory_BGSVoiceType_98_vftable> DAT_14209a668;
extern "C" void ConcreteFormFactory_BGSVoiceType_98_dtor();  // 14174b7d0

extern "C" void sub_14001f730() {
    g_ConcreteFormFactory_BGSVoiceType_98.ConstructStatic(ConcreteObjectFormFactory_BGSVoiceType_98_48_5_vftable, ConcreteFormFactory_BGSVoiceType_98_dtor);
}
