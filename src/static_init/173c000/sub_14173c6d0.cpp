// name: ConcreteFormFactory<EffectSetting, 18>::~ConcreteFormFactory  // src: EXE (the vtable it sets is the one of ConcreteFormFactory<EffectSetting, 18>, by its RTTI; called for the static object when the game ends)
#include "form_factory.h"

extern "C" char DAT_1417e1080[];
extern "C" form_factory::Factory<18, ConcreteFormFactory_EffectSetting_18_vftable> DAT_142076638;

extern "C" void sub_14173c6d0() throw(...) { g_ConcreteFormFactory_EffectSetting_18.~Factory(); }
